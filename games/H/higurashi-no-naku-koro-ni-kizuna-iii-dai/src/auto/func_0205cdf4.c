#include "m2c.h"

void func_02010a60();
s32 func_0207f678();
void func_0208c174();
extern M2C_UNK data_020eb5e4;
extern M2C_UNK data_020eb5f0;
extern M2C_UNK data_020eb614;

void func_0205cdf4(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp20[32];
    s32 temp_r6;

    func_02010a60(sp20, &data_020eb5e4, &data_020eb5f0, arg0, /* extra? */ &data_020eb614);
    temp_r6 = (arg1 + 1) * 0x58;
    func_0207f678(sp20, 0, temp_r6, 1, 1, 1);
    func_0208c174((s32) (u8) arg1, 0x800, 1, 0x35, 0, arg2, 0x60, (s32) (u16) temp_r6, 1, 0, 0x80, 1);
}
