/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020843bc();                                /* extern */
extern M2C_UNK data_020c59c0;

s32 func_02084398(s32 arg0, s32 arg1) {
    if (func_020843bc() == 0) {
        return -0x27;
    }
    M2C_FIELD(&data_020c59c0, s32 *, 0) = arg0;
    M2C_FIELD(&data_020c59c0, s32 *, 4) = arg1;
    return 0;
}
