#include "m2c.h"

void func_02065880();
void func_02025e30();
s32 func_0208a5c0();
void func_0208c8f0();
void func_020ddb68();
void func_0209b120();
void func_01ff9878();
extern M2C_UNK data_ov025_0220330c;
extern M2C_UNK data_ov025_0220333c;
extern M2C_UNK func_0209b134;

s32 func_ov025_02200130(s32 arg0, s32 arg1) {
    s16 var_r1;

    func_02065880(arg0);
    func_02025e30(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov025_0220330c;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov025_0220333c;
    func_0208a5c0(arg0 + 0x2DC);
    func_0208c8f0(arg0 + 0x448);
    func_0208c8f0(arg0 + 0x480);
    func_020ddb68(arg0 + 0x4F4, 0x190, 0xC, (s32) func_0209b120, /* extra? */ &func_0209b134);
    func_0209b120(arg0 + 0x1944);
    func_0209b120(arg0 + 0x1950);
    func_01ff9878(arg0 + 0x1968);
    if (arg1 != 0) {
        M2C_FIELD(arg0, s16 *, 0x2A8) = 1;
    } else {
        M2C_FIELD(arg0, s16 *, 0x2A8) = 0;
    }
    return arg0;
}
