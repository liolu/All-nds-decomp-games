#include "m2c.h"

M2C_UNK func_020b577c();                         /* extern */
extern s32 *data_027e0058;

s32 func_02093aa0(void *arg0) {
    s32 temp_r3;
    u8 temp_r2_2;
    void *temp_r2;

    temp_r2   = M2C_FIELD(arg0, void **, 4);
    temp_r3   = *data_027e0058;
    temp_r2_2 = M2C_FIELD((temp_r3 + (M2C_FIELD(temp_r2, s16 *, 8) +
                                      M2C_FIELD((temp_r3 + (M2C_FIELD(temp_r2, s16 *, 0xA) * 2)), u16 *, 0x3758))),
                          u8 *, 0x508);
    if (temp_r2_2 != 0) {
        func_020b577c((temp_r2_2 * 0xE) + (temp_r3 + 0x59A4));
    }
    M2C_FIELD(arg0, void **, 4) = (void *) (M2C_FIELD(arg0, void **, 4) + 0x10);
    return 1;
}
