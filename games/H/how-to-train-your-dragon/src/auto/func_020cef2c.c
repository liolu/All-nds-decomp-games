/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020cd768();                         /* extern */
extern M2C_UNK data_02115ad4;

void func_020cef2c(void) {
    if (M2C_FIELD(&data_02115ad4, u16 *, 0) == 0) {
        M2C_FIELD(&data_02115ad4, u16 *, 0)    = 1U;
        M2C_FIELD(&data_02115ad4, s32 *, 0xC)  = 0;
        M2C_FIELD(&data_02115ad4, s32 *, 0x10) = 0;
        func_020cd768(4);
        M2C_FIELD(&data_02115ad4, s32 *, 8) = 0;
        M2C_FIELD(&data_02115ad4, s32 *, 4) = 0;
    }
}
