#include <SFML/Graphics.hpp>
#include <SFML/Audio.hpp>
#include <iostream> 

using namespace std;
using namespace sf;
int main() {
	int windowwidth = 1000, windowheight = 300;
	RenderWindow window(VideoMode(windowwidth, windowheight), " SFML window");

	Texture base, walk, walking, dead, over, win, dead2, dead3, heart1, heart2, heart3, start;
	base.loadFromFile("stage_elemnts.png");
	walk.loadFromFile("walk.png");
	walking.loadFromFile("walking.png");
	dead.loadFromFile("death1.png");
	dead2.loadFromFile("death2.png");
	dead3.loadFromFile("death3.png");
	over.loadFromFile("game.jpeg");
	win.loadFromFile("Winning.png");
	heart1.loadFromFile("Hearts1.jpeg");
	heart2.loadFromFile("hearts2.jpeg");
	heart3.loadFromFile("hearts3.jpeg");
	start.loadFromFile("start.jpeg");
	Sprite back, Walk, Walking, death, Over, Win, death2, death3, Heart1, Heart2, Heart3, Start;
	back.setTexture(base);
	Walk.setTexture(walk);
	Walking.setTexture(walking);
	death.setTexture(dead);
	death2.setTexture(dead2);
	death3.setTexture(dead3);
	Over.setTexture(over);
	Win.setTexture(win);
	Heart1.setTexture(heart1);
	Heart2.setTexture(heart2);
	Heart3.setTexture(heart3);
	Start.setTexture(start);
	back.setPosition(0, 65);
	Walk.setPosition(0, 228);
	Walking.setPosition(0, 228);
	death.setPosition(1071, 190);
	death2.setPosition(1350, 190);
	death3.setPosition(2417, 190);
	Win.setPosition(3190, 225);
	Heart1.setPosition(25, 30);
	Heart2.setPosition(25, 30);
	Heart3.setPosition(25, 30);
	bool iswalking = false;
	Clock wait, drop, stop, dtime;
	bool isdeath = false;
	bool isdeath2 = false;
	bool isdeath3 = false;
	bool end = false;

	int lives = 3;

	bool ismenu = true;





	SoundBuffer Normal;
	Normal.loadFromFile("mariomusic.mp3");
	Sound normal;
	normal.setBuffer(Normal);

	SoundBuffer Die;
	Die.loadFromFile("mariodeath.mp3");
	Sound die;
	die.setBuffer(Die);

	SoundBuffer Jump;
	Jump.loadFromFile("mariojump.mp3");
	Sound jump;
	jump.setBuffer(Jump);

	SoundBuffer gameover;
	gameover.loadFromFile("mariogameover.mp3");
	Sound Gameover;
	Gameover.setBuffer(gameover);


	RectangleShape rect(Vector2f(3, 12)); rect.setPosition(1118, 273); rect.setFillColor(Color(135, 206, 235));
	RectangleShape rec(Vector2f(1, 12)); rec.setPosition(1398, 273); rec.setFillColor(Color(135, 206, 235));
	RectangleShape rec1(Vector2f(3, 12)); rec1.setPosition(2465, 273); rec1.setFillColor(Color(135, 206, 235));
	RectangleShape re(Vector2f(16, 8)); re.setPosition(455, 272); re.setFillColor(Color::Black);
	RectangleShape r(Vector2f(13, 11)); r.setPosition(617, 272); r.setFillColor(Color::Black);
	RectangleShape rec2(Vector2f(13, 11)); rec2.setPosition(745, 267); rec2.setFillColor(Color::Black);
	RectangleShape rec3(Vector2f(13, 11)); rec3.setPosition(921, 270); rec3.setFillColor(Color::Black);
	RectangleShape rec4(Vector2f(10, 11)); rec4.setPosition(2620, 270); rec4.setFillColor(Color::Black);
	RectangleShape rec5(Vector2f(10, 11)); rec5.setPosition(2878, 270); rec5.setFillColor(Color::Black);


	const int g = 980;
	float v = 0.0;
	int speed = 400;
	bool ground = true;
	bool iswinning = false;





	while (window.isOpen()) {
		if (ismenu) {
			window.draw(Start);
			window.display();



			Event event;
			while (window.pollEvent(event)) {

				if (event.key.code == Keyboard::Enter) {
					ismenu = false;
					normal.play();


				}

			}
			continue;

		}

		float dt = dtime.restart().asSeconds();


		if ((Walk.getGlobalBounds().intersects(rect.getGlobalBounds())) or (Walking.getGlobalBounds().intersects(rect.getGlobalBounds()))) {

			if (isdeath == false) {
				isdeath = true;
				die.play();
				stop.restart();
			}
		}

		if ((Walk.getGlobalBounds().intersects(rec.getGlobalBounds())) or (Walking.getGlobalBounds().intersects(rec.getGlobalBounds()))) {

			if (isdeath2 == false) {
				isdeath2 = true;
				die.play();
				stop.restart();
			}

		}

		if ((Walk.getGlobalBounds().intersects(rec1.getGlobalBounds())) or (Walking.getGlobalBounds().intersects(rec1.getGlobalBounds()))) {

			if (isdeath3 == false) {
				isdeath3 = true;
				die.play();
				stop.restart();
			}

		}




		if ((Walk.getGlobalBounds().intersects(re.getGlobalBounds())) or (Walking.getGlobalBounds().intersects(re.getGlobalBounds()))) {
			Walk.move(-3, 0);
			Walking.move(-3, 0);
		}

		if ((Walk.getGlobalBounds().intersects(r.getGlobalBounds())) or (Walking.getGlobalBounds().intersects(r.getGlobalBounds()))) {
			Walk.move(-3, 0);
			Walking.move(-3, 0);
		}

		if ((Walk.getGlobalBounds().intersects(rec2.getGlobalBounds())) or (Walking.getGlobalBounds().intersects(rec2.getGlobalBounds()))) {
			Walk.move(-3, 0);
			Walking.move(-3, 0);
		}

		if ((Walk.getGlobalBounds().intersects(rec3.getGlobalBounds())) or (Walking.getGlobalBounds().intersects(rec3.getGlobalBounds()))) {
			Walk.move(-3, 0);
			Walking.move(-3, 0);
		}

		if ((Walk.getGlobalBounds().intersects(rec4.getGlobalBounds())) or (Walking.getGlobalBounds().intersects(rec4.getGlobalBounds()))) {
			Walk.move(-3, 0);
			Walking.move(-3, 0);
		}

		if ((Walk.getGlobalBounds().intersects(rec5.getGlobalBounds())) or (Walking.getGlobalBounds().intersects(rec5.getGlobalBounds()))) {
			Walk.move(-3, 0);
			Walking.move(-3, 0);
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
				jump.play();
				ground = false;
				v = -speed;

			}

		}

		if (Walk.getGlobalBounds().intersects(Win.getGlobalBounds()) or Walking.getGlobalBounds().intersects(Win.getGlobalBounds())) {


			iswinning = true;


		}

		window.clear(Color(135, 206, 235));
		window.draw(re);
		window.draw(r);
		window.draw(rec2);
		window.draw(rec3);
		window.draw(rec4);
		window.draw(rec5);
		window.draw(back);
		window.draw(rect);
		window.draw(rec);
		window.draw(rec1);

		if (lives == 3)
			window.draw(Heart1);
		if (lives == 2)
			window.draw(Heart2);
		if (lives == 1)
			window.draw(Heart3);

		if (lives == 0) {
			window.clear();
			window.draw(Over);
			window.display();
			normal.stop();
			if (end == false) {
				end = true;
				Gameover.play();
			}
			continue;


		}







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
		}

		else if (isdeath2) {

			window.draw(death2);

			for (int i = 0; i < 20; i++) {
				if (drop.getElapsedTime().asMilliseconds() >= 50) {
					death2.move(0, 3);
					drop.restart();

				}
			}
		}


		else if (isdeath3) {

			window.draw(death3);

			for (int i = 0; i < 20; i++) {
				if (drop.getElapsedTime().asMilliseconds() >= 50) {

					death3.move(0, 3);
					drop.restart();

				}
			}
		}





		if (isdeath or isdeath2 or isdeath3) {

			normal.stop();



			if (stop.getElapsedTime().asMilliseconds() >= 3300) {

				lives--;
				isdeath = isdeath2 = isdeath3 = false;
				normal.play();
				back.setPosition(0, 65);
				Walk.setPosition(0, 228);
				Walking.setPosition(0, 228);
				death.setPosition(1071, 190);
				death2.setPosition(1350, 190);
				death3.setPosition(2417, 190);
				Win.setPosition(3190, 225);
				rect.setPosition(1118, 273);
				rec.setPosition(1398, 273);
				rec1.setPosition(2465, 273);
				re.setPosition(455, 272);
				r.setPosition(617, 272);
				rec2.setPosition(745, 267);
				rec3.setPosition(921, 270);
				rec4.setPosition(2620, 270);
				rec5.setPosition(2878, 270);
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
		death2.move(-0.02, 0);
		death3.move(-0.02, 0);
		Win.move(-0.02, 0);
		rec.move(-0.02, 0);
		re.move(-0.02, 0);
		r.move(-0.02, 0);
		rec1.move(-0.02, 0);
		rec2.move(-0.02, 0);
		rec3.move(-0.02, 0);
		rec4.move(-0.02, 0);
		rec5.move(-0.02, 0);
		window.display();
	}

	return 0;
}