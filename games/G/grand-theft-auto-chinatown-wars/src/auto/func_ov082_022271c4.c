/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_02001c44();
void func_ov082_02221758();
void func_020aa740();
void func_020a2a3c();
extern M2C_UNK data_ov082_022286e8;

s32 func_ov082_022271c4(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov082_022286e8;
    func_02001c44(arg0 + 0x1c);
    func_ov082_02221758(arg0 + 0x2c);
    func_020aa740(arg0 + 0x34);
    func_020a2a3c(arg0 + 0x40, 0, 0);
    return arg0;
}
