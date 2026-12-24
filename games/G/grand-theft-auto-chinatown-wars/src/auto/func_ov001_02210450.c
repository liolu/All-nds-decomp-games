/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02133104();                        /* extern */
M2C_UNK func_ov001_022112a8();                   /* extern */
M2C_UNK func_ov001_022112bc();              /* extern */
extern void *data_ov001_0221d91c;

void func_ov001_02210450(s32 arg0) {
    s32 var_r0;
    s32 var_r1;
    s32 var_r4;

    var_r4 = M2C_FIELD(data_ov001_0221d91c, u8 *, 0x1A) - arg0;
    if (var_r4 < 0) {
        var_r4 = 0 - var_r4;
    }
    if (var_r4 < 2) {
        var_r0 = 0;
    } else if (var_r4 < 6) {
        var_r0 = func_02133104(0x7F, 6 - var_r4);
    } else {
        var_r0 = 0x7F;
    }
    func_ov001_022112a8(var_r0);
    if (var_r4 < 2) {
        var_r1 = -0x100;
    } else if (var_r4 < 6) {
        var_r1 = func_02133104(0x200, 6 - var_r4) - 0x100;
    } else {
        var_r1 = 0x100;
    }
    func_ov001_022112bc(0xFFFF, var_r1);
}
