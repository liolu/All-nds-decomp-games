/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020ebc68();                   /* extern */
extern M2C_UNK data_02148da0;
extern M2C_UNK data_02148dec;

void func_020dd764(s32 arg0) {
    if (arg0 == M2C_FIELD(&data_02148da0, s32 *, 0x64)) {
        func_020ebc68(&data_02148dec);
    }
}
