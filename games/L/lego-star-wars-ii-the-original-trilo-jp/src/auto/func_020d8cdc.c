/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_020d8d28();           /* extern */
s32 func_020d9e94();                                /* extern */
extern s32 data_0211e94c;

void func_020d8cdc(s32 arg0, s32 arg1, M2C_UNK arg2) {
    if (func_020d9e94() != 0) {
        M2C_FIELD((data_0211e94c + ((arg0 - 1) * 4)), s32 *, 0x14E8) = arg1;
    }
    func_020d8d28(arg0, arg1, arg2);
}
