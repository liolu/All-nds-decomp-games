/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_ov001_022055a8();                   /* extern */
M2C_UNK func_ov001_02211290();                   /* extern */
extern void *data_ov001_0221d83c;

void func_ov001_022050e0(void) {
    s32 var_r0;

    if (M2C_FIELD(data_ov001_0221d83c, u8 *, 0x11D) != 1) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    func_ov001_022055a8(var_r0);
    func_ov001_02211290(1);
}
