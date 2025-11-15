//#include <SFML/Graphics.hpp>
//
//int main()
//{
//    sf::RenderWindow window(sf::VideoMode(800, 600), "SFML Template!");
//    sf::RectangleShape shape(sf::Vector2f(80, 20));
//    shape.setOrigin(40, 10);
//
//    sf::Clock clock;
//    float time;
//
//    sf::Vector2f position(400, 300);
//
//    float ax = 200;
//    float ay = 100;
//    float fx = 1;
//    float fy = 1;
//
//    while (window.isOpen())
//    {
//        sf::Event event;
//        while (window.pollEvent(event))
//        {
//            if (event.type == sf::Event::Closed)
//                window.close();
//        }
//
//        time = clock.getElapsedTime().asSeconds();
//
//        //position.x = 400 + ax * sin(fx * time);
//        position.x = 400 + ay * cos(fy * time);
//        position.y = 300 + ay * sin(fy * time);
//
//        shape.setPosition(position);
//
//        window.clear();
//        window.draw(shape);
//        window.display();
//    }
//
//    return 0;
//}