/* compiler: 1.2/sp3 */
/* near start: 9 diffs with profile "1.2/sp3" */
/* near: 9 diffs, profile 1.2/sp3 (u8 sp0[0x98] frame); diffs in top block (ldr order / arg copies after cmp) */
#include "m2c.h"

s32 strlen(M2C_UNK *);                       /* extern */
s32 wcslen(M2C_UNK *);                       /* extern */
s32 DWCi_Auth_AddCommonPostFields(M2C_UNK, M2C_UNK *, s32);   /* extern */
s32 DWCi_Auth_FormatFields(M2C_UNK *, u64 *);      /* extern */
s32 DWCi_Http_AddPostItem(M2C_UNK, M2C_UNK *, M2C_UNK *, s32); /* extern */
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

s32 DWCi_Auth_AddPostFields(M2C_UNK arg0, M2C_UNK *arg1, M2C_UNK *arg2) {
    u8 sp0[0x98];

    if (data_ov123_020dcb58 == 0) {
        if (DWCi_Http_AddPostItem(arg0, &data_ov123_020d77dc, &data_ov123_020d77d0, strlen(&data_ov123_020d77d0)) != 0) {
            return 8;
        }
        goto block_10;
    }
    if (DWCi_Http_AddPostItem(arg0, &data_ov123_020d77dc, &data_ov123_020d77e4, strlen(&data_ov123_020d77e4)) != 0) {
        return 8;
    }
    if (DWCi_Http_AddPostItem(arg0, &data_ov123_020d77ec, arg1, strlen(arg1)) != 0) {
        return 8;
    }
block_10:
    if (DWCi_Auth_FormatFields((M2C_UNK *) sp0, &data_ov123_020dcb58) == 0) {
        return 5;
    }
    if (DWCi_Auth_AddCommonPostFields(arg0, (M2C_UNK *) sp0, data_ov123_020dcb78) == 0) {
        return 8;
    }
    if ((data_ov123_020dcb4c == 1) &&
        (DWCi_Http_AddPostItem(arg0, &data_ov123_020d77f8, &data_ov123_020d77f4, strlen(&data_ov123_020d77f4)) != 0)) {
        return 8;
    }
    if ((wcslen(arg2) != 0) && (DWCi_Http_AddPostItem(arg0, &data_ov123_020d7800, arg2, wcslen(arg2) * 2) != 0)) {
        return 8;
    }
    return 0;
}
