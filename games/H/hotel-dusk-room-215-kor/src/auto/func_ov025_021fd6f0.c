#include "m2c.h"

void func_02065558();
void func_020257d4();
s32 func_02089acc();
void func_0208c944();
void func_020dbe14();
void func_0209b084();
void func_01ff9878();
extern M2C_UNK data_ov025_02200890;
extern M2C_UNK data_ov025_022008c0;
extern M2C_UNK func_0209b098;

s32 func_ov025_021fd6f0(s32 arg0, s32 arg1) {
    s16 var_r1;

    func_02065558(arg0);
    func_020257d4(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov025_02200890;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov025_022008c0;
    func_02089acc(arg0 + 0x2DC);
    func_0208c944(arg0 + 0x448);
    func_0208c944(arg0 + 0x480);
    func_020dbe14(arg0 + 0x4F4, 0x190, 0xC, (s32) func_0209b084, /* extra? */ &func_0209b098);
    func_0209b084(arg0 + 0x1944);
    func_0209b084(arg0 + 0x1950);
    func_01ff9878(arg0 + 0x1968);
    if (arg1 != 0) {
        M2C_FIELD(arg0, s16 *, 0x2A8) = 1;
    } else {
        M2C_FIELD(arg0, s16 *, 0x2A8) = 0;
    }
    return arg0;
}
