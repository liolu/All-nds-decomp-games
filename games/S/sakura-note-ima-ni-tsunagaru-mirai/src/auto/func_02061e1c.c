/* compiler: 2.0/sp1p5 -O2,p */
#include "m2c.h"

void func_0203c850();
extern M2C_UNK data_021bca48;

void func_02061e1c(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r1;
    temp_r5 = arg2 * 0x68;
    temp_r1 = arg1 * 0x410;
    temp_r4 = arg0 + 0x48 + temp_r1;
    temp_r1 = *(s32 *) ((s8 *) temp_r4 + temp_r5);
    if (temp_r1 == -1) {
        return;
    }
    func_0203c850(&data_021bca48, temp_r1);
    *(s32 *) ((s8 *) temp_r4 + temp_r5) = -1;
}
