/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0201ab1c();                    /* extern */
extern M2C_UNK data_020592d0;

void func_0202af88(void *arg0) {
    M2C_UNK (*temp_r5)(s32, s32, s32);

    temp_r5 = *((M2C_UNK *) ((s8 *) &data_020592d0 + (M2C_FIELD(arg0, s32 *, 0) * 4)));
    func_0201ab1c(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0xC));
    temp_r5(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0xC));
}
