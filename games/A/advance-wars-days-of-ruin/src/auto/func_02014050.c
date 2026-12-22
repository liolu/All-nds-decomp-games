#include "m2c.h"

M2C_UNK func_0201409c();           /* extern */
s32 func_02015214();                                /* extern */
extern s32 data_02136c4c;

void func_02014050(s32 arg0, s32 arg1, M2C_UNK arg2) {
    if (func_02015214() != 0) {
        M2C_FIELD((data_02136c4c + ((arg0 - 1) * 4)), s32 *, 0x14E8) = arg1;
    }
    func_0201409c(arg0, arg1, arg2);
}
