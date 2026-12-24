/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_0200c420();
void func_02007ac4();
extern M2C_UNK data_027e0118;

void func_ov131_02235248(s32 arg0, s32 arg1) {
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r5;

    temp_r5 = arg1 * 4;
    temp_r4 = arg0 + 0xB0;
    temp_r0 = *(s32 *) ((s8 *) temp_r4 + temp_r5);
    if (temp_r0 != 0) {
        func_0200c420(temp_r0, 0);
        func_02007ac4((s32) &data_027e0118, *(s32 *) ((s8 *) temp_r4 + temp_r5), 1);
        *(s32 *) ((s8 *) temp_r4 + temp_r5) = 0;
    }
}
