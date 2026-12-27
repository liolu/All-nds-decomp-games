#include "m2c.h"

s32 func_0200cf44(); /* extern */
M2C_UNK func_020175ec();                    /* extern */
s32 func_02032d98();             /* extern */
extern M2C_UNK data_020ef70c;
extern M2C_UNK data_020f154c;

void func_020d6570(void *arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    M2C_FIELD(arg0, s32 *, 0x18) = arg2;
    if (M2C_FIELD(arg0, s32 *, 0xC) != arg1) {
        temp_r0 = M2C_FIELD(arg0, s32 *, 8);
        if (temp_r0 != 0) {
            func_020175ec(temp_r0, 0x05000011);
            M2C_FIELD(arg0, s32 *, 8) = 0;
        }
        M2C_FIELD(arg0, s32 *, 0xC) = arg1;
        M2C_FIELD(arg0, s32 *, 8)   = func_0200cf44(&data_020f154c, M2C_FIELD(arg0, s32 *, 0xC), 5, 0x11, 0);
    }
    M2C_FIELD(arg0, s32 *, 4)    = func_02032d98(&data_020ef70c, M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0x18));
    M2C_FIELD(arg0, s32 *, 0x10) = 2;
}
