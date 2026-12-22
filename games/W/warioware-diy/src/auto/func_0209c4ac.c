#include "m2c.h"

M2C_UNK func_02097058();                            /* extern */
M2C_UNK func_02097164();          /* extern */
s32 func_020971b0();                /* extern */
extern M2C_UNK data_021d66f8;
extern M2C_UNK func_0209c720;

void func_0209c4ac(void) {
    if (M2C_FIELD(&data_021d66f8, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_021d66f8, u16 *, 0)    = 1U;
    M2C_FIELD(&data_021d66f8, s32 *, 0xC)  = 0;
    M2C_FIELD(&data_021d66f8, s32 *, 0x10) = 0;
    M2C_FIELD(&data_021d66f8, s32 *, 0x28) = 0;
    M2C_FIELD(&data_021d66f8, s32 *, 0x14) = 0;
    M2C_FIELD(&data_021d66f8, s32 *, 0x18) = 0;
    func_02097058();
    do {

    } while (func_020971b0(5, 1) == 0);
    func_02097164(5, &func_0209c720);
}
