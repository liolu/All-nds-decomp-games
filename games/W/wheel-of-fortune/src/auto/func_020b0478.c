/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK WaitByLoop();                            /* extern */
M2C_UNK func_020aec18();                            /* extern */
M2C_UNK func_020aecc8();              /* extern */
s32 func_020aed14();                        /* extern */
extern M2C_UNK data_020f4ee0;
extern M2C_UNK func_020b04d4;

void func_020b0478(void) {
    s32 temp_r1;

    if (M2C_FIELD(&data_020f4ee0, u16 *, 0) == 0) {
        M2C_FIELD(&data_020f4ee0, u16 *, 0)    = 1U;
        M2C_FIELD(&data_020f4ee0, s32 *, 0x2C) = 0;
        M2C_FIELD(&data_020f4ee0, s32 *, 0x30) = 0;
        func_020aec18();
        if (func_020aed14(8, 1) == 0) {
            do {
                WaitByLoop(0x64);
            } while (func_020aed14(8, 1) == 0);
        }
        func_020aecc8(8, &func_020b04d4);
        temp_r1                             = *(s32 *) 0x02FFFC3C;
        M2C_FIELD(&data_020f4ee0, s32 *, 8) = temp_r1;
        M2C_FIELD(&data_020f4ee0, s32 *, 4) = temp_r1;
    }
}
