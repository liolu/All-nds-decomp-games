/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02040824();                 /* extern */
s32 func_0207c810();                                /* extern */
extern M2C_UNK data_020d2ab8;

void func_0207d55c(void *arg0) {
    s32 temp_r0;

    temp_r0 = func_0207c810();
    if (M2C_FIELD(arg0, s32 *, 0x18) != temp_r0) {
        M2C_FIELD(arg0, s32 *, 0x18) = temp_r0;
        func_02040824((M2C_UNK *) ((s8 *) &data_020d2ab8 + (temp_r0 << 6)),
                      M2C_FIELD(M2C_FIELD(arg0, void **, 4), s32 *, 0xC));
    }
}
