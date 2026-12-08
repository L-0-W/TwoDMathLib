#include <TwoDMath/Vector.hpp>

TwoDMath::Vec2
        TwoDMath::Vec2::operator+(const TwoDMath::Vec2& other){ return TwoDMath::Vec2{x + other.x,y + other.y};} 


TwoDMath::Vec2
        TwoDMath::Vec2::operator-(const TwoDMath::Vec2& other){ return TwoDMath::Vec2{x - other.x, y - other.y};}
