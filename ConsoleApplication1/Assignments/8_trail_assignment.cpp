// // Create a group of circles.The first circle follows the mouse and other circles follow each other using lerp function created in class
// // circle 1 follows the mouse, circle 2 follows circle 1, circle 3 follows circle 2, etc.

// #include <SFML/Graphics.hpp>

// using namespace sf;

// template <class T>
// T lerp(T start, T end, float a)
// {
//     if (a <= 0)
//         return start;
//     if (a >= 1)
//         return end;
//     return (1 - a) * start + a * end;
// }

// int main()
// {
//     RenderWindow window(VideoMode(800, 600), "SFML Template!");

//     CircleShape circles[] = {CircleShape(30, 30), CircleShape(20, 30), CircleShape(10, 30), CircleShape(5, 30)};
//     Vector2f positions[] = {
//         Vector2f(400, 300),
//         Vector2f(400, 300),
//         Vector2f(400, 300),
//         Vector2f(400, 300),
//     };

//     // for (CircleShape circle : circles)
//     //{
//     //	circle.setOrigin(circle.getRadius(), circle.getRadius());
//     // }

//     circles[0].setOrigin(30, 30);
//     circles[1].setOrigin(20, 30);
//     circles[2].setOrigin(10, 30);
//     circles[3].setOrigin(5, 30);

//     circles[0].setFillColor(Color::Red);
//     circles[1].setFillColor(Color::Blue);
//     circles[2].setFillColor(Color::Magenta);
//     circles[3].setFillColor(Color::White);

//     while (window.isOpen())
//     {
//         Vector2f mousePosition = (Vector2f)Mouse::getPosition(window);
//         Event event;
//         while (window.pollEvent(event))
//         {
//             if (event.type == Event::Closed)
//                 window.close();
//         }

//         positions[0] = lerp(positions[0], mousePosition, 0.01);
//         positions[1] = lerp(positions[1], mousePosition, 0.003);
//         positions[2] = lerp(positions[2], mousePosition, 0.002);
//         positions[3] = lerp(positions[3], mousePosition, 0.001);

//         for (size_t i = 0; i < 4; i++)
//         {
//             circles[i].setPosition(positions[i]);
//         }

//         window.clear();
//         for (CircleShape circle : circles)
//         {
//             window.draw(circle);
//         }
//         window.display();
//     }

//     return 0;
// }