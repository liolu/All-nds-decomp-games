/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov093_02228a0c();
void func_ov093_02228a4c();
void func_02001c44();
void func_ov093_02228a74();
void func_020a2a28();
void func_020b8d1c();
void func_ov093_02228afc();
void func_ov093_02228b60();
void func_ov093_02228b9c();
void func_020a2a3c();
extern M2C_UNK data_ov093_0222aba0;

s32 func_ov093_02228998(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov093_0222aba0;
    func_ov093_02228a0c(arg0 + 0x24);
    func_ov093_02228a4c(arg0 + 0x5C);
    func_02001c44(arg0 + 0x7C);
    func_ov093_02228a74(arg0 + 0x90);
    func_020a2a28(arg0 + 0x118);
    func_020b8d1c(arg0 + 0x120);
    func_ov093_02228afc(arg0 + 0x128);
    func_ov093_02228b60(arg0 + 0x170);
    func_ov093_02228b9c(arg0 + 0x308);
    func_020a2a3c(arg0 + 0x36C, 0, 0);
    return arg0;
}
