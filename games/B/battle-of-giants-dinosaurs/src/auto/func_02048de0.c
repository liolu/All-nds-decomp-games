/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02048e14();               /* extern */
s32 func_0204997c();                                /* extern */
extern s32 data_020cbcec;

void func_02048de0(s32 arg0, s32 arg1, s32 arg2) {
    if (func_0204997c() != 0) {
        M2C_FIELD((data_020cbcec + ((arg0 - 1) * 4)), s32 *, 0x14E8) = arg1;
    }
    func_02048e14(arg0, arg1, arg2);
}
