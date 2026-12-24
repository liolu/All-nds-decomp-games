/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02052f40();                       /* extern */
extern M2C_UNK data_021e1a3c;

s32 func_020abb00(s32 arg0, s32 arg1) {
    if (arg1 == func_02052f40(&data_021e1a3c)) {
        return 1;
    }
    return 0;
}
