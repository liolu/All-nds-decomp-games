/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_02002dc8();                    /* extern */
extern void **data_027e0280;

void func_02003354(void) {
    void *temp_r2;
    void *temp_r2_2;
    void *temp_r3;

    temp_r2 = *data_027e0280;
    func_02002dc8(M2C_FIELD(temp_r2, s32 *, 0x610), M2C_FIELD(temp_r2, u16 *, 0x61A));
    temp_r3                                 = *data_027e0280;
    M2C_FIELD(temp_r3, s32 *, 0x600)        = (s32) M2C_FIELD(temp_r3, s32 *, 0x610);
    temp_r2_2                               = *data_027e0280;
    M2C_FIELD(temp_r2_2, void **, 0x608)    = temp_r2_2;
    M2C_FIELD(*data_027e0280, s32 *, 0x608) = 0;
}
