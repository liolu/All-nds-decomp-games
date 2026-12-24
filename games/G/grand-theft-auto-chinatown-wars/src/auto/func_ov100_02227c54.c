/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020b8d1c();
void func_020a2a28();
void func_020aab48();
void func_020a2a3c();
void func_ov100_02227c9c();
void func_ov100_02227cb8();
extern M2C_UNK data_ov100_0222934c;

s32 func_ov100_02227c54(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov100_0222934c;
    func_020b8d1c(arg0 + 0x28);
    func_020a2a28(arg0 + 0x30);
    func_020aab48(arg0 + 0x40);
    func_020a2a3c(arg0 + 0x48, 0, 0);
    func_ov100_02227c9c(arg0 + 0x5C);
    func_ov100_02227cb8(arg0 + 0x80);
    return arg0;
}
