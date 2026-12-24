/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov100_022210fc();
void func_020aa740();
void func_020b8d1c();
void func_02001c44();
void func_020a297c();
void func_020a2a28();
extern M2C_UNK data_ov100_022294d4;

s32 func_ov100_02227cdc(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov100_022294d4;
    func_ov100_022210fc(arg0 + 0x1C);
    func_020aa740(arg0 + 0x24);
    func_020b8d1c(arg0 + 0x30);
    func_02001c44(arg0 + 0x3C);
    func_020aa740(arg0 + 0x48);
    func_020a297c(arg0 + 0x54);
    func_020a2a28(arg0 + 0x5C);
    return arg0;
}
