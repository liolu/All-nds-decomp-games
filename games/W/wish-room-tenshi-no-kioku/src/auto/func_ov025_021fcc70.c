#include "m2c.h"

void func_02064e44();
void func_02024f0c();
s32 func_020891fc();
void func_0208b1a8();
void func_020dbcac();
void func_020995e4();
void func_01ff9878();
extern M2C_UNK data_ov025_021ffe2c;
extern M2C_UNK data_ov025_021ffe5c;
extern M2C_UNK func_020995f8;

s32 func_ov025_021fcc70(s32 arg0, s32 arg1) {
    s16 var_r1;

    func_02064e44(arg0);
    func_02024f0c(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov025_021ffe2c;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov025_021ffe5c;
    func_020891fc(arg0 + 0x2DC);
    func_0208b1a8(arg0 + 0x448);
    func_0208b1a8(arg0 + 0x480);
    func_020dbcac(arg0 + 0x4F4, 0x190, 0xC, (s32) func_020995e4, /* extra? */ &func_020995f8);
    func_020995e4(arg0 + 0x1944);
    func_020995e4(arg0 + 0x1950);
    func_01ff9878(arg0 + 0x1968);
    if (arg1 != 0) {
        M2C_FIELD(arg0, s16 *, 0x2A8) = 1;
    } else {
        M2C_FIELD(arg0, s16 *, 0x2A8) = 0;
    }
    return arg0;
}
