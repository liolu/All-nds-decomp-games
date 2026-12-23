/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0207acc8();                                /* extern */
M2C_UNK func_ov000_01ff9c0c();                      /* extern */
M2C_UNK func_ov000_01ff9c40();                    /* extern */
M2C_UNK func_ov000_01ff9c98();                      /* extern */
M2C_UNK func_ov000_01ff9ce4();                      /* extern */
M2C_UNK func_ov000_01ffb424(); /* extern */
void *func_ov003_0213c8e4();                  /* extern */
extern void *data_ov003_02166ac0;

s32 func_ov003_0213cab0(void) {
    void *temp_r6;
    void *temp_r8;

    temp_r6 = data_ov003_02166ac0;
    if (temp_r6 == NULL) {
        return 0;
    }
    func_ov000_01ff9c98();
    func_ov000_01ff9c0c();
    func_ov000_01ff9c40(0x1FU);
    func_ov000_01ffb424(2, 5, M2C_FIELD(temp_r6, s32 *, 0x14) * 0x3E8, 0, 0, 0, 1);
    func_ov000_01ffb424(2, 5, M2C_FIELD(temp_r6, s32 *, 0x18) * 0x3E8, 0, 0, 0, 1);
    if (func_0207acc8() != 0) {
        temp_r8 = func_ov003_0213c8e4(temp_r6);
        func_ov000_01ff9c98();
        func_ov000_01ff9c0c();
        func_ov000_01ff9c40(M2C_FIELD(temp_r8, u8 *, 0x14));
        func_ov000_01ffb424(2, 0, 0x2710, M2C_FIELD(temp_r8, s32 *, 4), 0, 0, 0xB);
        func_ov000_01ffb424(2, 0, 0x2711, M2C_FIELD(temp_r8, s32 *, 4), 0, 0, 0xB);
        func_ov000_01ffb424(2, 0, 0x2712, M2C_FIELD(temp_r8, s32 *, 4), 0, 0, 0xB);
        func_ov000_01ffb424(2, 0, 0x2713, M2C_FIELD(temp_r8, s32 *, 4), 0, 0, 0xB);
        func_ov000_01ff9ce4();
    }
    return 0;
}
