/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02214c98();                   /* extern */
extern s32 data_ov001_0221d9c4;

void func_ov001_02216540(s32 arg0, s32 arg1) {
    func_ov001_02214c98(M2C_FIELD((data_ov001_0221d9c4 + (arg0 << 6)), s32 *, 4), arg1);
}
