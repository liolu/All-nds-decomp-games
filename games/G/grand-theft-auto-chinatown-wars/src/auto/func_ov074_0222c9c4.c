/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020af2dc();
void func_ov074_0222ca34();
void func_ov074_0222cac8();
void func_020b8d1c();
void func_020a14b8();
void func_ov074_0222cb04();
void func_ov074_0222cbdc();
void func_ov074_0222cc18();
void func_ov074_0222cc54();
extern M2C_UNK data_ov074_0222f208;

s32 func_ov074_0222c9c4(s32 arg0) {
    func_020af2dc(arg0);
    *(M2C_UNK *) arg0 = &data_ov074_0222f208;
    func_ov074_0222ca34(arg0 + 0x20);
    func_ov074_0222cac8(arg0 + 0x1E8);
    func_020b8d1c(arg0 + 0x1F8);
    func_020a14b8(arg0 + 0x208);
    func_ov074_0222cb04(arg0 + 0x210);
    func_020a14b8(arg0 + 0x280);
    func_ov074_0222cbdc(arg0 + 0x288);
    func_ov074_0222cc18(arg0 + 0x534);
    func_ov074_0222cc54(arg0 + 0x554);
    return arg0;
}
