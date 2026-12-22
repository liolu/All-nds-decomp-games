#include "m2c.h"

M2C_UNK func_0200b100();                            /* extern */
M2C_UNK func_0200b20c();          /* extern */
s32 func_0200b258();                /* extern */
extern M2C_UNK data_021039f8;
extern M2C_UNK func_020103a8;

void func_02010134(void) {
    if (M2C_FIELD(&data_021039f8, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_021039f8, u16 *, 0)    = 1U;
    M2C_FIELD(&data_021039f8, s32 *, 0xC)  = 0;
    M2C_FIELD(&data_021039f8, s32 *, 0x10) = 0;
    M2C_FIELD(&data_021039f8, s32 *, 0x28) = 0;
    M2C_FIELD(&data_021039f8, s32 *, 0x14) = 0;
    M2C_FIELD(&data_021039f8, s32 *, 0x18) = 0;
    func_0200b100();
    do {

    } while (func_0200b258(5, 1) == 0);
    func_0200b20c(5, &func_020103a8);
}
