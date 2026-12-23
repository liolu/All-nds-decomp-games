/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK WaitByLoop();                            /* extern */
M2C_UNK func_02018b44();                            /* extern */
M2C_UNK func_02018bf4();              /* extern */
s32 func_02018c40();                        /* extern */
extern M2C_UNK data_02064590;
extern M2C_UNK func_020161e0;

void func_02016184(void) {
    s32 temp_r1;

    if (M2C_FIELD(&data_02064590, u16 *, 0) == 0) {
        M2C_FIELD(&data_02064590, u16 *, 0)    = 1U;
        M2C_FIELD(&data_02064590, s32 *, 0x2C) = 0;
        M2C_FIELD(&data_02064590, s32 *, 0x30) = 0;
        func_02018b44();
        if (func_02018c40(8, 1) == 0) {
            do {
                WaitByLoop(0x64);
            } while (func_02018c40(8, 1) == 0);
        }
        func_02018bf4(8, &func_020161e0);
        temp_r1                             = *(s32 *) 0x02FFFC3C;
        M2C_FIELD(&data_02064590, s32 *, 8) = temp_r1;
        M2C_FIELD(&data_02064590, s32 *, 4) = temp_r1;
    }
}
