/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02052f40();                       /* extern */
extern M2C_UNK data_021e1a3c;
extern M2C_UNK data_021e263c;

void func_020ab75c(void) {
    if (func_02052f40(&data_021e1a3c) == 0x10) {
        M2C_FIELD(&data_021e263c, s32 *, 0x1C) = 2;
    }
}
