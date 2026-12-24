/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a297c();
void func_020a14b8();
void func_020a2a3c();
extern M2C_UNK data_ov109_0222f79c;

s32 func_ov109_0222ce04(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov109_0222f79c;
    func_020a297c(arg0 + 0x1C);
    func_020a14b8(arg0 + 0x2C);
    func_020a2a3c(arg0 + 0x34, 0, 0);
    return arg0;
}
