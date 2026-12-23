/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_02002720();                                /* extern */
s32 func_0200272c();                                /* extern */
extern M2C_UNK data_020afe74;

void func_020054d4(void) {
    if (M2C_FIELD(&data_020afe74, u8 *, 2) != func_02002720()) {
        M2C_FIELD(&data_020afe74, s32 *, 0x34) = 1;
    }
    if ((M2C_FIELD(&data_020afe74, s32 *, 0x34) == 0) && (M2C_FIELD(&data_020afe74, u8 *, 0) != func_0200272c())) {
        M2C_FIELD(&data_020afe74, s32 *, 0x34) = 1;
    }
}
