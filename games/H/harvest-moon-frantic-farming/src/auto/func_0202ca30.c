#include "m2c.h"

M2C_UNK func_0202afac();          /* extern */
M2C_UNK func_0202b0f0();                     /* extern */
M2C_UNK func_0202ca14();                     /* extern */
extern M2C_UNK data_02101350;
extern M2C_UNK func_0202cab8;

void func_0202ca30(void) {
    if (M2C_FIELD(&data_02101350, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_02101350, u16 *, 0) = 1U;
    func_0202ca14(0);
    M2C_FIELD(&data_02101350, s32 *, 8)       = 0;
    M2C_FIELD(&data_02101350, s32 *, 0xC)     = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, 0)  = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, -2) = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, 0)  = 0xC1;
    func_0202afac(8, &func_0202cab8);
    func_0202b0f0(8);
    M2C_FIELD(&data_02101350, s32 *, 4) = 0;
}
