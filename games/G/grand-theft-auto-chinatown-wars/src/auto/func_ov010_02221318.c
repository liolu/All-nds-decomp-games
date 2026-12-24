/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020ada1c();                       /* extern */
extern M2C_UNK data_021ec67c;

s32 func_ov010_02221318(void *arg0) {
    if ((func_020ada1c(&data_021ec67c) == 0) && (M2C_FIELD(arg0, s32 *, 0x98) == 0x4C5)) {
        return 1;
    }
    if ((func_020ada1c(&data_021ec67c) == 0) && (M2C_FIELD(arg0, s32 *, 0x98) == 0x527)) {
        return 1;
    }
    return 0;
}
