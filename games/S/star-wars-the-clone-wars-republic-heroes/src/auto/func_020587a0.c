/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK WaitByLoop();                            /* extern */
M2C_UNK func_02057300();                            /* extern */
M2C_UNK func_020573b4();              /* extern */
s32 func_02057400();                        /* extern */
extern M2C_UNK data_020b4ca0;
extern M2C_UNK func_020587fc;

void func_020587a0(void) {
    s32 temp_r1;

    if (M2C_FIELD(&data_020b4ca0, u16 *, 0) == 0) {
        M2C_FIELD(&data_020b4ca0, u16 *, 0)    = 1U;
        M2C_FIELD(&data_020b4ca0, s32 *, 0x1C) = 0;
        M2C_FIELD(&data_020b4ca0, s32 *, 0x20) = 0;
        func_02057300();
        if (func_02057400(8, 1) == 0) {
            do {
                WaitByLoop(0x64);
            } while (func_02057400(8, 1) == 0);
        }
        func_020573b4(8, &func_020587fc);
        temp_r1                             = *(s32 *) 0x027FFC3C;
        M2C_FIELD(&data_020b4ca0, s32 *, 8) = temp_r1;
        M2C_FIELD(&data_020b4ca0, s32 *, 4) = temp_r1;
    }
}
