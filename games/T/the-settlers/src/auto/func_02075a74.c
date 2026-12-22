#include "m2c.h"

M2C_UNK func_02075ac0();                         /* extern */
M2C_UNK func_02075c1c();                            /* extern */
extern s32 data_020af0a8;

s32 func_02075a74(s32 arg0) {
    func_02075c1c();
    func_02075ac0(arg0);
    data_020af0a8 = arg0;
    return arg0;
}
