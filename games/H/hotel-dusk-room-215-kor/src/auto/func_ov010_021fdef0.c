#include "m2c.h"

void func_01ff9878();
s32 func_01ff9880();
s32 func_02083cbc();
s32 func_0208421c();
void func_01ff98f8();
void func_01ff987c();
extern M2C_UNK data_020fe9bc;
extern M2C_UNK data_ov010_02202afc;
extern M2C_UNK data_ov010_02202b14;
extern M2C_UNK data_ov010_02202b5c;
extern M2C_UNK data_ov010_02202b6c;
extern M2C_UNK data_ov010_02202b78;
extern M2C_UNK data_ov010_02202b88;

void func_ov010_021fdef0(void) {
    s32 sp8[68];

    func_01ff9878(sp8);
    func_01ff9880(sp8, &data_ov010_02202afc, &data_ov010_02202b14);
    func_02083cbc(&data_020fe9bc, 6, 0xC, &data_ov010_02202b5c, &data_ov010_02202b6c, sp8);
    func_0208421c(&data_020fe9bc, 6, 0xC, -1, -1);
    func_02083cbc(&data_020fe9bc, 6, 0xD, &data_ov010_02202b78, &data_ov010_02202b88, sp8);
    func_0208421c(&data_020fe9bc, 6, 0xD, -1, -1);
    func_01ff98f8(sp8);
    func_01ff987c(sp8);
}
