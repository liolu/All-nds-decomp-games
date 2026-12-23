/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020550a0();                        /* extern */
extern M2C_UNK data_020a6c50;
extern s32 data_020a6cd0;

s32 func_0207cb90(s32 arg0) {
    if ((func_020550a0(arg0, M2C_FIELD(&data_020a6c50, s32 *, 0x7C)) == 0) || (func_020550a0(arg0, data_020a6cd0) == 0)) {
        return 1;
    }
    return 0;
}
