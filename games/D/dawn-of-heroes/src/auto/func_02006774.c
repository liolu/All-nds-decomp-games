/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02006918();                 /* extern */
s16 func_02006b78();   /* extern */

void func_02006774(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    M2C_FIELD(arg0, u8 *, 0x95)  = (u8) M2C_FIELD(arg0, u8 *, 0x94);
    M2C_FIELD(arg0, s16 *, 0x6A) = func_02006b78(arg0, arg1, arg2, M2C_FIELD(arg0, s32 *, 0x64));
    func_02006918(arg0, arg3);
}
