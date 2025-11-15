// // Implement parallax scrolling using at least two layers.
// // Move 2 layers with 2 movement speeds.
// // Layers move to the left.
// // Back layer is slower than the front layer.
// // Use one clock and one sprite object per layer.

// #include <SFML/Graphics.hpp>

// using namespace sf;

// Vector2f ScaleBackground(Texture texture, Vector2u winSize)
// {
//     Vector2u texSize = texture.getSize();

//     Vector2f scale;
//     scale.x = (float)winSize.x / texSize.x;
//     scale.y = (float)winSize.y / texSize.y;
//     return scale;
// }

// int main()
// {
//     RenderWindow window(VideoMode(800, 400), "SFML Template!");

//     Texture background1;
//     Texture background2;
//     Texture background3;
//     Texture background4;

//     background1.loadFromFile("Sprites/background_1.png");
//     background2.loadFromFile("Sprites/background_2.png");
//     background3.loadFromFile("Sprites/background_3.png");
//     background4.loadFromFile("Sprites/background_4.png");

//     background1.setRepeated(true);
//     background2.setRepeated(true);
//     background3.setRepeated(true);
//     background4.setRepeated(true);

//     Sprite bg1;
//     Sprite bg2;
//     Sprite bg3;
//     Sprite bg4;

//     bg1.setTexture(background1);
//     bg2.setTexture(background2);
//     bg3.setTexture(background3);
//     bg4.setTexture(background4);

//     Vector2u winSize = window.getSize();

//     bg1.setScale(ScaleBackground(background1, winSize));
//     bg2.setScale(ScaleBackground(background2, winSize));
//     bg3.setScale(ScaleBackground(background3, winSize));
//     bg4.setScale(ScaleBackground(background4, winSize));

//     Clock clock;
//     float frontSpeed = 100;
//     float midSpeed = 50;
//     float backSpeed = 30;
//     float time = 0;
//     float deltaTime = 0;

//     float frontPos = 0;
//     float midPos = 0;
//     float backPos = 0;

//     while (window.isOpen())
//     {
//         Event event;
//         while (window.pollEvent(event))
//         {
//             if (event.type == Event::Closed)
//                 window.close();
//         }

//         float currentTime = clock.getElapsedTime().asSeconds();
//         deltaTime = currentTime - time;
//         time = currentTime;

//         float deltaDistanceFront = frontSpeed * deltaTime;
//         float deltaDistanceMiddle = midSpeed * deltaTime;
//         float deltaDistanceBack = backSpeed * deltaTime;

//         bg1.setTextureRect(IntRect(0, 0, winSize.x, winSize.y));
//         bg2.setTextureRect(IntRect(backPos, 0, winSize.x, winSize.y));
//         bg3.setTextureRect(IntRect(midPos, 0, winSize.x, winSize.y));
//         bg4.setTextureRect(IntRect(frontPos, 0, winSize.x, winSize.y));

//         backPos = backPos + deltaDistanceBack;
//         midPos = midPos + deltaDistanceMiddle;
//         frontPos = frontPos + deltaDistanceFront;

//         /*bg2.move(-deltaDistanceBack, 0);
//         bg3.move(-deltaDistanceMiddle, 0);
//         bg4.move(-deltaDistanceFront, 0);*/

//         window.clear();
//         window.draw(bg1);
//         window.draw(bg2);
//         window.draw(bg3);
//         window.draw(bg4);
//         window.display();
//     }

//     return 0;
// }