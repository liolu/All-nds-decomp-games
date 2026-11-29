/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_ov123_020a9dd4(M2C_UNK);               /* extern */
M2C_UNK func_ov123_020b309c();                      /* extern */
M2C_UNK func_ov123_020b3138();                      /* extern */
M2C_UNK func_ov123_020b31c4(M2C_UNK);               /* extern */
M2C_UNK func_ov123_020b3328();                      /* extern */
M2C_UNK func_ov123_020bdff4();                      /* extern */
M2C_UNK func_ov123_020bf32c(M2C_UNK);               /* extern */
s32 func_ov123_020c62bc(M2C_UNK *);                 /* extern */
s32 func_ov123_020c6394(M2C_UNK *);                 /* extern */
s32 func_ov123_020c646c(M2C_UNK);                   /* extern */
s32 func_ov123_020c6490(M2C_UNK);                   /* extern */
s32 func_ov123_020c64b4(M2C_UNK);                   /* extern */
extern M2C_UNK data_ov123_020d377c;
extern M2C_UNK data_ov123_020d3cdc;
extern s8 data_ov123_020dfb0c;
extern void *data_ov123_020dfb14;

void func_ov123_020b3fac(void) {
    M2C_UNK *var_r5_2;
    s32 var_r5;
    s32 var_r4_2;
    M2C_UNK *var_r4;

    if (M2C_FIELD(data_ov123_020dfb14, s32 *, 0x38) != 0) {
        return;
    }
    if (M2C_FIELD(data_ov123_020dfb14, u8 *, 0x57) != 0) {
        return;
    }
    if (func_ov123_020c6394(&data_ov123_020d3cdc) != 0) {
        M2C_FIELD(data_ov123_020dfb14, s8 *, 0x50) = -1;
        var_r4                                     = &data_ov123_020d377c;
        var_r5                                     = 0;
    loop_6:
        if (func_ov123_020c6394(var_r4) != 0) {
            if (var_r5 < 4) {
                M2C_FIELD(data_ov123_020dfb14, s8 *, 0x50) = (s8) var_r5;
                goto block_11;
            }
            func_ov123_020a9dd4(1);
            data_ov123_020dfb0c = (s8) var_r5;
            func_ov123_020b3328();
            return;
        }
        var_r5 += 1;
        var_r4 = (void *) ((u8 *) (u8 *) var_r4 + 8);
        if ((u32) var_r5 >= 5U) {
            goto block_11;
        }
        goto loop_6;
    }
block_11:
    if (func_ov123_020c62bc(&data_ov123_020d3cdc) != 0) {
        var_r5_2 = &data_ov123_020d377c;
        var_r4_2 = 0;
    loop_13:
        if (func_ov123_020c62bc(var_r5_2) != 0) {
            if (M2C_FIELD(data_ov123_020dfb14, s8 *, 0x50) == var_r4_2) {
                if (var_r4_2 >= (s32) M2C_FIELD(data_ov123_020dfb14, u8 *, 0x51)) {
                    func_ov123_020bf32c(9);
                    goto block_19;
                }
                func_ov123_020a9dd4(1);
                data_ov123_020dfb0c = (s8) var_r4_2;
                func_ov123_020b3328();
                return;
            }
            goto block_19;
        }
        var_r4_2 += 1;
        var_r5_2 = (void *) ((u8 *) (u8 *) var_r5_2 + 8);
        if (var_r4_2 >= 4) {
            goto block_19;
        }
        goto loop_13;
    }
block_19:
    if (func_ov123_020c64b4(1) != 0) {
        func_ov123_020a9dd4(1);
        func_ov123_020bdff4();
        return;
    }
    if (func_ov123_020c64b4(2) != 0) {
        func_ov123_020a9dd4(0);
        return;
    }
    if (func_ov123_020c6490(0x200) != 0) {
        func_ov123_020b309c();
        return;
    }
    if (func_ov123_020c646c(0x200) != 0) {
        M2C_FIELD(data_ov123_020dfb14, s8 *, 0x59) = 0;
        return;
    }
    if (func_ov123_020c6490(0x100) != 0) {
        func_ov123_020b3138();
        return;
    }
    if (func_ov123_020c646c(0x100) != 0) {
        M2C_FIELD(data_ov123_020dfb14, s8 *, 0x59) = 0;
        return;
    }
    if (func_ov123_020c6490(0x40) != 0) {
        func_ov123_020b31c4(1);
        return;
    }
    if (func_ov123_020c646c(0x40) != 0) {
        M2C_FIELD(data_ov123_020dfb14, s8 *, 0x59) = 0;
        return;
    }
    if (func_ov123_020c6490(0x80) != 0) {
        func_ov123_020b31c4(3);
        return;
    }
    if (func_ov123_020c646c(0x80) != 0) {
        M2C_FIELD(data_ov123_020dfb14, s8 *, 0x59) = 0;
    }
}
