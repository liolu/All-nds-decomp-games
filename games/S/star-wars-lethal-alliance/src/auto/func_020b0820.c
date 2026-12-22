#include "m2c.h"

M2C_UNK func_020b0794();                      /* extern */
M2C_UNK func_020b07e0();                      /* extern */
M2C_UNK func_020b07fc();                      /* extern */
extern s8 data_020e3e60;
extern s32 data_020f36b8;

void func_020b0820(void *arg0) {
    if (M2C_FIELD(arg0, s16 *, 0) != 0x7FFF) {
        M2C_FIELD((void *) 0x04000440, s32 *, 0)    = 1;
        M2C_FIELD((void *) 0x04000440, s32 *, 0x10) = 1;
        if (M2C_FIELD(arg0, u8 *, 0x1C) != 0) {
            func_020b0794(arg0 + 0xC);
            func_020b07e0(arg0 + 0x18);
        }
        func_020b07fc(arg0);
        M2C_FIELD((void *) 0x04000440, s32 *, 0) = 2;
        data_020f36b8 += 1;
        return;
    }
    data_020e3e60 = 1;
}
