// // Create a circle that moves towards the mouse when the mouse is clicked (linear excluded).
// // http://robertpenner.com/easing/

// #include <SFML/Graphics.hpp>
// #include "Elastic.h" // from https://robertpenner.com/easing/

// using namespace sf;

// int main()
// {
//     RenderWindow window(VideoMode(800, 600), "SFML Template!");
//     CircleShape shape(20);
//     shape.setOrigin(20, 20); // we set origin to radius of the circle so that it can be in the middle of the circle (easier to deal with)

//     shape.setFillColor(Color::Green);

//     Vector2f position(20, 20);

//     Vector2f startPosition = position;
//     Vector2f targetPosition = position;

//     Color startColor = Color::Red;
//     Color endColor = Color::Magenta;

//     Color color = startColor;

//     Clock clock;
//     float time;
//     float easeTime = 3;

//     bool isMoving = false;

//     while (window.isOpen())
//     {
//         Event event;

//         while (window.pollEvent(event))
//         {
//             if (event.type == Event::Closed)
//                 window.close();

//             if (event.type == Event::MouseButtonPressed)
//             {
//                 targetPosition = (Vector2f)Mouse::getPosition(window);

//                 startPosition = position;
//                 clock.restart();
//             }
//         }

//         time = clock.getElapsedTime().asSeconds();

//         isMoving = time < easeTime;

//         if (isMoving)
//         {

//             position.x = Elastic::easeInOut(time, startPosition.x, targetPosition.x - startPosition.x, easeTime);
//             position.y = Elastic::easeInOut(time, startPosition.y, targetPosition.y - startPosition.y, easeTime);

//             color.r = Elastic::easeInOut(time, startColor.r, endColor.r - startColor.r, easeTime);
//             color.g = Elastic::easeInOut(time, startColor.g, endColor.g - startColor.g, easeTime);
//             color.b = Elastic::easeInOut(time, startColor.b, endColor.b - startColor.b, easeTime);

//             shape.setFillColor(color);
//             shape.setPosition(position);
//         }

//         window.clear();
//         window.draw(shape);
//         window.display();
//     }

//     return 0;
// }