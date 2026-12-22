#include "m2c.h"

void *func_01ffa3dc();            /* extern */
M2C_UNK func_020a398c();                          /* extern */
extern M2C_UNK data_021204f4;
extern void **data_027e0058;

void func_020a3b58(void) {
    void *temp_r0;
    void *temp_r0_2;

    func_020a398c(M2C_FIELD(*data_027e0058, u8 *, 0x515A));
    temp_r0 = *data_027e0058;
    if (M2C_FIELD(temp_r0, u8 *, 0x5158) == M2C_FIELD(temp_r0, u8 *, 0x515A)) {
        return;
    }
    temp_r0_2                         = func_01ffa3dc(&data_021204f4, 7);
    M2C_FIELD(temp_r0_2, s16 *, 0x36) = (s16) M2C_FIELD(*data_027e0058, u8 *, 0x515A);
    M2C_FIELD(temp_r0_2, s16 *, 0x38) = 1;
}
