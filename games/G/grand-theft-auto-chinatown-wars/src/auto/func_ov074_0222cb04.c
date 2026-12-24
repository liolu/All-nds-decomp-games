/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a14b8();
void func_ov074_0222cb38();
void func_ov074_0222cb74();
void func_020b8d1c();
extern M2C_UNK data_ov074_0222f2b0;

s32 func_ov074_0222cb04(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov074_0222f2b0;
    func_020a14b8(arg0 + 0x1C);
    func_ov074_0222cb38(arg0 + 0x24);
    func_ov074_0222cb74(arg0 + 0x44);
    func_020b8d1c(arg0 + 0x64);
    return arg0;
}
