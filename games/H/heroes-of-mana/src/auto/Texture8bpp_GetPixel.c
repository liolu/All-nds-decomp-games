#include "m2c.h"

u8 *Texture8bpp_CalcPixelAddr();                          /* extern */

u8 Texture8bpp_GetPixel(void) {
    return *Texture8bpp_CalcPixelAddr();
}
