/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_020a2a3c();
void func_ov058_022210fc();
extern M2C_UNK data_ov058_0222e1f0;

s32 func_ov058_0222bd74(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov058_0222e1f0;
    func_020a2a3c(arg0 + 0x1C, 0, 0);
    func_020a2a3c(arg0 + 0x24, 0, 0);
    func_020a2a3c(arg0 + 0x2C, 0, 0);
    func_ov058_022210fc(arg0 + 0x34);
    return arg0;
}
