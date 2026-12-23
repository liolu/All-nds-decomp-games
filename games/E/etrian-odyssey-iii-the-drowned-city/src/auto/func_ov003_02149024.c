/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201c3e8();                                /* extern */
M2C_UNK func_0207a0d4(); /* extern */
s32 func_0207acc8();                                /* extern */
void *func_020b3970();                              /* extern */
M2C_UNK func_ov000_01ff9c0c();                      /* extern */
M2C_UNK func_ov000_01ff9c40();                    /* extern */
M2C_UNK func_ov000_01ff9c98();                      /* extern */
M2C_UNK func_ov000_01ffb424(); /* extern */

s32 func_ov003_02149024(void) {
    void *temp_r0;

    temp_r0 = func_020b3970();
    if (temp_r0 == NULL) {
        return 0;
    }
    if (M2C_FIELD(temp_r0, s32 *, 0x28) == 0) {
        return 0;
    }
    func_ov000_01ff9c98();
    func_ov000_01ff9c0c();
    func_ov000_01ff9c40(0x1FU);
    func_ov000_01ffb424(2, 5, M2C_FIELD(temp_r0, s32 *, 0x20) * 0x3E8, 0, 0, 0, 1);
    func_ov000_01ffb424(2, 5, M2C_FIELD(temp_r0, s32 *, 0x24) * 0x3E8, 0, 0, 0, 1);
    if (func_0207acc8() != 0) {
        func_ov000_01ff9c98();
        func_ov000_01ff9c0c();
        func_ov000_01ff9c40(M2C_FIELD(temp_r0, u8 *, 0x54));
        func_ov000_01ffb424(2, 0, 0x2712, M2C_FIELD(temp_r0, s32 *, 0x40), 0, 0, 0xB);
        func_ov000_01ffb424(2, 0, 0x2713, M2C_FIELD(temp_r0, s32 *, 0x40), 0, 0, 0xB);
        func_ov000_01ffb424(2, 0, 0x274B, M2C_FIELD(temp_r0, s32 *, 0x40), 0, 0, 0xB);
        func_ov000_01ffb424(2, 0, 0x274C, M2C_FIELD(temp_r0, s32 *, 0x40), 0, 0, 0xB);
    }
    func_ov000_01ff9c40(M2C_FIELD(temp_r0, u8 *, 0x55));
    func_0207a0d4(0, func_0201c3e8(), 0, 0, M2C_FIELD(temp_r0, s32 *, 0x44), 0, 0xB);
    return 0;
}
