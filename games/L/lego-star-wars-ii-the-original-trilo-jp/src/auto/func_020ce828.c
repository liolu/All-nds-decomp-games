/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020ccc00();          /* extern */
M2C_UNK func_020ccd44();                     /* extern */
M2C_UNK func_020ce80c();                     /* extern */
extern M2C_UNK data_02115c9c;
extern M2C_UNK func_020ce8a0;

void func_020ce828(void) {
    if (M2C_FIELD(&data_02115c9c, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_02115c9c, u16 *, 0) = 1U;
    func_020ce80c(0);
    M2C_FIELD(&data_02115c9c, s32 *, 8)       = 0;
    M2C_FIELD(&data_02115c9c, s32 *, 0xC)     = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, 0)  = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, -2) = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, 0)  = 0xC1;
    func_020ccc00(8, &func_020ce8a0);
    func_020ccd44(8);
    M2C_FIELD(&data_02115c9c, s32 *, 4) = 0;
}
