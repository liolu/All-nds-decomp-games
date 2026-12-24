/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_ov001_022146e0();
extern M2C_UNK data_ov001_0221d954;

void func_ov001_02214b94(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 temp_r4;

    temp_r4 = arg0 * 4;
    func_ov001_022146e0(*(s32 *) ((s8 *) &data_ov001_0221d954 + temp_r4), arg1, arg2, arg3);
    *(s32 *) ((s8 *) &data_ov001_0221d954 + temp_r4) = 0;
}
