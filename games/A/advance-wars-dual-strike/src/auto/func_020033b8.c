/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02002dc8();                    /* extern */
M2C_UNK func_02002edc();               /* extern */
extern void **data_027e0280;

void func_020033b8(void) {
    u16 temp_r2;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r2_2;

    temp_r1 = *data_027e0280;
    temp_r2 = M2C_FIELD(temp_r1, u16 *, 0x62A);
    if (temp_r2 == 0) {
        return;
    }
    func_02002edc(M2C_FIELD(temp_r1, s32 *, 0x620), M2C_FIELD(temp_r1, s32 *, 0x624), temp_r2 * 8);
    temp_r2_2 = *data_027e0280;
    func_02002dc8(M2C_FIELD(temp_r2_2, s32 *, 0x620), M2C_FIELD(temp_r2_2, u16 *, 0x62A));
    temp_r1_2                          = *data_027e0280;
    M2C_FIELD(temp_r1_2, s32 *, 0x604) = (s32) M2C_FIELD(temp_r1_2, s32 *, 0x620);
}
