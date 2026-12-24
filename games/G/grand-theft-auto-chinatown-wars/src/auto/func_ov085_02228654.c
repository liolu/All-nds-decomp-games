/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov085_02228684();
void func_020a2a28();
void func_020a2a3c();
extern M2C_UNK data_ov085_0222a4b4;

s32 func_ov085_02228654(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov085_0222a4b4;
    func_ov085_02228684(arg0 + 0x1C);
    func_020a2a28(arg0 + 0x7C);
    func_020a2a3c(arg0 + 0x84, 0, 0);
    return arg0;
}
