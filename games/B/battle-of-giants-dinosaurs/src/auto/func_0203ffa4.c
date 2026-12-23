/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0203e920();                         /* extern */
extern M2C_UNK data_020c2970;

void func_0203ffa4(void) {
    if (M2C_FIELD(&data_020c2970, u16 *, 0) == 0) {
        M2C_FIELD(&data_020c2970, u16 *, 0)    = 1U;
        M2C_FIELD(&data_020c2970, s32 *, 0xC)  = 0;
        M2C_FIELD(&data_020c2970, s32 *, 0x10) = 0;
        func_0203e920(4);
        M2C_FIELD(&data_020c2970, s32 *, 8) = 0;
        M2C_FIELD(&data_020c2970, s32 *, 4) = 0;
    }
}
