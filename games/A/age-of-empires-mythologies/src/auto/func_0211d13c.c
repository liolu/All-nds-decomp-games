/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0211d170();               /* extern */
s32 func_0211dcdc();                                /* extern */
extern s32 data_0217044c;

void func_0211d13c(s32 arg0, s32 arg1, s32 arg2) {
    if (func_0211dcdc() != 0) {
        M2C_FIELD((data_0217044c + ((arg0 - 1) * 4)), s32 *, 0x14E8) = arg1;
    }
    func_0211d170(arg0, arg1, arg2);
}
