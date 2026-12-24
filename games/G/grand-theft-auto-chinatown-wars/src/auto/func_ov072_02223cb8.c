/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a297c();
void func_ov072_02223cf8();
void func_02001c44();
void func_ov072_02220d48();
void func_020a2a3c();
extern M2C_UNK data_ov072_02224c38;

s32 func_ov072_02223cb8(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov072_02224c38;
    func_020a297c(arg0 + 0x1C);
    func_ov072_02223cf8(arg0 + 0x24);
    func_02001c44(arg0 + 0x30);
    func_ov072_02220d48(arg0 + 0x40);
    func_020a2a3c(arg0 + 0x48, 0, 0);
    return arg0;
}
