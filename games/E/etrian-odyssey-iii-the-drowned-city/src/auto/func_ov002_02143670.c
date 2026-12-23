/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0203cf04();                            /* extern */
M2C_UNK func_02079f34(); /* extern */
M2C_UNK func_ov000_01ff9bf0();                   /* extern */
M2C_UNK func_ov000_01ff9c0c();                      /* extern */
M2C_UNK func_ov000_01ff9c40();               /* extern */
M2C_UNK func_ov000_01ff9c98();                      /* extern */
M2C_UNK func_ov000_01ffb424(); /* extern */
void *func_ov002_021434fc();                        /* extern */

s32 func_ov002_02143670(void) {
    void *temp_r0;

    func_0203cf04();
    temp_r0 = func_ov002_021434fc();
    if (M2C_FIELD(temp_r0, s32 *, 0) == 0) {
        return 0;
    }
    func_ov000_01ff9c40(0x1F);
    func_ov000_01ff9c0c();
    func_ov000_01ff9c98();
    func_ov000_01ffb424(2, 0, 0xBBD, M2C_FIELD(temp_r0, s32 *, 8), 0, 0, 0x38);
    func_ov000_01ffb424(2, 0, 0xBBE, M2C_FIELD(temp_r0, s32 *, 8), 0, 0, 0x38);
    func_ov000_01ffb424(2, 0, 0xBBF, M2C_FIELD(temp_r0, s32 *, 8), 0, 0, 0x38);
    func_ov000_01ff9c98();
    func_ov000_01ffb424(2, 0, 0xBC0, M2C_FIELD(temp_r0, s32 *, 8), 0, 0, 0x35);
    func_ov000_01ffb424(2, 9, 0x1B58, M2C_FIELD(temp_r0, s32 *, 8), 0, 0, 0x35);
    func_ov000_01ffb424(2, 9, 0x1B59, M2C_FIELD(temp_r0, s32 *, 8), 0, 0, 0x35);
    func_ov000_01ffb424(2, 9, 0x1B5A, M2C_FIELD(temp_r0, s32 *, 8), 0, 0, 0x35);
    func_ov000_01ffb424(2, 9, 0x1B5B, M2C_FIELD(temp_r0, s32 *, 8), 0, 0, 0x35);
    func_ov000_01ff9c98();
    func_ov000_01ffb424(2, 9, 0x1B5C, M2C_FIELD(temp_r0, s32 *, 8), 0, 0, 0x37);
    func_ov000_01ffb424(2, 9, 0x1B5D, M2C_FIELD(temp_r0, s32 *, 8), 0, 0, 0x37);
    func_ov000_01ff9c98();
    func_ov000_01ff9c40(0x1F);
    func_ov000_01ff9bf0(0xF8F880FF);
    func_02079f34(M2C_FIELD(temp_r0, s32 *, 0x10), M2C_FIELD(temp_r0, s32 *, 8) + 0x30, 2, 0x38, 1, 0);
    return 0;
}
