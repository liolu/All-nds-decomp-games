#include "m2c.h"

M2C_UNK func_020c6f00();                            /* extern */
M2C_UNK func_020c700c();          /* extern */
s32 func_020c7058();                /* extern */
extern M2C_UNK data_0227a104;
extern M2C_UNK func_020c7490;

void func_020c721c(void) {
    if (M2C_FIELD(&data_0227a104, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_0227a104, u16 *, 0)    = 1U;
    M2C_FIELD(&data_0227a104, s32 *, 0xC)  = 0;
    M2C_FIELD(&data_0227a104, s32 *, 0x10) = 0;
    M2C_FIELD(&data_0227a104, s32 *, 0x28) = 0;
    M2C_FIELD(&data_0227a104, s32 *, 0x14) = 0;
    M2C_FIELD(&data_0227a104, s32 *, 0x18) = 0;
    func_020c6f00();
    do {

    } while (func_020c7058(5, 1) == 0);
    func_020c700c(5, &func_020c7490);
}
