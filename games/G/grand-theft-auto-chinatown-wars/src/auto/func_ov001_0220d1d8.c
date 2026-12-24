/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_0220cf6c();
void func_ov001_0220d0e0();
extern M2C_UNK data_ov001_0221951c;
extern M2C_UNK data_ov001_0221d8cc;

void func_ov001_0220d1d8(s8 arg0) {
    M2C_FIELD(&data_ov001_0221d8cc, s8 *, 0) = arg0;
    M2C_FIELD(&data_ov001_0221d8cc, s8 *, 2) = (s8) func_ov001_0220cf6c((s32) * (u8 *) ((s8 *) &data_ov001_0221951c + arg0));
    func_ov001_0220d0e0();
}
