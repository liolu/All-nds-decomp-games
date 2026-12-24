/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a2a3c();
void func_020a2a28();
void func_020aa740();
void func_ov110_02223ce0();
extern M2C_UNK data_ov110_02224810;

s32 func_ov110_02223c9c(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov110_02224810;
    func_020a2a3c(arg0 + 0x1C, 0, 0);
    func_020a2a3c(arg0 + 0x24, 0, 0);
    func_020a2a28(arg0 + 0x2C);
    func_020aa740(arg0 + 0x38);
    func_ov110_02223ce0(arg0 + 0x48);
    return arg0;
}
