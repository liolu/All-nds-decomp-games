/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0212db64();                        /* extern */
s32 func_0212dc60();                  /* extern */
s32 func_021366d4();                                /* extern */
M2C_UNK func_021366e8();                         /* extern */
extern M2C_UNK data_ov001_0221c2b0;
extern s32 data_ov001_0221c330;
extern M2C_UNK func_ov001_022005c8;

s32 func_ov001_02200b7c(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp0;
    s32 temp_r0;
    s32 temp_r4;
    s32 temp_r6;
    s32 temp_r6_2;

    sp0                                          = arg2;
    temp_r4                                      = func_021366d4();
    temp_r0                                      = (arg1 + 0x63) & ~3;
    M2C_FIELD(&data_ov001_0221c2b0, s32 *, 0x28) = arg1;
    M2C_FIELD(&data_ov001_0221c2b0, s32 *, 8)    = temp_r0;
    temp_r6                                      = (temp_r0 + 0x2F) & ~0x1F;
    M2C_FIELD(&data_ov001_0221c2b0, s32 *, 0x3C) = temp_r6;
    temp_r6_2                                    = (temp_r6 + 0x231F) & ~0x1F;
    M2C_FIELD(&data_ov001_0221c2b0, s32 *, 0x4C) = temp_r6_2;
    M2C_FIELD(temp_r0, s32 *, 4)                 = (s32) ((temp_r6_2 + 0xDF) & ~0x1F);
    M2C_FIELD(M2C_FIELD(&data_ov001_0221c2b0, s32 *, 8), s32 *, 8) =
        (s32) ((arg1 + sp0) - M2C_FIELD(M2C_FIELD(&data_ov001_0221c2b0, s32 *, 8), s32 *, 4));
    M2C_FIELD(M2C_FIELD(&data_ov001_0221c2b0, s32 *, 8), s32 *, 0xC) = 0;
    M2C_FIELD(M2C_FIELD(&data_ov001_0221c2b0, s32 *, 8), s32 *, 0)   = 3;
    data_ov001_0221c330                                              = arg0;
    if (M2C_FIELD(&data_ov001_0221c2b0, s32 *, 0x2C) == 0) {
        if (func_0212db64(M2C_FIELD(&data_ov001_0221c2b0, s32 *, 0x3C), 0x2300) != 0) {
            func_021366e8(temp_r4);
            return 0;
        }
        M2C_FIELD(&data_ov001_0221c2b0, s32 *, 0x2C) = 1;
        goto block_4;
    }
block_4:
    if (M2C_FIELD(&data_ov001_0221c2b0, s32 *, 0x2C) == 1) {
        if (func_0212dc60(M2C_FIELD(&data_ov001_0221c2b0, s32 *, 8), &func_ov001_022005c8) != 3) {
            func_021366e8(temp_r4);
            return 0;
        }
        M2C_FIELD(&data_ov001_0221c2b0, s32 *, 0x2C) = 4;
        func_021366e8(temp_r4);
        return 1;
    }
    func_021366e8(temp_r4);
    return 0;
}
