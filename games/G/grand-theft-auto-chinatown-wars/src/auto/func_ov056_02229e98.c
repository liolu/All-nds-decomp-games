/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a14b8();
void func_020aa740();
void func_020a2a28();
extern M2C_UNK data_ov056_0222c290;

s32 func_ov056_02229e98(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov056_0222c290;
    func_020a14b8(arg0 + 0x1C);
    func_020aa740(arg0 + 0x24);
    func_020a2a28(arg0 + 0x30);
    return arg0;
}
