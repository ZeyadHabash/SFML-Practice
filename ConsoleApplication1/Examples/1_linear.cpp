//#include <SFML/Graphics.hpp>
//
//#define speed 100
//
//float getDistance(float time)
//{
//    return speed * time;
//}
//
//int main()
//{
//    sf::RenderWindow window(sf::VideoMode(800, 600), "SFML Template!");
//    sf::CircleShape shape(20.0);
//    shape.setOrigin(20, 20);
//    shape.setFillColor(sf::Color::Green);
//
//    sf::Clock clock;
//    float time = 0;
//    sf::Vector2f position;
//    sf::Vector2f startPosition(20, 300);
//
//    position = startPosition;
//
//    float deltaTime = 0;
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
//        //game logic
//        float currentTime = clock.getElapsedTime().asSeconds();
//        deltaTime = currentTime - time;
//        time = currentTime;
//
//        float deltaDistance = speed * deltaTime;
//
//        //position.x = startPosition.x + getDistance(time);
//        position.x += deltaDistance;
//        //position.x += 0.1;
//        shape.setPosition(position);
//
//
//        window.clear();
//        window.draw(shape);
//        window.display();
//    }
//
//    return 0;
//}