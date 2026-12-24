/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov058_0222c5f4();
void func_020a14b8();
void func_020a2a3c();
extern M2C_UNK data_ov058_0222e458;

s32 func_ov058_0222c5bc(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov058_0222e458;
    func_ov058_0222c5f4(arg0 + 0x1C);
    func_020a14b8(arg0 + 0x40);
    func_020a14b8(arg0 + 0x48);
    func_020a2a3c(arg0 + 0x50, 0, 0);
    return arg0;
}
