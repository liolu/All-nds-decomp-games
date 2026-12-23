/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

s32 func_020444bc();                                /* extern */
M2C_UNK func_02044928();                         /* extern */
extern M2C_UNK data_020c466c;

s32 func_02044b78(s32 arg0, s32 arg1, s32 arg2) {
    if (func_020444bc() == 0) {
        return 1;
    }
    M2C_FIELD(&data_020c466c, s32 *, 0x1C) = arg1;
    M2C_FIELD(&data_020c466c, s32 *, 0x20) = arg2;
    M2C_FIELD(&data_020c466c, s32 *, 0x24) = arg0;
    func_02044928(0x03006700);
    return 0;
}
