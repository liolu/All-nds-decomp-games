/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201c3e8();                                /* extern */
M2C_UNK func_0207a0d4(); /* extern */
s32 func_0207acc8();                                /* extern */
M2C_UNK func_ov000_01ff9c0c();                      /* extern */
M2C_UNK func_ov000_01ff9c40();                    /* extern */
M2C_UNK func_ov000_01ff9c98();                      /* extern */
M2C_UNK func_ov000_01ffb424(); /* extern */
s32 func_ov003_0215356c();                          /* extern */
extern void *data_ov003_02166b00;

s32 func_ov003_02154fe8(void) {
    void *temp_r6;

    temp_r6 = data_ov003_02166b00;
    if (temp_r6 == NULL) {
        return 0;
    }
    if (func_ov003_0215356c() == 0) {
        return 0;
    }
    func_ov000_01ff9c98();
    func_ov000_01ff9c0c();
    func_ov000_01ff9c40(0x1FU);
    func_ov000_01ffb424(2, 5, M2C_FIELD(temp_r6, s32 *, 8) * 0x3E8, 0, 0, 0, 1);
    func_ov000_01ffb424(2, 5, M2C_FIELD(temp_r6, s32 *, 0xC) * 0x3E8, 0, 0, 0, 1);
    if (func_0207acc8() != 0) {
        func_ov000_01ff9c98();
        func_ov000_01ff9c0c();
        func_ov000_01ff9c40(M2C_FIELD(temp_r6, u8 *, 0x58));
        func_ov000_01ffb424(2, 0, 0x2712, M2C_FIELD(temp_r6, s32 *, 0x2C), 0, 0, 0xB);
        func_ov000_01ffb424(2, 0, 0x2713, M2C_FIELD(temp_r6, s32 *, 0x2C), 0, 0, 0xB);
        func_ov000_01ffb424(2, 0, 0x274B, M2C_FIELD(temp_r6, s32 *, 0x2C), 0, 0, 0xB);
        func_ov000_01ffb424(2, 0, 0x274C, M2C_FIELD(temp_r6, s32 *, 0x2C), 0, 0, 0xB);
    }
    func_ov000_01ff9c40(M2C_FIELD(temp_r6, u8 *, 0x59));
    func_0207a0d4(0, func_0201c3e8(), 0, 0, M2C_FIELD(temp_r6, s32 *, 0x30), 0, 0xB);
    return 0;
}
