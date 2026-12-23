/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK WaitByLoop();                            /* extern */
M2C_UNK func_0216b110();                            /* extern */
M2C_UNK func_0216b1c4();              /* extern */
s32 func_0216b210();                        /* extern */
extern M2C_UNK data_021b81a0;
extern M2C_UNK func_0216caac;

void func_0216ca50(void) {
    s32 temp_r1;

    if (M2C_FIELD(&data_021b81a0, u16 *, 0) == 0) {
        M2C_FIELD(&data_021b81a0, u16 *, 0)    = 1U;
        M2C_FIELD(&data_021b81a0, s32 *, 0x2C) = 0;
        M2C_FIELD(&data_021b81a0, s32 *, 0x30) = 0;
        func_0216b110();
        if (func_0216b210(8, 1) == 0) {
            do {
                WaitByLoop(0x64);
            } while (func_0216b210(8, 1) == 0);
        }
        func_0216b1c4(8, &func_0216caac);
        temp_r1                             = *(s32 *) 0x02FFFC3C;
        M2C_FIELD(&data_021b81a0, s32 *, 8) = temp_r1;
        M2C_FIELD(&data_021b81a0, s32 *, 4) = temp_r1;
    }
}
