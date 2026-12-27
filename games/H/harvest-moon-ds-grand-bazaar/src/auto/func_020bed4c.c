#include "m2c.h"

M2C_UNK func_020bed98();           /* extern */
s32 func_020bff14();                                /* extern */
extern s32 data_02279c4c;

void func_020bed4c(s32 arg0, s32 arg1, M2C_UNK arg2) {
    if (func_020bff14() != 0) {
        M2C_FIELD((data_02279c4c + ((arg0 - 1) * 4)), s32 *, 0x14E8) = arg1;
    }
    func_020bed98(arg0, arg1, arg2);
}
