/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02123acc();                        /* extern */
extern M2C_UNK data_02152998;
extern s32 data_02152a18;

s32 func_020ff310(s32 arg0) {
    if ((func_02123acc(arg0, M2C_FIELD(&data_02152998, s32 *, 0x7C)) == 0) || (func_02123acc(arg0, data_02152a18) == 0)) {
        return 1;
    }
    return 0;
}
