#include "m2c.h"

s32 func_02091ecc();                             /* extern */
M2C_UNK func_02096c7c();                /* extern */
extern s32 data_027e00c4;
extern s32 data_027e01d8;

s32 func_02093154(void *arg0) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r0       = func_02091ecc(M2C_FIELD(M2C_FIELD(arg0, void **, 4), s16 *, 8));
    temp_r5       = data_027e01d8;
    data_027e01d8 = data_027e00c4;
    func_02096c7c(temp_r0, 0x80);
    data_027e01d8               = temp_r5;
    M2C_FIELD(arg0, void **, 4) = (void *) (M2C_FIELD(arg0, void **, 4) + 0x10);
    return 1;
}
