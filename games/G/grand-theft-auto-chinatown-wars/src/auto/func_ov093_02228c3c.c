/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov093_02228a0c();
void func_ov093_02228a4c();
void func_02001c44();
void func_020aab48();
void func_ov093_02228c8c();
void func_020b8d1c();
void func_020a2a3c();
extern M2C_UNK data_ov093_0222ab68;

s32 func_ov093_02228c3c(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov093_0222ab68;
    func_ov093_02228a0c(arg0 + 0x24);
    func_ov093_02228a4c(arg0 + 0x5C);
    func_02001c44(arg0 + 0x7C);
    func_020aab48(arg0 + 0x90);
    func_ov093_02228c8c(arg0 + 0x9C);
    func_020b8d1c(arg0 + 0xC8);
    func_020a2a3c(arg0 + 0xD0, 0, 0);
    return arg0;
}
