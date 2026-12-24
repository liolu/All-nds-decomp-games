/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov045_022265b0();
void func_ov045_02226600();
void func_ov045_022266e0();
void func_020a297c();
void func_020a2a28();
void func_020b8d1c();
void func_020aa740();
void func_ov045_02226850();
void func_020a14b8();
extern M2C_UNK data_ov045_02227278;

s32 func_ov045_02226544(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov045_02227278;
    func_ov045_022265b0(arg0 + 0x1C);
    func_ov045_02226600(arg0 + 0x68);
    func_ov045_022266e0(arg0 + 0x1FC);
    func_020a297c(arg0 + 0x380);
    func_020a2a28(arg0 + 0x388);
    func_020b8d1c(arg0 + 0x390);
    func_020aa740(arg0 + 0x398);
    func_ov045_02226850(arg0 + 0x3A4);
    func_020a14b8(arg0 + 0x408);
    return arg0;
}
