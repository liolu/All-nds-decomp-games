/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021006c0();                                /* extern */
s32 func_02102d18();                             /* extern */
M2C_UNK func_02103784();          /* extern */
extern M2C_UNK data_021f2250;

s32 func_02102948(s32 arg0, s32 arg1, s32 arg2) {
    if ((M2C_FIELD(&data_021f2250, s32 *, 8) != 2) || (func_021006c0() != 0) || (M2C_FIELD(&data_021f2250, s32 *, 0xC) == 0) ||
        (func_02102d18(arg1) == 0)) {
        return 0;
    }
    func_02103784(func_02102d18(arg1), 3, arg0, arg2);
    return 1;
}
