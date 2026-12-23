/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02119190();                                /* extern */
M2C_UNK func_021195f8();                         /* extern */
extern M2C_UNK data_021694ac;

s32 func_021198b8(s32 arg0, s32 arg1, s32 arg2) {
    if (func_02119190() == 0) {
        return 1;
    }
    M2C_FIELD(&data_021694ac, s32 *, 0x20) = arg1;
    M2C_FIELD(&data_021694ac, s32 *, 0x24) = arg2;
    M2C_FIELD(&data_021694ac, s32 *, 0x28) = arg0;
    func_021195f8(0x03006700);
    return 0;
}
