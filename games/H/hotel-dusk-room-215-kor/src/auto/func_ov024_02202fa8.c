#include "m2c.h"

void func_ov024_0220304c();
void func_01ff9878();
s32 func_01ff9880();
s32 func_02083cbc();
s32 func_0208421c();
void func_01ff98f8();
void func_01ff987c();
extern M2C_UNK data_020fe9bc;
extern M2C_UNK data_ov024_02204134;
extern M2C_UNK data_ov024_022047a8;
extern M2C_UNK data_ov024_022047c4;

void func_ov024_02202fa8(s32 arg0, s32 arg1) {
    s32 sp10[68];
    s32 sp8[2];

    func_ov024_0220304c(arg0);
    (*(s32 *) sp8)           = M2C_FIELD(&data_ov024_02204134, s32 *, 8);
    M2C_FIELD(sp8, s32 *, 4) = M2C_FIELD(&data_ov024_02204134, s32 *, 0xC);
    func_01ff9878(sp10);
    func_01ff9880(sp10, &data_ov024_022047a8, &data_ov024_022047c4);
    func_02083cbc(&data_020fe9bc, 6, 0xF, (sp8)[arg1], 0, sp10);
    func_0208421c(&data_020fe9bc, 6, 0xF, -1, -1);
    func_01ff98f8(sp10);
    func_01ff987c(sp10);
}
