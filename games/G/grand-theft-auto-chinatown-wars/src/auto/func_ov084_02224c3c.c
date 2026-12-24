/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov084_02224c98();
void func_020a2a3c();
void func_020a14b8();
void func_020a2a28();
void func_02001c44();
void func_ov084_02224cac();
extern M2C_UNK data_ov084_022262f4;

s32 func_ov084_02224c3c(s32 arg0) {
    func_020af2dc(arg0);
    func_ov084_02224c98(arg0 + 0x1C);
    *(M2C_UNK *) arg0 = &data_ov084_022262f4;
    func_020a2a3c(arg0 + 0x30, 0, 0);
    func_020a2a3c(arg0 + 0x38, 0, 0);
    func_020a14b8(arg0 + 0x40);
    func_020a14b8(arg0 + 0x48);
    func_020a2a28(arg0 + 0x50);
    func_02001c44(arg0 + 0x58);
    func_ov084_02224cac(arg0 + 0x74);
    return arg0;
}
