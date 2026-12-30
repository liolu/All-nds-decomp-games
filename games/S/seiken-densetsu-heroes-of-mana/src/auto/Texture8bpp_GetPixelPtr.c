#include "m2c.h"

M2C_UNK Texture8bpp_CalcPixelAddr();                      /* extern */

void Texture8bpp_GetPixelPtr(void) {
    Texture8bpp_CalcPixelAddr();
}
