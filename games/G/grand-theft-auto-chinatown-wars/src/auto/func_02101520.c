/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_021006c0();                                /* extern */
M2C_UNK func_0210182c();                         /* extern */
M2C_UNK func_02102dac();         /* extern */
M2C_UNK func_02103a0c();                            /* extern */
M2C_UNK func_0211dec8();                         /* extern */
extern M2C_UNK data_0216bcf8;
extern void *data_021f20bc;

s32 func_02101520(void) {
    s32 temp_r0;

    if ((data_021f20bc == NULL) || (func_021006c0() != 0) ||
        ((temp_r0 = M2C_FIELD(data_021f20bc, s32 *, 0x24), (temp_r0 != 5)) && (temp_r0 != 6))) {
        return -1;
    }
    if (M2C_FIELD(data_021f20bc, u8 *, 0x385) == 0) {
        func_02102dac(1, &data_0216bcf8, 0);
        func_02103a0c();
        func_0210182c(3);
        return 1;
    }
    M2C_FIELD(data_021f20bc, s8 *, 0x2D) = 1;
    func_0211dec8(M2C_FIELD(data_021f20bc, s32 *, 0));
    M2C_FIELD(data_021f20bc, s8 *, 0x2D) = 0;
    return 0;
}
