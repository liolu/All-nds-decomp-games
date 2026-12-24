/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov073_0222ede4();
void func_020a14b8();
extern M2C_UNK data_ov073_02231a68;

s32 func_ov073_0222edb4(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov073_02231a68;
    func_ov073_0222ede4(arg0 + 0x1C);
    func_020a14b8(arg0 + 0x2A0);
    func_020a14b8(arg0 + 0x2A8);
    return arg0;
}
