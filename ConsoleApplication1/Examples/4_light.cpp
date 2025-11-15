//#include <SFML/Graphics.hpp>
//
//float getIntensity(float t)
//{
//    //return (-4 * t * t) + 4 * t;
//    //return abs(sin(t));
//    return (sin(t) + 1) / 2;
//}
//
//int main()
//{
//    sf::RenderWindow window(sf::VideoMode(200, 200), "SFML Template!");
//    sf::CircleShape shape(100.f);
//    shape.setFillColor(sf::Color::Green);
//
//    sf::Color color = sf::Color::Yellow;
//
//    sf::Clock clock;
//    float time = 0;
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
//        /*if (time > 1)
//        {
//            clock.restart();
//        }*/
//
//        time = clock.getElapsedTime().asSeconds();
//
//
//        color.a = 255 * getIntensity(time);
//
//
//        shape.setFillColor(color);
//
//        window.clear();
//        window.draw(shape);
//        window.display();
//    }
//
//    return 0;
//}