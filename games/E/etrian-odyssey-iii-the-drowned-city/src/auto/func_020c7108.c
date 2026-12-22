/* compiler: dsi/1.1p1 */
#include "m2c.h"

void *func_02036060();                              /* extern */
M2C_UNK func_02036344();                            /* extern */
M2C_UNK func_ov000_01ff9bf0();                   /* extern */
M2C_UNK func_ov000_01ff9c0c();                      /* extern */
M2C_UNK func_ov000_01ff9c40();                    /* extern */
M2C_UNK func_ov000_01ff9c98();                      /* extern */
M2C_UNK func_ov000_01ff9ce4();                      /* extern */
M2C_UNK func_ov000_01ffa098(); /* extern */

s32 func_020c7108(void) {
    void *temp_r0;

    func_02036344();
    temp_r0 = func_02036060();
    if ((s32) M2C_FIELD(temp_r0, s32 *, 0) <= (s32) M2C_FIELD(temp_r0, s32 *, 0x10)) {
        return 0;
    }
    func_ov000_01ff9c98();
    func_ov000_01ff9c40((u8) M2C_FIELD(temp_r0, s32 *, 0xC));
    func_ov000_01ff9bf0(M2C_FIELD(temp_r0, s32 *, 4));
    func_ov000_01ffa098(0, 0, 0x100, 0xC0, 0x3C);
    func_ov000_01ff9c0c();
    func_ov000_01ff9c40(0x1FU);
    func_ov000_01ff9ce4();
    return 0;
}
