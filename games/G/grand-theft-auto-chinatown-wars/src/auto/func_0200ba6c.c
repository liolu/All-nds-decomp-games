/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02002db4();
void func_02002ed8();
s32 func_02002fb0();
s32 func_02136ea8();
void func_02001880();
extern M2C_UNK data_02171860;
extern M2C_UNK data_02172268;
extern M2C_UNK data_02172284;

s32 func_0200ba6c(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;

    temp_r0 = func_02002db4((s32) &data_02172268, arg1);
    temp_r4 = *((M2C_UNK *) ((s8 *) &data_02172284 + (temp_r0 * 0x14)));
    func_02002ed8((s32) &data_02172268, temp_r0);
    if (temp_r4 != 0x20) {
        return 0;
    }
    temp_r0_2 = func_02002fb0((s32) &data_02172268, arg1, (s32) &data_02171860, 0);
    if (temp_r0_2 == 0) {
        return 0;
    }
    func_02136ea8(temp_r0_2, arg0 + 4 + (arg2 << 5), 0x20);
    func_02001880(temp_r0_2);
    return 1;
}
