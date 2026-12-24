/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0200d6fc();
void func_0200ca1c();
void func_0200cbb4();
extern M2C_UNK data_02171de4;
extern M2C_UNK data_02171ed4;
extern M2C_UNK data_02172a38;

void func_0200d980(s32 arg0) {
    s32 temp_r1;
    s32 temp_r1_2;

    if (func_0200d6fc(arg0) == 0) {
        temp_r1 = M2C_FIELD(arg0, s32 *, 0x10);
        if (temp_r1 != 0) {
            if (((u32) (0x1C000000 & (M2C_FIELD(arg0, u16 *, 0xE) << 0x10)) >> 0x1A) == 5) {
                func_0200ca1c((s32) &data_02171de4, temp_r1);
            } else {
                func_0200ca1c((s32) &data_02171ed4, temp_r1);
            }
        }
        temp_r1_2 = M2C_FIELD(arg0, s32 *, 0x14);
        if (temp_r1_2 != 0) {
            func_0200cbb4((s32) &data_02172a38, temp_r1_2);
        }
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
    }
}
