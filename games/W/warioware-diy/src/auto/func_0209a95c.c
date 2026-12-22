#include "m2c.h"

M2C_UNK func_02097058();                            /* extern */
M2C_UNK func_02097164();          /* extern */
s32 func_020971b0();                /* extern */
extern M2C_UNK data_021d6670;
extern M2C_UNK func_0209a6dc;

void func_0209a95c(void) {
    if (M2C_FIELD(&data_021d6670, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_021d6670, u16 *, 0) = 1U;
    func_02097058();
    M2C_FIELD(&data_021d6670, s16 *, 0x10) = 0;
    M2C_FIELD(&data_021d6670, s32 *, 4)    = 0;
    M2C_FIELD(&data_021d6670, s32 *, 0x14) = 0;
    M2C_FIELD(&data_021d6670, s16 *, 0x36) = 0;
    M2C_FIELD(&data_021d6670, s16 *, 0x34) = 0;
    M2C_FIELD(&data_021d6670, s16 *, 0x3A) = 0;
    M2C_FIELD(&data_021d6670, s16 *, 0x38) = 0;
    do {

    } while (func_020971b0(6, 1) == 0);
    func_02097164(6, &func_0209a6dc);
}
