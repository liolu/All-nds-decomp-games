/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov089_02220d48();
void func_0209a8e4();
void func_020a2a28();
void func_020a2a28();
void func_020a2a3c();
extern M2C_UNK data_ov089_0222a7f8;

s32 func_ov089_02227f60(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov089_0222a7f8;
    func_ov089_02220d48(arg0 + 0x1C);
    func_0209a8e4(arg0 + 0x24);
    func_020a2a28(arg0 + 0x30);
    func_020a2a28(arg0 + 0x38);
    func_020a2a3c(arg0 + 0x40, 0, 0);
    return arg0;
}
