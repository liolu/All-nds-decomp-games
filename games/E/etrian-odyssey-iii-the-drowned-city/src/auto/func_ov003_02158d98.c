/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201c3e8();                                /* extern */
M2C_UNK func_0207a0d4(); /* extern */
M2C_UNK func_ov000_01ff9c0c();                      /* extern */
M2C_UNK func_ov000_01ff9c40();                    /* extern */
M2C_UNK func_ov000_01ff9c98();                      /* extern */
M2C_UNK func_ov000_01ffb424(); /* extern */
void *func_ov003_02158858();                        /* extern */

s32 func_ov003_02158d98(void) {
    s32 var_r8;
    void *temp_r0;

    temp_r0 = func_ov003_02158858();
    if (temp_r0 == NULL) {
        return 0;
    }
    if (M2C_FIELD(temp_r0, s32 *, 0x70) == 0) {
        return 0;
    }
    func_ov000_01ff9c98();
    func_ov000_01ff9c0c();
    func_ov000_01ff9c40(0x1FU);
    var_r8 = 0;
    do {
        func_ov000_01ffb424(2, 5, M2C_FIELD((temp_r0 + (var_r8 * 4)), s32 *, 0x14) * 0x3E8, 0, 0, 0, 1);
        var_r8 += 1;
    } while (var_r8 < 2);
    func_ov000_01ff9c98();
    func_ov000_01ff9c40(M2C_FIELD(temp_r0, u8 *, 0x8F));
    func_ov000_01ff9c0c();
    func_ov000_01ffb424(2, 0, 0x2712, M2C_FIELD(temp_r0, s32 *, 0x34), 0, 0, 0xB);
    func_ov000_01ffb424(2, 0, 0x2713, M2C_FIELD(temp_r0, s32 *, 0x34), 0, 0, 0xB);
    func_ov000_01ffb424(2, 0, 0x274B, M2C_FIELD(temp_r0, s32 *, 0x34), 0, 0, 0xB);
    func_ov000_01ffb424(2, 0, 0x274C, M2C_FIELD(temp_r0, s32 *, 0x34), 0, 0, 0xB);
    func_ov000_01ff9c40(M2C_FIELD(temp_r0, u8 *, 0x90));
    func_0207a0d4(0, func_0201c3e8(), 0, 0, M2C_FIELD(temp_r0, s32 *, 0x38), 0, 0xB);
    return 0;
}
