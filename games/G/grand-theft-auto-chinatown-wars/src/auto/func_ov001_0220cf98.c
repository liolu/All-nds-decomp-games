/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02133104();
extern M2C_UNK data_ov001_0221d8cc;
s32 func_ov001_0220cf98(s32 arg0) {
    s32 new_var;
    new_var = func_02133104((s32) (*((u16 *) (((s8 *) (&data_ov001_0221d8cc)) + 4))), 0x1D);
    return new_var + arg0;
}
