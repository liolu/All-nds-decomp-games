/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020534f4();                                /* extern */
extern M2C_UNK data_020ac4c0;
extern M2C_UNK data_020b5580;

void func_0205357c(s32 arg0) {
    M2C_FIELD(&data_020b5580, s32 *, 0) = arg0;
    if (arg0 != 0) {
        M2C_FIELD(&data_020ac4c0, s32 *, 0) = 0;
        M2C_FIELD(&data_020ac4c0, s32 *, 4) = 0;
        return;
    }
    M2C_FIELD(&data_020ac4c0, s32 *, 0) = 0x10;
    M2C_FIELD(&data_020ac4c0, s32 *, 4) = 0x44;
    M2C_FIELD(&data_020b5580, s32 *, 4) = func_020534f4();
}
