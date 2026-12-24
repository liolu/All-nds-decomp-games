/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_0221463c();       /* extern */
extern M2C_UNK data_ov001_0221d954;

void func_ov001_02214b74(s32 arg0, s32 arg1) {
    M2C_UNK sp0;

    *((M2C_UNK *) ((s8 *) &data_ov001_0221d954 + (arg0 * 4))) = func_ov001_0221463c(arg1, &sp0, 4);
}
