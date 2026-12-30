#include "m2c.h"

M2C_UNK Texture8bpp_CalcPixelAddr(M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

void Texture8bpp_GetLinePtr(M2C_UNK arg0, M2C_UNK arg1) {
    Texture8bpp_CalcPixelAddr(arg0, 0, arg1);
}
