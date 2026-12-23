/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_02036060();                              /* extern */
M2C_UNK func_02036344();                            /* extern */
M2C_UNK func_ov000_01ff9c0c();                      /* extern */
M2C_UNK func_ov000_01ff9c40();                    /* extern */
M2C_UNK func_ov000_01ff9c98();                      /* extern */
M2C_UNK func_ov000_01ff9ce4();                      /* extern */
M2C_UNK func_ov000_01ffb424(); /* extern */

s32 func_ov002_0213a748(void) {
    s32 var_r8;
    void *temp_r0;

    func_02036344();
    temp_r0 = func_02036060();
    if ((s32) M2C_FIELD(temp_r0, s32 *, 0) <= (s32) M2C_FIELD(temp_r0, s32 *, 0xC)) {
        return 0;
    }
    func_ov000_01ff9c98();
    func_ov000_01ff9c40((u8) M2C_FIELD(temp_r0, s32 *, 8));
    func_ov000_01ff9c0c();
    var_r8 = 0;
    do {
        func_ov000_01ffb424(2, 0x10, var_r8 + 0x20F58, 0, 0, 0, 0x35);
        var_r8 += 1;
    } while (var_r8 < 5);
    func_ov000_01ff9c0c();
    func_ov000_01ff9c40(0x1FU);
    func_ov000_01ff9ce4();
    return 0;
}
