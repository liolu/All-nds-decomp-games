/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0208fb6c();               /* extern */
s32 func_020906d0();                                /* extern */
extern s32 data_020dae8c;

void func_0208fb38(s32 arg0, s32 arg1, s32 arg2) {
    if (func_020906d0() != 0) {
        M2C_FIELD((data_020dae8c + ((arg0 - 1) * 4)), s32 *, 0x14E8) = arg1;
    }
    func_0208fb6c(arg0, arg1, arg2);
}
