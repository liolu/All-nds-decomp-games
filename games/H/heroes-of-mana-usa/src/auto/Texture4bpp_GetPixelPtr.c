#include "m2c.h"

M2C_UNK Texture4bpp_CalcPixelAddr();                      /* extern */

void Texture4bpp_GetPixelPtr(void) {
    Texture4bpp_CalcPixelAddr();
}
