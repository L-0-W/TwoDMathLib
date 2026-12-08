#include <cassert>
#include <print>
#include <tigr.h>
#include <TwoDMath/Vector.hpp>

TPixel color_white() {return tigrRGB(0xFF, 0xFF, 0xFF);};
TPixel color_black() {return tigrRGB(0, 0, 0);};

int main()
{
	Tigr* screen = tigrWindow(640, 480, "Math 101", 0);

	auto vec = TwoDMath::Vec2(5, 0);
	auto vec2 = TwoDMath::Vec2(10, 5);

	auto newVec = vec + vec2;

	std::println("X:{} | Y:{}", newVec.x, newVec.y);

	while (!tigrClosed(screen) && !tigrKeyDown(screen, TK_ESCAPE)) {
		tigrClear(screen, color_black());

		// tigrLine(screen, 0, 0, 100, 100, tigrRGB(0xFF, 0xFF, 0xFF));
		// tigrLine(screen, 0, 0, 30, 200, tigrRGB(0xFF, 0xFF, 0xFF));
		tigrPlot(screen, (int)newVec.x, (int)newVec.y, color_white());


		tigrUpdate(screen);
	}

	tigrFree(screen);

	return 0;
}
