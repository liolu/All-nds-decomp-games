#include "m2c.h"

void func_ov024_02205a8c();
void func_01ff9878();
s32 func_01ff9880();
s32 func_020847b0();
s32 func_02084d10();
void func_01ff98f8();
void func_01ff987c();
extern M2C_UNK data_02101a58;
extern M2C_UNK data_ov024_02206b98;
extern M2C_UNK data_ov024_02207280;
extern M2C_UNK data_ov024_0220729c;

void func_ov024_022059e8(s32 arg0, s32 arg1) {
    s32 sp10[68];
    s32 sp8[2];

    func_ov024_02205a8c(arg0);
    (*(s32 *) sp8)           = M2C_FIELD(&data_ov024_02206b98, s32 *, 8);
    M2C_FIELD(sp8, s32 *, 4) = M2C_FIELD(&data_ov024_02206b98, s32 *, 0xC);
    func_01ff9878(sp10);
    func_01ff9880(sp10, &data_ov024_02207280, &data_ov024_0220729c);
    func_020847b0(&data_02101a58, 6, 0xF, (sp8)[arg1], 0, sp10);
    func_02084d10(&data_02101a58, 6, 0xF, -1, -1);
    func_01ff98f8(sp10);
    func_01ff987c(sp10);
}
