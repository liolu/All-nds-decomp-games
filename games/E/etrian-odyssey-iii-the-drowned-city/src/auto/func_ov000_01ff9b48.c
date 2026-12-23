/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_ov000_01ffc680;

void func_ov000_01ff9b48(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_ov000_01ffc680, s32 *, 0)   = arg0;
    M2C_FIELD(&data_ov000_01ffc680, s32 *, 0xC) = arg1;
}
