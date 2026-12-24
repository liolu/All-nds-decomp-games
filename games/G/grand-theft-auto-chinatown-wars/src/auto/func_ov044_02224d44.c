/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a2a28();
void func_020aa740();
void func_02001c44();
void func_020a2a3c();
void func_ov044_02224d98();
extern M2C_UNK data_ov044_022258a0;

s32 func_ov044_02224d44(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov044_022258a0;
    func_020a2a28(arg0 + 0x1C);
    func_020aa740(arg0 + 0x24);
    func_020aa740(arg0 + 0x30);
    func_02001c44(arg0 + 0x3C);
    func_020a2a3c(arg0 + 0x68, 0, 0);
    func_020a2a3c(arg0 + 0x70, 0, 0);
    func_ov044_02224d98(arg0);
    return arg0;
}
