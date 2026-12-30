#include "m2c.h"
void func_02065558();
void func_020257d4();
s32 func_02089acc();
void func_0208c944();
void func_01ff9878();
extern M2C_UNK data_ov028_0220391c;
extern M2C_UNK data_ov028_02203964;
extern M2C_UNK data_ov028_0220399c;
extern M2C_UNK data_ov028_022039b0;

s32 func_ov028_021fd6cc(s32 arg0, s32 arg1) {
    func_02065558(arg0);
    func_020257d4(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov028_0220391c;
    M2C_FIELD(arg0, M2C_UNK **, 0)     = &data_ov028_02203964;
    M2C_FIELD(arg0, M2C_UNK **, 0xC)   = &data_ov028_0220399c;
    M2C_FIELD(arg0, M2C_UNK **, 0x2A8) = &data_ov028_022039b0;
    func_02089acc(arg0 + 0x2E0);
    func_0208c944(arg0 + 0x448);
    func_0208c944(arg0 + 0x480);
    func_0208c944(arg0 + 0x4B8);
    func_01ff9878(arg0 + 0x5B8);
    if (arg1 != 0) {
        M2C_FIELD(arg0, s16 *, 0x2AC) = 1;
    } else {
        M2C_FIELD(arg0, s16 *, 0x2AC) = 0;
    }
    return arg0;
}
