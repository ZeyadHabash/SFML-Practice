//#include <SFML/Graphics.hpp>
//
//float getDistance(float time)
//{
//    return (exp(3 * time) - 1) / (exp(3) - 1);
//}
//
//int main()
//{
//    sf::RenderWindow window(sf::VideoMode(800, 600), "SFML Template!");
//
//    sf::CircleShape shape(20);
//
//    shape.setOrigin(20, 20);
//    shape.setFillColor(sf::Color::Green);
//
//    float time;
//    sf::Clock clock;
//
//    sf::Vector2f startPositon(20, 300);
//    sf::Vector2f position = startPositon;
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
//        position.x = startPositon.x + 800 * getDistance(time);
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