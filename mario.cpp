#include <SFML/Graphics.hpp>
#include <iostream> 

using namespace std;
using namespace sf;
int main() {
	int windowwidth = 1000, windowheight = 300;
	RenderWindow window(VideoMode(windowwidth, windowheight), " SFML window");
	
	Texture base, walk, walking, dead , over , win ;
	base.loadFromFile("stage_elemnts.png");
	walk.loadFromFile("walk.png");
	walking.loadFromFile("walking.png");
	dead.loadFromFile("death3.png");
	over.loadFromFile("game.jpeg");
	win.loadFromFile("Winning.png");
	Sprite back, Walk, Walking, death ,Over , Win;
	back.setTexture(base);
	Walk.setTexture(walk);
	Walking.setTexture(walking);
	death.setTexture(dead);
	Over.setTexture(over);
	Win.setTexture(win);
	back.setPosition(0, 65);
	Walk.setPosition(0,228);
	Walking.setPosition(0,228);
	death.setPosition(1071, 190);
	Win.setPosition(3190, 225);
	bool iswalking = false;
	Clock wait, drop , stop , dtime;
	bool isdeath = false;
	RectangleShape rect(Vector2f(5,8));
	rect.setPosition(1120, 265);
	rect.setFillColor(Color(135, 206, 235));
	const int g = 980;
	float v = 0.0;
	int speed = 400;
	bool ground = true;
	bool iswinning = false;

	
	
	
	


	while (window.isOpen()) {
		float dt = dtime.restart().asSeconds();
		if ((Walk.getGlobalBounds().intersects(rect.getGlobalBounds())) or (Walking.getGlobalBounds().intersects(rect.getGlobalBounds()))) {
			isdeath = true;
			stop.restart();
		}

		Event e;


		while (window.pollEvent(e)) {

			if (e.key.code == Keyboard::Right) {

				if (wait.getElapsedTime().asMilliseconds() >= 80) {

					iswalking = !iswalking;


					wait.restart();

					Walking.move(10, 0);
					Walk.move(10, 0);

				}
			}




			if ((e.key.code == Keyboard::Up) and (ground == true)) {
				ground = false;
				v = -speed;

			}

		}

		if (Walk.getGlobalBounds().intersects(Win.getGlobalBounds()) or Walking.getGlobalBounds().intersects(Win.getGlobalBounds())) {
			

			iswinning = true;


		}

		window.clear(Color(135, 206, 235));
		window.draw(back);
		window.draw(rect);

		if ((Walk.getPosition().y >= 230) or (Walking.getPosition().y >= 230)) {

			ground = true;


		}
		
		if (!ground) {
			v = v + dt * g;
			Walk.move(0, v * dt);
			Walking.move(0, v * dt);
		}

		if (ground) {

			if ((Walk.getGlobalBounds().intersects(back.getGlobalBounds()) or (Walking.getGlobalBounds().intersects(back.getGlobalBounds())))) {
				v = 0;
				Walk.setPosition(Walk.getPosition().x, 228);
				Walking.setPosition(Walking.getPosition().x, 228);

			}
		}



		if (isdeath) {
			
			window.draw(death);
			for (int i = 0; i < 20; i++) {

				if (drop.getElapsedTime().asMilliseconds() >= 50) {
					death.move(0, 3);
					drop.restart();

				}

			}
			if (stop.getElapsedTime().asMilliseconds() >= 1300) {


			     window.draw(Over);
			    
		}
		}
		  else if (iswinning) {
			window.draw(Win);
		}

		else 
			if (iswalking)
				window.draw(Walking);
			else
				window.draw(Walk);


		
		back.move(-0.02, 0);
		rect.move(-0.02, 0);
		death.move(-0.02, 0);
		Win.move(-0.02, 0);
		



		

		window.display();
	}

	return 0;
}