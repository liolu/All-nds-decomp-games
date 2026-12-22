#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
M2C_UNK func_02097058();                            /* extern */
M2C_UNK func_02097164();          /* extern */
s32 func_020971b0();                /* extern */
extern M2C_UNK data_021d66cc;
extern M2C_UNK func_0209b748;

void func_0209b6b0(void) {
    s32 temp_r1;

    if (M2C_FIELD(&data_021d66cc, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_021d66cc, u16 *, 0)    = 1U;
    M2C_FIELD(&data_021d66cc, s32 *, 0x1C) = 0;
    M2C_FIELD(&data_021d66cc, s32 *, 0x20) = 0;
    func_02097058();
    if (func_020971b0(8, 1) == 0) {
        do {
            WaitByLoop(0x64);
        } while (func_020971b0(8, 1) == 0);
    }
    func_02097164(8, &func_0209b748);
    temp_r1                             = *(s32 *) 0x027FFC3C;
    M2C_FIELD(&data_021d66cc, s32 *, 8) = temp_r1;
    M2C_FIELD(&data_021d66cc, s32 *, 4) = temp_r1;
}
