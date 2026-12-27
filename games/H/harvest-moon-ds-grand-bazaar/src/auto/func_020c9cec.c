#include "m2c.h"

M2C_UNK WaitByLoop();                        /* extern */
M2C_UNK func_020c6f00();                            /* extern */
M2C_UNK func_020c700c();          /* extern */
s32 func_020c7058();                /* extern */
extern M2C_UNK data_0227bd00;
extern M2C_UNK func_020c9d84;

void func_020c9cec(void) {
    s32 temp_r1;

    if (M2C_FIELD(&data_0227bd00, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_0227bd00, u16 *, 0)    = 1U;
    M2C_FIELD(&data_0227bd00, s32 *, 0x1C) = 0;
    M2C_FIELD(&data_0227bd00, s32 *, 0x20) = 0;
    func_020c6f00();
    if (func_020c7058(8, 1) == 0) {
        do {
            WaitByLoop(0x64);
        } while (func_020c7058(8, 1) == 0);
    }
    func_020c700c(8, &func_020c9d84);
    temp_r1                             = *(s32 *) 0x027FFC3C;
    M2C_FIELD(&data_0227bd00, s32 *, 8) = temp_r1;
    M2C_FIELD(&data_0227bd00, s32 *, 4) = temp_r1;
}
