#include "m2c.h"
typedef struct {
    u16 r : 5;
    u16 g : 5;
    u16 b : 5;
    u16 unk : 1;
} Rgb555;
s16 Color_Rgb888ToRgb555(u8 *rgb) {
    Rgb555 color;
    color.r = rgb[0] >> 3;
    color.g = rgb[1] >> 3;
    color.b = rgb[2] >> 3;
    return *(s16 *) &color;
}
