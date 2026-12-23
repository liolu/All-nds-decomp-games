/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK WaitByLoop();                            /* extern */
M2C_UNK func_020123e4();                            /* extern */
M2C_UNK func_02012494();              /* extern */
s32 func_020124e0();                        /* extern */
extern M2C_UNK data_0213465c;
extern M2C_UNK func_02010a6c;

void func_02010a10(void) {
    s32 temp_r1;

    if (M2C_FIELD(&data_0213465c, u16 *, 0) == 0) {
        M2C_FIELD(&data_0213465c, u16 *, 0)    = 1U;
        M2C_FIELD(&data_0213465c, s32 *, 0x2C) = 0;
        M2C_FIELD(&data_0213465c, s32 *, 0x30) = 0;
        func_020123e4();
        if (func_020124e0(8, 1) == 0) {
            do {
                WaitByLoop(0x64);
            } while (func_020124e0(8, 1) == 0);
        }
        func_02012494(8, &func_02010a6c);
        temp_r1                             = *(s32 *) 0x02FFFC3C;
        M2C_FIELD(&data_0213465c, s32 *, 8) = temp_r1;
        M2C_FIELD(&data_0213465c, s32 *, 4) = temp_r1;
    }
}
