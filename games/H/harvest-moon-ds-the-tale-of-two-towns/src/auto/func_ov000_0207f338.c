/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_0201cb78();                    /* extern */
M2C_UNK func_ov000_020806e4();                   /* extern */
M2C_UNK func_ov000_02080704();              /* extern */
extern void *data_ov000_0208ed1c;

void func_ov000_0207f338(s32 arg0) {
    s32 var_r0;
    s32 var_r1;
    s32 var_r4;

    var_r4 = M2C_FIELD(data_ov000_0208ed1c, u8 *, 0x1A) - arg0;
    if (var_r4 < 0) {
        var_r4 = 0 - var_r4;
    }
    if (var_r4 < 2) {
        var_r0 = 0;
    } else {
        var_r0 = 0x7F;
        if (var_r4 < 6) {
            var_r0 = func_0201cb78(0x7F, 6 - var_r4);
        }
    }
    func_ov000_020806e4(var_r0);
    if (var_r4 < 2) {
        var_r1 = -0x100;
    } else if (var_r4 >= 6) {
        var_r1 = 0x100;
    } else {
        var_r1 = func_0201cb78(0x200, 6 - var_r4) - 0x100;
    }
    func_ov000_02080704(0xFFFF, var_r1);
}
