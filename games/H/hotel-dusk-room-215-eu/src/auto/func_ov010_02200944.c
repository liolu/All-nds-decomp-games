#include "m2c.h"

void func_01ff9878();
s32 func_01ff9880();
s32 func_020847b0();
s32 func_02084d10();
void func_01ff98f8();
void func_01ff987c();
extern M2C_UNK data_02101a58;
extern M2C_UNK data_ov010_022056e0;
extern M2C_UNK data_ov010_022056f8;
extern M2C_UNK data_ov010_02205740;
extern M2C_UNK data_ov010_02205750;
extern M2C_UNK data_ov010_0220575c;
extern M2C_UNK data_ov010_0220576c;

void func_ov010_02200944(void) {
    s32 sp8[68];

    func_01ff9878(sp8);
    func_01ff9880(sp8, &data_ov010_022056e0, &data_ov010_022056f8);
    func_020847b0(&data_02101a58, 6, 0xC, &data_ov010_02205740, &data_ov010_02205750, sp8);
    func_02084d10(&data_02101a58, 6, 0xC, -1, -1);
    func_020847b0(&data_02101a58, 6, 0xD, &data_ov010_0220575c, &data_ov010_0220576c, sp8);
    func_02084d10(&data_02101a58, 6, 0xD, -1, -1);
    func_01ff98f8(sp8);
    func_01ff987c(sp8);
}
