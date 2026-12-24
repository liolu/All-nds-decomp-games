/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov013_02227c50();
void func_ov013_02227c8c();
void func_ov013_02227cc8();
void func_020a14b8();
extern M2C_UNK data_ov013_02229704;

s32 func_ov013_02227c1c(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov013_02229704;
    func_ov013_02227c50(arg0 + 0x1C);
    func_ov013_02227c8c(arg0 + 0x44);
    func_ov013_02227cc8(arg0 + 0x6C);
    func_020a14b8(arg0 + 0xA4);
    return arg0;
}
