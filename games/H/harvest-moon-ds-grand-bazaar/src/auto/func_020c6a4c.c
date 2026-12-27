#include "m2c.h"

M2C_UNK func_020c47cc();                     /* extern */
extern M2C_UNK data_0227a050;

void func_020c6a4c(void) {
    if (M2C_FIELD(&data_0227a050, u16 *, 0) != 0) {
        return;
    }
    M2C_FIELD(&data_0227a050, u16 *, 0)    = 1U;
    M2C_FIELD(&data_0227a050, s32 *, 0xC)  = 0;
    M2C_FIELD(&data_0227a050, s32 *, 0x10) = 0;
    func_020c47cc(4);
    M2C_FIELD(&data_0227a050, s32 *, 8) = 0;
    M2C_FIELD(&data_0227a050, s32 *, 4) = 0;
}
