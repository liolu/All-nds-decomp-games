#include "m2c.h"

void func_02065558();
void func_020257d4();
void func_0208c944();
s32 func_02089acc();
extern M2C_UNK data_ov010_02202ac0;
extern M2C_UNK data_ov010_02202af0;

s32 func_ov010_021fd6b8(s32 arg0, s32 arg1) {

    func_02065558(arg0);
    func_020257d4(arg0 + 0xC);
    M2C_FIELD(arg0, M2C_UNK **, 0)   = &data_ov010_02202ac0;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &data_ov010_02202af0;
    func_0208c944(arg0 + 0x644);
    func_0208c944(arg0 + 0x664);
    func_02089acc(arg0 + 0x690);
    M2C_FIELD(arg0, s32 *, 0x7F8) = 0;
    M2C_FIELD(arg0, s32 *, 0x7FC) = 0;
    M2C_FIELD(arg0, s32 *, 0x800) = 0;
    M2C_FIELD(arg0, s32 *, 0x804) = 0;
    M2C_FIELD(arg0, s32 *, 0x808) = 0;
    M2C_FIELD(arg0, s32 *, 0x80C) = 0;
    if (arg1 != 0) {
        M2C_FIELD(arg0, s16 *, 0x2A8) = 1;
    } else {
        M2C_FIELD(arg0, s16 *, 0x2A8) = 0;
    }
    return arg0;
}
