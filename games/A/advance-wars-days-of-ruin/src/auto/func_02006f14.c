#include "m2c.h"

M2C_UNK func_02004ff8();          /* extern */
M2C_UNK func_020051c8();                     /* extern */
M2C_UNK func_02006ef8();                     /* extern */
extern M2C_UNK data_0212dfb4;
extern M2C_UNK func_02006f9c;

void func_02006f14(void) {
    if (M2C_FIELD(&data_0212dfb4, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_0212dfb4, u16 *, 0) = 1U;
    func_02006ef8(0);
    M2C_FIELD(&data_0212dfb4, s32 *, 8)       = 0;
    M2C_FIELD(&data_0212dfb4, s32 *, 0xC)     = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, 0)  = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, -2) = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, 0)  = 0xC1;
    func_02004ff8(8, &func_02006f9c);
    func_020051c8(8);
    M2C_FIELD(&data_0212dfb4, s32 *, 4) = 0;
}
