/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a2a28();
void func_020aa740();
void func_ov093_02228714();
void func_ov093_02228750();
void func_ov093_02220d08();
void func_020a14b8();
void func_020a2a3c();
extern M2C_UNK data_ov093_0222a900;

s32 func_ov093_022286b8(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov093_0222a900;
    func_020a2a28(arg0 + 0x1C);
    func_020aa740(arg0 + 0x24);
    func_ov093_02228714(arg0 + 0x30);
    func_ov093_02228750(arg0 + 0x40);
    func_ov093_02220d08(arg0 + 0x58);
    func_020a14b8(arg0 + 0x64);
    func_020a2a3c(arg0 + 0x6C, 0, 0);
    func_020a2a3c(arg0 + 0x74, 0, 0);
    return arg0;
}
