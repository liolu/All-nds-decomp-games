#include "m2c.h"

void func_01ff9878();
s32 func_01ff9880();
s32 func_020833ec();
s32 func_0208394c();
void func_01ff98f8();
void func_01ff987c();
extern M2C_UNK data_020fea78;
extern M2C_UNK data_ov010_02202220;
extern M2C_UNK data_ov010_02202238;
extern M2C_UNK data_ov010_02202280;
extern M2C_UNK data_ov010_02202290;
extern M2C_UNK data_ov010_0220229c;
extern M2C_UNK data_ov010_022022ac;

void func_ov010_021fd474(void) {
    s32 sp8[68];

    func_01ff9878(sp8);
    func_01ff9880(sp8, &data_ov010_02202220, &data_ov010_02202238);
    func_020833ec(&data_020fea78, 6, 0xC, &data_ov010_02202280, &data_ov010_02202290, sp8);
    func_0208394c(&data_020fea78, 6, 0xC, -1, -1);
    func_020833ec(&data_020fea78, 6, 0xD, &data_ov010_0220229c, &data_ov010_022022ac, sp8);
    func_0208394c(&data_020fea78, 6, 0xD, -1, -1);
    func_01ff98f8(sp8);
    func_01ff987c(sp8);
}
