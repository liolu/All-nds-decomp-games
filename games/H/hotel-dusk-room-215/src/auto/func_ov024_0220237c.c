#include "m2c.h"

void func_ov024_02202420();
void func_01ff9878();
s32 func_01ff9880();
s32 func_02082f9c();
s32 func_020834fc();
void func_01ff98f8();
void func_01ff987c();
extern M2C_UNK data_020fe578;
extern M2C_UNK data_ov024_0220352c;
extern M2C_UNK data_ov024_02203c00;
extern M2C_UNK data_ov024_02203c1c;

void func_ov024_0220237c(s32 arg0, s32 arg1) {
    s32 sp10[68];
    s32 sp8[2];

    func_ov024_02202420(arg0);
    (*(s32 *) sp8)           = M2C_FIELD(&data_ov024_0220352c, s32 *, 8);
    M2C_FIELD(sp8, s32 *, 4) = M2C_FIELD(&data_ov024_0220352c, s32 *, 0xC);
    func_01ff9878(sp10);
    func_01ff9880(sp10, &data_ov024_02203c00, &data_ov024_02203c1c);
    func_02082f9c(&data_020fe578, 6, 0xF, (sp8)[arg1], 0, sp10);
    func_020834fc(&data_020fe578, 6, 0xF, -1, -1);
    func_01ff98f8(sp10);
    func_01ff987c(sp10);
}
