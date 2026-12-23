/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0207e318();                        /* extern */
extern u8 data_020aeb90;
extern M2C_UNK data_020bd7c4;

s32 func_02026da4(s32 arg0, s32 arg1, s32 arg2) {
    if (((M2C_FIELD(&data_020bd7c4, s32 *, 4) != 0) && (M2C_FIELD(&data_020bd7c4, s32 *, 4) != arg0)) ||
        (data_020aeb90 == 0)) {
        return 0;
    }
    return func_0207e318(arg1, arg2);
}
