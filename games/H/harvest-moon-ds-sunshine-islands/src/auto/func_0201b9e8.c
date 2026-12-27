#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
M2C_UNK func_02019edc();                            /* extern */
M2C_UNK func_02019fe8();          /* extern */
s32 func_0201a034();                /* extern */
extern M2C_UNK data_020d2004;
extern M2C_UNK func_0201ba80;

void func_0201b9e8(void) {
    s32 temp_r1;

    if (M2C_FIELD(&data_020d2004, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_020d2004, u16 *, 0)    = 1U;
    M2C_FIELD(&data_020d2004, s32 *, 0x1C) = 0;
    M2C_FIELD(&data_020d2004, s32 *, 0x20) = 0;
    func_02019edc();
    if (func_0201a034(8, 1) == 0) {
        do {
            WaitByLoop(0x64);
        } while (func_0201a034(8, 1) == 0);
    }
    func_02019fe8(8, &func_0201ba80);
    temp_r1                             = *(s32 *) 0x027FFC3C;
    M2C_FIELD(&data_020d2004, s32 *, 8) = temp_r1;
    M2C_FIELD(&data_020d2004, s32 *, 4) = temp_r1;
}
