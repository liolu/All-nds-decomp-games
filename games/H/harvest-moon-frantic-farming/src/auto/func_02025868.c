#include "m2c.h"

M2C_UNK func_020258b4();           /* extern */
s32 func_02026a30();                                /* extern */
extern s32 data_02100f6c;

void func_02025868(s32 arg0, s32 arg1, M2C_UNK arg2) {
    if (func_02026a30() != 0) {
        M2C_FIELD((data_02100f6c + ((arg0 - 1) * 4)), s32 *, 0x14E8) = arg1;
    }
    func_020258b4(arg0, arg1, arg2);
}
