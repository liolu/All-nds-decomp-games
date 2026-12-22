#include "m2c.h"

M2C_UNK func_020057a4();          /* extern */
M2C_UNK func_02005974();                     /* extern */
M2C_UNK func_0200773c();                     /* extern */
extern M2C_UNK data_020f6f3c;
extern M2C_UNK func_020077e0;

void func_02007758(void) {
    if (M2C_FIELD(&data_020f6f3c, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_020f6f3c, u16 *, 0) = 1U;
    func_0200773c(0);
    M2C_FIELD(&data_020f6f3c, s32 *, 8)       = 0;
    M2C_FIELD(&data_020f6f3c, s32 *, 0xC)     = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, 0)  = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, -2) = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, 0)  = 0xC1;
    func_020057a4(8, &func_020077e0);
    func_02005974(8);
    M2C_FIELD(&data_020f6f3c, s32 *, 4) = 0;
}
