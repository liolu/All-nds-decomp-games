/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020b8d1c();
void func_02001c44();
void func_020a2a28();
void func_020aa740();
void func_020a2a3c();
extern M2C_UNK data_ov082_022286b0;

s32 func_ov082_0222725c(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov082_022286b0;
    func_020b8d1c(arg0 + 0x1C);
    func_02001c44(arg0 + 0x24);
    func_020a2a28(arg0 + 0x3c);
    func_020aa740(arg0 + 0x44);
    func_020a2a3c(arg0 + 0x50, 0, 0);
    return arg0;
}
