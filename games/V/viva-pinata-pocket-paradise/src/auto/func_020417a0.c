/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200ec60();                                /* extern */
M2C_UNK func_020414f4();               /* extern */
extern M2C_UNK data_020c36cc;

void func_020417a0(s32 arg0, s32 arg1) {
    func_020414f4(7, func_0200ec60(), arg1);
    M2C_FIELD(&data_020c36cc, s32 *, 0x58) = arg0;
}
