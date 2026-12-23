/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_021144fc();                    /* extern */
extern M2C_UNK data_02133dcc;

void func_0210d5e0(void *arg0) {
    M2C_UNK (*temp_r5)(s32, s32, s32);

    temp_r5 = *((M2C_UNK *) ((s8 *) &data_02133dcc + (M2C_FIELD(arg0, s32 *, 0) * 4)));
    func_021144fc(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0xC));
    temp_r5(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), M2C_FIELD(arg0, s32 *, 0xC));
}
