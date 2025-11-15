// // Use quadratic function f(t)=at^2+bt+c to simulate jumping.
// // Jump duration should be 1 second.
// // Get the values of a, b and c and use them to make a circle or a sprite jump when you press the spacebar.

// #include <SFML/Graphics.hpp>

// using namespace sf;

// int main()
// {
//     RenderWindow window(VideoMode(800, 600), "SFML Template!");
//     CircleShape shape(20.0);
//     shape.setOrigin(20, 20);
//     shape.setFillColor(Color::Green);

//     Clock clock;
//     float jumpDuration = 1;
//     float time = 0;
//     float deltaTime = 0;
//     bool isJumping = false;
//     Vector2f position;
//     Vector2f startPosition(400, 300);

//     float jumpHeight = 100;

//     float a = -4;
//     float b = 4;
//     float c = 0;

//     position = startPosition;

//     while (window.isOpen())
//     {
//         Event event;
//         while (window.pollEvent(event))
//         {
//             if (event.type == Event::Closed)
//                 window.close();
//         }

//         if (Keyboard::isKeyPressed(Keyboard::Space) && !isJumping)
//         {
//             clock.restart();
//             isJumping = true;
//         }

//         time = clock.getElapsedTime().asSeconds();

//         if (isJumping)
//         {
//             position.y = startPosition.y - (a * time * time + b * time + c) * jumpHeight;
//             if (position.y >= startPosition.y)
//                 isJumping = false; // to reset jumping state when we're back at start position
//         }
//         else
//             position.y = startPosition.y;

//         shape.setPosition(position);

//         window.clear();
//         window.draw(shape);
//         window.display();
//     }

//     return 0;
// }