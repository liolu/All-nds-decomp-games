/* compiler: 1.2/sp3 */
/* near start: 9 diffs with profile "1.2/sp3" */
/* near: 9 diffs, profile 1.2/sp3 (u8 sp0[0x98] frame); diffs in top block (ldr order / arg copies after cmp) */
#include "m2c.h"

s32 func_020274a4(M2C_UNK *);                       /* extern */
s32 func_0202b504(M2C_UNK *);                       /* extern */
s32 func_ov123_02091890(M2C_UNK, M2C_UNK *, s32);   /* extern */
s32 func_ov123_02091bdc(M2C_UNK *, u64 *);      /* extern */
s32 func_ov123_020927cc(M2C_UNK, M2C_UNK *, M2C_UNK *, s32); /* extern */
extern M2C_UNK data_ov123_020d77d0;
extern M2C_UNK data_ov123_020d77dc;
extern M2C_UNK data_ov123_020d77e4;
extern M2C_UNK data_ov123_020d77ec;
extern M2C_UNK data_ov123_020d77f4;
extern M2C_UNK data_ov123_020d77f8;
extern M2C_UNK data_ov123_020d7800;
extern s32 data_ov123_020dcb4c;
extern u64 data_ov123_020dcb58;
extern s32 data_ov123_020dcb78;

s32 func_ov123_020909c4(M2C_UNK arg0, M2C_UNK *arg1, M2C_UNK *arg2) {
    u8 sp0[0x98];

    if (data_ov123_020dcb58 == 0) {
        if (func_ov123_020927cc(arg0, &data_ov123_020d77dc, &data_ov123_020d77d0, func_020274a4(&data_ov123_020d77d0)) != 0) {
            return 8;
        }
        goto block_10;
    }
    if (func_ov123_020927cc(arg0, &data_ov123_020d77dc, &data_ov123_020d77e4, func_020274a4(&data_ov123_020d77e4)) != 0) {
        return 8;
    }
    if (func_ov123_020927cc(arg0, &data_ov123_020d77ec, arg1, func_020274a4(arg1)) != 0) {
        return 8;
    }
block_10:
    if (func_ov123_02091bdc((M2C_UNK *) sp0, &data_ov123_020dcb58) == 0) {
        return 5;
    }
    if (func_ov123_02091890(arg0, (M2C_UNK *) sp0, data_ov123_020dcb78) == 0) {
        return 8;
    }
    if ((data_ov123_020dcb4c == 1) &&
        (func_ov123_020927cc(arg0, &data_ov123_020d77f8, &data_ov123_020d77f4, func_020274a4(&data_ov123_020d77f4)) != 0)) {
        return 8;
    }
    if ((func_0202b504(arg2) != 0) && (func_ov123_020927cc(arg0, &data_ov123_020d7800, arg2, func_0202b504(arg2) * 2) != 0)) {
        return 8;
    }
    return 0;
}
