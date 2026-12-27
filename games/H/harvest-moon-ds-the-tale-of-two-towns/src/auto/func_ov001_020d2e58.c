/* compiler: dsi/1.2 */
#include "m2c.h"

void *func_0200c0bc();                              /* extern */
M2C_UNK func_ov001_020cbc14();               /* extern */
M2C_UNK func_ov001_020d3384();                      /* extern */
M2C_UNK func_ov001_020d33d0();              /* extern */
M2C_UNK func_ov001_020efa90();      /* extern */
s32 func_ov001_0212aaf4();                   /* extern */
s32 func_ov001_0214177c();                       /* extern */

s32 func_ov001_020d2e58(s32 arg0) {
    s32 var_r5;

    var_r5 = 0;
    func_ov001_020efa90(0, 0x42);
    func_ov001_020efa90(1, 0x80);
    func_ov001_020cbc14(0x7E);
    func_ov001_020d3384();
    if ((func_ov001_0212aaf4(1) == 0) && ((s32) M2C_FIELD(func_0200c0bc(), s8 *, 7) < 0x15)) {
        do {
            func_ov001_020d33d0(var_r5, func_ov001_0214177c(var_r5));
            var_r5 += 1;
        } while (var_r5 < 6);
    }
    return arg0;
}
