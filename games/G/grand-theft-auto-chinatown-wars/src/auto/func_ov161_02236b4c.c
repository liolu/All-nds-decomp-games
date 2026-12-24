/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200fa14(); /* extern */
extern M2C_UNK data_0217be40;

void func_ov161_02236b4c(void *arg0) {
    if ((M2C_FIELD(arg0, s32 *, 0xF4) == 0xFF) && (M2C_FIELD(arg0, s32 *, 0xC4) == 0)) {
        M2C_FIELD(arg0, s32 *, 0xF4) = func_0200fa14(&data_0217be40, 0x319, 0x64, 2, 1, 0, 0x3F, 0, 0);
    }
    M2C_FIELD(arg0, s8 *, 0xF8) = 3;
}
