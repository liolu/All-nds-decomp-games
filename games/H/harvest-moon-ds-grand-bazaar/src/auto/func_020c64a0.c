#include "m2c.h"

M2C_UNK func_020c45cc();          /* extern */
M2C_UNK func_020c479c();                     /* extern */
M2C_UNK func_020c6484();                     /* extern */
extern M2C_UNK data_0227a034;
extern M2C_UNK func_020c6528;

void func_020c64a0(void) {
    if (M2C_FIELD(&data_0227a034, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_0227a034, u16 *, 0) = 1U;
    func_020c6484(0);
    M2C_FIELD(&data_0227a034, s32 *, 8)       = 0;
    M2C_FIELD(&data_0227a034, s32 *, 0xC)     = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, 0)  = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, -2) = 0;
    M2C_FIELD((void *) 0x04000102, s16 *, 0)  = 0xC1;
    func_020c45cc(8, &func_020c6528);
    func_020c479c(8);
    M2C_FIELD(&data_0227a034, s32 *, 4) = 0;
}
