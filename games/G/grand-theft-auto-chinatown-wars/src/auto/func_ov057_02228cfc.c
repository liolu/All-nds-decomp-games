/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a2a28();
void func_ov057_02228d58();
void func_020aa740();
void func_ov057_02228f60();
void func_020a14b8();
void func_020a2a3c();
extern M2C_UNK data_ov057_0222af20;

s32 func_ov057_02228cfc(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov057_0222af20;
    func_020a2a28(arg0 + 0x1C);
    func_ov057_02228d58(arg0 + 0x24);
    func_020aa740(arg0 + 0x300);
    func_ov057_02228f60(arg0 + 0x30C);
    func_020a14b8(arg0 + 0x340);
    func_020a14b8(arg0 + 0x348);
    func_020a2a3c(arg0 + 0x350, 0, 0);
    return arg0;
}
