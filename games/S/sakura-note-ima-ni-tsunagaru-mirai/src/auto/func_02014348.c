#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
M2C_UNK func_02010cd4();                            /* extern */
M2C_UNK func_02010de0();          /* extern */
s32 func_02010e2c();                /* extern */
extern M2C_UNK data_020a7f4c;
extern M2C_UNK func_020143e0;

void func_02014348(void) {
    s32 temp_r1;

    if (M2C_FIELD(&data_020a7f4c, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_020a7f4c, u16 *, 0)    = 1U;
    M2C_FIELD(&data_020a7f4c, s32 *, 0x1C) = 0;
    M2C_FIELD(&data_020a7f4c, s32 *, 0x20) = 0;
    func_02010cd4();
    if (func_02010e2c(8, 1) == 0) {
        do {
            WaitByLoop(0x64);
        } while (func_02010e2c(8, 1) == 0);
    }
    func_02010de0(8, &func_020143e0);
    temp_r1                             = *(s32 *) 0x027FFC3C;
    M2C_FIELD(&data_020a7f4c, s32 *, 8) = temp_r1;
    M2C_FIELD(&data_020a7f4c, s32 *, 4) = temp_r1;
}
