#include "m2c.h"

M2C_UNK WaitByLoop(M2C_UNK);                        /* extern */
M2C_UNK func_02007c48();                            /* extern */
M2C_UNK func_02007d54(M2C_UNK, M2C_UNK *);          /* extern */
s32 func_02007da0(M2C_UNK, M2C_UNK);                /* extern */
extern M2C_UNK data_020fe14c;
extern M2C_UNK func_0200a634;

void func_0200a59c(void) {
    s32 temp_r1;

    if (M2C_FIELD(&data_020fe14c, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_020fe14c, u16 *, 0)    = 1U;
    M2C_FIELD(&data_020fe14c, s32 *, 0x1C) = 0;
    M2C_FIELD(&data_020fe14c, s32 *, 0x20) = 0;
    func_02007c48();
    if (func_02007da0(8, 1) == 0) {
        do {
            WaitByLoop(0x64);
        } while (func_02007da0(8, 1) == 0);
    }
    func_02007d54(8, &func_0200a634);
    temp_r1                             = *(s32 *) 0x027FFC3C;
    M2C_FIELD(&data_020fe14c, s32 *, 8) = temp_r1;
    M2C_FIELD(&data_020fe14c, s32 *, 4) = temp_r1;
}
