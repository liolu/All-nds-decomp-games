/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0213f534();
extern s32 data_021fcb8c;

s32 func_0213e8c8(s32 arg0) {
    if ((data_021fcb8c != 0) && (func_0213f534(arg0) != 0) &&
        (M2C_FIELD((data_021fcb8c + ((arg0 - 1) * 4)), s32 *, 0x14E8) == 7)) {
        return 1;
    }
    return 0;
}
