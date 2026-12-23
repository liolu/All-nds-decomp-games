/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_020976e8(void *arg0, void *arg1) {
    if ((M2C_FIELD(arg0, u8 *, 0) == M2C_FIELD(arg1, u8 *, 0)) && (M2C_FIELD(arg0, u8 *, 1) == M2C_FIELD(arg1, u8 *, 1)) &&
        (M2C_FIELD(arg0, u8 *, 2) == M2C_FIELD(arg1, u8 *, 2)) && (M2C_FIELD(arg0, u8 *, 3) == M2C_FIELD(arg1, u8 *, 3)) &&
        (M2C_FIELD(arg0, u8 *, 4) == M2C_FIELD(arg1, u8 *, 4)) && (M2C_FIELD(arg0, u8 *, 5) == M2C_FIELD(arg1, u8 *, 5)) &&
        (M2C_FIELD(arg0, u8 *, 6) == M2C_FIELD(arg1, u8 *, 6)) && (M2C_FIELD(arg0, u8 *, 7) == M2C_FIELD(arg1, u8 *, 7)) &&
        (M2C_FIELD(arg0, u8 *, 8) == M2C_FIELD(arg1, u8 *, 8)) && (M2C_FIELD(arg0, u8 *, 9) == M2C_FIELD(arg1, u8 *, 9)) &&
        (M2C_FIELD(arg0, u8 *, 0xA) == M2C_FIELD(arg1, u8 *, 0xA)) &&
        (M2C_FIELD(arg0, u8 *, 0xB) == M2C_FIELD(arg1, u8 *, 0xB))) {
        return 1;
    }
    return 0;
}
