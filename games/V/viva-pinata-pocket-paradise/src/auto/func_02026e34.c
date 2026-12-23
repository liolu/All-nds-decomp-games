/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern u8 data_020aeb90;
extern M2C_UNK data_020bd7c4;

s32 func_02026e34(s32 arg0) {
    if ((M2C_FIELD(&data_020bd7c4, s32 *, 4) == arg0) && (data_020aeb90 != 0)) {
        return 1;
    }
    return 0;
}
