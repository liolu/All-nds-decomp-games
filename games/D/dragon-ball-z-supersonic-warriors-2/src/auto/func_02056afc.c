/* compiler: 1.2/sp2p3 -flag no-opt_common_subs */
#include "m2c.h"

M2C_UNK func_0200dc58(M2C_UNK, void *, M2C_UNK, s32); /* extern */
extern u8 data_020d6200;
extern void *data_020d6204;

void func_02056afc(void) {
    u32 temp_r0;
    u32 var_r1;
    void *temp_r1;
    void *temp_r1_2;
    void *temp_r1_3;
    void *temp_r1_4;
    void *temp_r2;
    void *temp_r4;

    if (data_020d6200 != 0xFF) {
        return;
    }
    temp_r4 = M2C_FIELD(data_020d6204, void **, 0x30);
    temp_r0 = M2C_FIELD(temp_r4, u32 *, 0x2058);
    if (temp_r0 >= 1U) {
        var_r1 = 0;
    } else {
        var_r1 = temp_r0 + 1;
    }
    M2C_FIELD(temp_r4, u32 *, 0x2058) = var_r1;
    if (M2C_FIELD(temp_r4, u32 *, 0x2058) == 0) {
        temp_r1                         = M2C_FIELD(temp_r4, void **, 4);
        M2C_FIELD(temp_r1, s32 *, 0x3C) = 0xA6000;
        temp_r1_2                       = temp_r1 + 0x3C;
        M2C_FIELD(temp_r1_2, s32 *, 4)  = 0x5B000;
        M2C_FIELD(temp_r1_2, s32 *, 8)  = 0x1E000;
    } else {
        temp_r1_3                         = M2C_FIELD(temp_r4, void **, 4);
        M2C_FIELD(temp_r1_3, s32 *, 0x3C) = 0xA6000;
        temp_r1_4                         = temp_r1_3 + 0x3C;
        M2C_FIELD(temp_r1_4, s32 *, 4)    = 0x9C000;
        M2C_FIELD(temp_r1_4, s32 *, 8)    = 0x1E000;
    }
    temp_r2 = temp_r4 + (M2C_FIELD(temp_r4, u32 *, 0x2058) * 4);
    func_0200dc58(0x4B, M2C_FIELD(temp_r2, void **, 8), 0, M2C_FIELD(temp_r2, s32 *, 0x10));
    func_0200dc58(0x41, temp_r4 + 0x58 + (M2C_FIELD(temp_r4, u32 *, 0x2058) << 0xC), 0, 0x800);
}
