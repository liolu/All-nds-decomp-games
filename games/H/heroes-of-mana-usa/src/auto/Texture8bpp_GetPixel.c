#include "m2c.h"

u8 *Texture8bpp_CalcPixelAddr();

u8 Texture8bpp_GetPixel(void) {
    return *Texture8bpp_CalcPixelAddr();
}
