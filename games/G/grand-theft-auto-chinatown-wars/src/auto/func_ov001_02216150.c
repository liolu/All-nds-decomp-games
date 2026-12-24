/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_02214c98();              /* extern */
M2C_UNK func_ov001_02215e24();                      /* extern */
extern s32 data_ov001_0221d98c;

void func_ov001_02216150(u32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    func_ov001_02215e24();
    if (arg0 >= (u32) (data_ov001_0221d98c + 0x1A0)) {
        var_r4 = 1;
    }
    func_ov001_02214c98(M2C_FIELD((data_ov001_0221d98c + (var_r4 * 0x1A0)), s32 *, 0x19C), arg0);
}
