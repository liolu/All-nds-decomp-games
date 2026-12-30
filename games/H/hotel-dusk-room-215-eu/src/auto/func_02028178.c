#include "m2c.h"

void func_01ff9878();
s32 func_01ff9880();
s32 func_020847b0();
s32 func_02085ac0();
s32 func_02084d10();
s32 func_01ff98f8();
s32 func_0208a7d8();
void func_0208a888();
s32 func_01ff987c();
extern M2C_UNK data_020ef984;
extern M2C_UNK data_020ef998;
extern M2C_UNK data_020ef9ac;
extern M2C_UNK data_02101a58;

void func_02028178(void *arg0, s16 arg1, s16 arg2) {
    s32 sp8[68];
    void *temp_r0;

    func_01ff9878(sp8);
    func_01ff9880(sp8, &data_020ef984, &data_020ef998);
    M2C_FIELD(arg0, s16 *, 0x122) = arg1;
    func_020847b0(&data_02101a58, 6, (s32) M2C_FIELD(arg0, s16 *, 0x122), &data_020ef9ac, 0, sp8);
    if (arg2 != 0xFFFF) {
        temp_r0 = (void *) func_02085ac0(&data_02101a58, 6, (s32) M2C_FIELD(arg0, s16 *, 0x122));
        *(s16 *) ((s8 *) temp_r0 + M2C_FIELD(temp_r0, u16 *, 0x1C)) = arg2;
    }
    func_02084d10(&data_02101a58, 6, (s32) M2C_FIELD(arg0, s16 *, 0x122), -1, -1);
    func_01ff98f8(sp8);
    func_0208a7d8(arg0 + 0x12C, 0);
    func_0208a888(arg0 + 0x12C, 0x3DCCCCCD, 0x42700000);
    func_01ff987c(sp8);
}
