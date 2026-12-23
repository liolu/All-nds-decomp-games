/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020416a0();                    /* extern */
extern M2C_UNK data_020c36cc;
extern M2C_UNK data_020c384c;

void func_020417c0(s32 arg0, s32 arg1, s32 arg2) {
    func_020416a0(arg0, arg2);
    M2C_FIELD(&data_020c36cc, s32 *, 0x58) = arg0;
    M2C_FIELD(&data_020c384c, s32 *, 0x30) = arg1;
}
