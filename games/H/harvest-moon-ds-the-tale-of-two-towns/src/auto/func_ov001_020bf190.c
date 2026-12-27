/* compiler: dsi/1.1 -O2,p */
#include "m2c.h"

s32 func_ov001_02101870();                          /* extern */
M2C_UNK func_ov001_0212fd9c();               /* extern */
M2C_UNK func_ov001_0212fdbc();               /* extern */
extern M2C_UNK data_0204c534;

s32 func_ov001_020bf190(void) {
    s32 var_r3;

    if ((func_ov001_02101870() == 0x88) || (func_ov001_02101870() == 0x89)) {
        return 1;
    }
    func_ov001_0212fdbc(0xFA0);
    var_r3 = 0;
loop_4:
    if (M2C_FIELD(((var_r3 * 0x30) + (s32) &data_0204c534), u16 *, 0x20) != 0) {
        func_ov001_0212fd9c(0xFA0);
    } else {
        var_r3 += 1;
        if (var_r3 < 0x48) {
            goto loop_4;
        }
    }
    return 0;
}
