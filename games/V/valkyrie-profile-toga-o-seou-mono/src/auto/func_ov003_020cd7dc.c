/* compiler: 2.0/sp2p2 */
#include "m2c.h"

M2C_UNK func_02080104();                            /* extern */

void func_ov003_020cd7dc(void *arg0, s8 arg1) {
    s32 temp_r1_3;
    s32 var_r2;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r2;
    void *temp_r2_2;

    func_02080104();
    temp_r1                        = M2C_FIELD(arg0, void **, 0x3C);
    var_r2                         = 0;
    M2C_FIELD(temp_r1, s8 *, 0x75) = 0;
    M2C_FIELD(temp_r1, s8 *, 0x1A) = 1;
    do {
        temp_r1_2 = ((void **) ((s8 *) arg0 + 0xD4))[var_r2];
        var_r2 += 1;
        M2C_FIELD(temp_r1_2, s8 *, 0x1C) = arg1;
        M2C_FIELD(temp_r1_2, s8 *, 0x1A) = 1;
    } while (var_r2 < 2);
    if (arg1 == 0) {
        return;
    }
    temp_r1_3 = M2C_FIELD(arg0, s32 *, 0xBC);
    if ((temp_r1_3 > 0) && (temp_r1_3 <= (s32) M2C_FIELD(arg0, s32 *, 0xA4))) {
        temp_r2                         = M2C_FIELD(M2C_FIELD(arg0, void **, 0xD0), void **, 0x20);
        M2C_FIELD(temp_r2, s8 *, 0x12C) = (s8) * (s16 *) ((s8 *) M2C_FIELD(arg0, s32 *, 0xDC) + ((temp_r1_3 - 1) * 8));
        M2C_FIELD(temp_r2, s8 *, 0x12F) = 3;
        return;
    }
    temp_r2_2                         = M2C_FIELD(M2C_FIELD(arg0, void **, 0xD0), void **, 0x20);
    M2C_FIELD(temp_r2_2, s8 *, 0x12C) = 0;
    M2C_FIELD(temp_r2_2, s8 *, 0x12F) = 3;
}
