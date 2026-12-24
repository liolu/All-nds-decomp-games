/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_02214818();
s32 func_ov001_0221497c();
void func_ov001_02214bac();
extern M2C_UNK data_ov001_0221d954;

s32 func_ov001_02214c14(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r0;

    temp_r0 = func_ov001_02214818(
        arg0, (s32) * (u16 *) ((s8 *) *((M2C_UNK *) ((s8 *) &data_ov001_0221d954 + (arg0 * 4))) + (arg1 * 8)), arg2);
    func_ov001_02214bac(arg0, arg1, func_ov001_0221497c(temp_r0, 0));
    return temp_r0;
}
