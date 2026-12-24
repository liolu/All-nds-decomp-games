/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov000_02212158();
void func_ov000_021ff0f0();
void func_020aa740();
extern M2C_UNK data_ov000_022179a8;

s32 func_ov000_02212ae8(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov000_022179a8;
    func_ov000_02212158(arg0 + 0x1C);
    func_ov000_021ff0f0(arg0 + 0x44);
    func_020aa740(arg0 + 0x54);
    return arg0;
}
