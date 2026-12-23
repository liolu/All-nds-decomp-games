/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0216931c();                         /* extern */
extern M2C_UNK data_021b652c;

void func_0216aba8(void) {
    if (M2C_FIELD(&data_021b652c, u16 *, 0) == 0) {
        M2C_FIELD(&data_021b652c, u16 *, 0)    = 1U;
        M2C_FIELD(&data_021b652c, s32 *, 0xC)  = 0;
        M2C_FIELD(&data_021b652c, s32 *, 0x10) = 0;
        func_0216931c(4);
        M2C_FIELD(&data_021b652c, s32 *, 8) = 0;
        M2C_FIELD(&data_021b652c, s32 *, 4) = 0;
    }
}
