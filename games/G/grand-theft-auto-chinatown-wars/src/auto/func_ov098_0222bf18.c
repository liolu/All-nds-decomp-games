/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a2a28();
void func_020a297c();
void func_ov098_0222bf4c();
void func_ov098_0222bf68();
extern M2C_UNK data_ov098_0222ee48;

s32 func_ov098_0222bf18(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov098_0222ee48;
    func_020a2a28(arg0 + 0x1C);
    func_020a297c(arg0 + 0x24);
    func_ov098_0222bf4c(arg0 + 0x2c);
    func_ov098_0222bf68(arg0 + 0x50);
    return arg0;
}
