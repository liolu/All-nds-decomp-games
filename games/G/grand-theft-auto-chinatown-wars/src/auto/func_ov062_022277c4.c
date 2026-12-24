/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov062_02228184();
void func_020a2a3c();
void func_020b8d1c();
void func_ov062_0222781c();
void func_ov062_02227858();
void func_ov062_022273b8();
void func_ov062_02220c50();
extern M2C_UNK data_ov062_02229464;

s32 func_ov062_022277c4(s32 arg0) {
    func_ov062_02228184(arg0);
    *(M2C_UNK *) arg0 = &data_ov062_02229464;
    func_020a2a3c(arg0 + 0x38, 0, 0);
    func_020b8d1c(arg0 + 0x40);
    func_020b8d1c(arg0 + 0x48);
    func_020b8d1c(arg0 + 0x50);
    func_ov062_0222781c(arg0 + 0x58);
    func_ov062_02227858(arg0 + 0x70);
    func_ov062_022273b8(arg0 + 0x88);
    func_ov062_02220c50(arg0 + 0xBC);
    return arg0;
}
