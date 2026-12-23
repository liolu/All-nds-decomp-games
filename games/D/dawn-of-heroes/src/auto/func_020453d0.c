/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_020c0fd4;
extern M2C_UNK data_020c0fd8;

s32 func_020453d0(void *arg0) {
    void *temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
        return 0;
    }
    if ((u32) (data_020c0fd4 + M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), u16 *, 6)) > 0x400U) {
        return 0;
    }
    if (M2C_FIELD(arg0, void **, 0x1C) == NULL) {
        M2C_FIELD(arg0, void **, 0x1C) = (void *) ((M2C_UNK *) ((s8 *) &data_020c0fd8 + (data_020c0fd4 * 2)));
        data_020c0fd4 += M2C_FIELD(M2C_FIELD(arg0, void **, 0x14), u16 *, 6);
    }
    temp_r0 = M2C_FIELD(arg0, void **, 0x14);
    M2C_FIELD(M2C_FIELD(temp_r0, void **, 0), M2C_UNK(**)(void *, u16, void *), 0xC)(temp_r0, M2C_FIELD(arg0, u16 *, 0xC),
                                                                                     M2C_FIELD(arg0, void **, 0x1C));
    M2C_FIELD(arg0, s8 *, 0xF) = 1;
    return 1;
}
