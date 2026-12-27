#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
M2C_UNK func_0202cfdc();                            /* extern */
M2C_UNK func_0202d0e8();          /* extern */
s32 func_0202d134();                /* extern */
extern M2C_UNK data_02103000;
extern M2C_UNK func_0202f7cc;

void func_0202f734(void) {
    s32 temp_r1;

    if (M2C_FIELD(&data_02103000, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_02103000, u16 *, 0)    = 1U;
    M2C_FIELD(&data_02103000, s32 *, 0x1C) = 0;
    M2C_FIELD(&data_02103000, s32 *, 0x20) = 0;
    func_0202cfdc();
    if (func_0202d134(8, 1) == 0) {
        do {
            WaitByLoop(0x64);
        } while (func_0202d134(8, 1) == 0);
    }
    func_0202d0e8(8, &func_0202f7cc);
    temp_r1                             = *(s32 *) 0x027FFC3C;
    M2C_FIELD(&data_02103000, s32 *, 8) = temp_r1;
    M2C_FIELD(&data_02103000, s32 *, 4) = temp_r1;
}
