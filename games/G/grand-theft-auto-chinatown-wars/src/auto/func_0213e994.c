/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0213e9c8();               /* extern */
s32 func_0213f534();                                /* extern */
extern s32 data_021fcb8c;

void func_0213e994(s32 arg0, s32 arg1, s32 arg2) {
    if (func_0213f534() != 0) {
        M2C_FIELD((data_021fcb8c + ((arg0 - 1) * 4)), s32 *, 0x14E8) = arg1;
    }
    func_0213e9c8(arg0, arg1, arg2);
}
