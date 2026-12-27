#include "m2c.h"

M2C_UNK func_020c6f00();                            /* extern */
M2C_UNK func_020c700c();          /* extern */
s32 func_020c7058();                /* extern */
extern M2C_UNK data_0227bca4;
extern M2C_UNK func_020c8e44;

void func_020c90c4(void) {
    if (M2C_FIELD(&data_0227bca4, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_0227bca4, u16 *, 0) = 1U;
    func_020c6f00();
    M2C_FIELD(&data_0227bca4, s16 *, 0x10) = 0;
    M2C_FIELD(&data_0227bca4, s32 *, 4)    = 0;
    M2C_FIELD(&data_0227bca4, s32 *, 0x14) = 0;
    M2C_FIELD(&data_0227bca4, s16 *, 0x36) = 0;
    M2C_FIELD(&data_0227bca4, s16 *, 0x34) = 0;
    M2C_FIELD(&data_0227bca4, s16 *, 0x3A) = 0;
    M2C_FIELD(&data_0227bca4, s16 *, 0x38) = 0;
    do {

    } while (func_020c7058(6, 1) == 0);
    func_020c700c(6, &func_020c8e44);
}
