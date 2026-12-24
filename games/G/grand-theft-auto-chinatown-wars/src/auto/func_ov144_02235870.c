/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_02007ac4();
void func_0205a9a0();
extern M2C_UNK data_027e0118;

void func_ov144_02235870(s32 arg0, s32 arg1) {
    s32 temp_r6;
    s32 temp_r7;
    s32 var_r0;

    temp_r6 = arg0 + 0x444;
    temp_r7 = arg1 * 4;
    func_02007ac4((s32) &data_027e0118, *(s32 *) ((s8 *) temp_r6 + temp_r7), 1);
    *(s32 *) ((s8 *) temp_r6 + temp_r7) = 0;
    if (arg1 == 0) {
        var_r0 = 0x85;
    } else {
        var_r0 = 0xCA;
    }
    func_0205a9a0(arg0 + (var_r0 * 4));
}
