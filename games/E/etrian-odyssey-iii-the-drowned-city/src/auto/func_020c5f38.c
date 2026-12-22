/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_ov000_01ff9c0c();                      /* extern */
M2C_UNK func_ov000_01ff9c40();                    /* extern */
M2C_UNK func_ov000_01ff9c98();                      /* extern */
M2C_UNK func_ov000_01ffb424(); /* extern */
extern void *data_02136658;

s32 func_020c5f38(void) {
    void *temp_r5;

    temp_r5 = data_02136658;
    if (temp_r5 == NULL) {
        return 0;
    }
    if (M2C_FIELD(temp_r5, s32 *, 0xC) == 0) {
        return 0;
    }
    func_ov000_01ff9c98();
    func_ov000_01ff9c40(M2C_FIELD(temp_r5, u8 *, 0x10));
    func_ov000_01ff9c0c();
    func_ov000_01ffb424(2, 0x10, M2C_FIELD(M2C_FIELD(temp_r5, void **, 8), s32 *, 0x14) * 0x3E8, 0, 0, 0, 0x29);
    return 0;
}
