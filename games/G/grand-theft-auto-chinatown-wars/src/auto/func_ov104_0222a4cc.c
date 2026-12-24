/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov104_02220d90();
void func_020a14b8();
void func_020aa740();
extern M2C_UNK data_ov104_0222c424;

s32 func_ov104_0222a4cc(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov104_0222c424;
    func_ov104_02220d90(arg0 + 0x1C);
    func_020a14b8(arg0 + 0x24);
    func_020aa740(arg0 + 0x2C);
    return arg0;
}
