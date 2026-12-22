#include "m2c.h"

M2C_UNK func_020a6718();                            /* extern */
M2C_UNK func_020cfd28();                            /* extern */
extern s32 *data_027e0058;

s32 func_02093980(void *arg0) {
    s32 temp_r3;
    void *temp_r2;

    temp_r2 = M2C_FIELD(arg0, void **, 4);
    temp_r3 = *data_027e0058;
    if (M2C_FIELD((temp_r3 + (M2C_FIELD(temp_r2, s16 *, 8) +
                              M2C_FIELD((temp_r3 + (M2C_FIELD(temp_r2, s16 *, 0xA) * 2)), u16 *, 0x3758))),
                  u8 *, 0x508) != 0) {
        func_020a6718();
        func_020cfd28();
    }
    M2C_FIELD(arg0, void **, 4) = (void *) (M2C_FIELD(arg0, void **, 4) + 0x10);
    return 1;
}
