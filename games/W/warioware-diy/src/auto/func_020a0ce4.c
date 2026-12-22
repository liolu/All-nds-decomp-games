#include "m2c.h"

M2C_UNK func_020a0d30();           /* extern */
s32 func_020a1eac();                                /* extern */
extern s32 data_021dd62c;

void func_020a0ce4(s32 arg0, s32 arg1, M2C_UNK arg2) {
    if (func_020a1eac() != 0) {
        M2C_FIELD((data_021dd62c + ((arg0 - 1) * 4)), s32 *, 0x14E8) = arg1;
    }
    func_020a0d30(arg0, arg1, arg2);
}
