#include "m2c.h"

M2C_UNK func_020a23a4();                     /* extern */
extern s32 *data_027e0058;

s32 func_02092e4c(void *arg0) {
    s16 temp_r0;
    void *temp_r1;

    temp_r1 = M2C_FIELD(arg0, void **, 4);
    temp_r0 = M2C_FIELD(temp_r1, s16 *, 8);
    func_020a23a4((u8) temp_r0, M2C_FIELD(temp_r1, s16 *, 0xA));
    M2C_FIELD((((u8) temp_r0 * 0x8C) + *data_027e0058), s8 *, 0x67C2) =
        (s8) M2C_FIELD(M2C_FIELD(arg0, void **, 4), s16 *, 0xA);
    M2C_FIELD(arg0, void **, 4) = (void *) (M2C_FIELD(arg0, void **, 4) + 0x10);
    return 1;
}
