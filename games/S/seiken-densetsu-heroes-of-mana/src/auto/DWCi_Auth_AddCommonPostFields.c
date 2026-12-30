#include "m2c.h"

M2C_UNK OS_SNPrintf(M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK, s32); /* extern */
s32 strlen(M2C_UNK *);                       /* extern */
s32 wcslen(void *);                          /* extern */
s32 DWCi_Http_AddPostItem(M2C_UNK, M2C_UNK *, M2C_UNK *, s32); /* extern */
s32 DWCi_Http_AddHeaderItem(M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
extern M2C_UNK data_ov123_020d78bc;
extern M2C_UNK data_ov123_020d78c8;
extern M2C_UNK data_ov123_020d78d0;
extern M2C_UNK data_ov123_020d78d8;
extern M2C_UNK data_ov123_020d78e0;
extern M2C_UNK data_ov123_020d78e8;
extern M2C_UNK data_ov123_020d78f0;
extern M2C_UNK data_ov123_020d78f8;
extern M2C_UNK data_ov123_020d7900;
extern M2C_UNK data_ov123_020d7908;
extern M2C_UNK data_ov123_020d7910;
extern M2C_UNK data_ov123_020d7918;
extern M2C_UNK data_ov123_020d7920;
extern M2C_UNK data_ov123_020d7928;
extern M2C_UNK data_ov123_020d7930;
extern M2C_UNK data_ov123_020d7938;
extern M2C_UNK data_ov123_020d7950;
extern M2C_UNK data_ov123_020d795c;

s32 DWCi_Auth_AddCommonPostFields(M2C_UNK arg0, M2C_UNK *arg1, s32 arg2) {
    u8 sp4[36];

    OS_SNPrintf((M2C_UNK *) sp4, 0x21, &data_ov123_020d78bc, 1, 2);
    if (DWCi_Http_AddPostItem(arg0, &data_ov123_020d78c8, sp4, strlen((M2C_UNK *) sp4)) != 0) {
        return 0;
    }
    if (DWCi_Http_AddPostItem(arg0, &data_ov123_020d78d0, arg1, strlen(arg1)) != 0) {
        return 0;
    }
    if (DWCi_Http_AddPostItem(arg0, &data_ov123_020d78d8, (u8 *) arg1 + 0xE, strlen((u8 *) arg1 + 0xE)) != 0) {
        return 0;
    }
    if (DWCi_Http_AddPostItem(arg0, &data_ov123_020d78e0, (u8 *) arg1 + 0x41, strlen((u8 *) arg1 + 0x41)) != 0) {
        return 0;
    }
    if (DWCi_Http_AddPostItem(arg0, &data_ov123_020d78e8, (u8 *) arg1 + 0x6F, strlen((u8 *) arg1 + 0x6F)) != 0) {
        return 0;
    }
    if (DWCi_Http_AddPostItem(arg0, &data_ov123_020d78f0, (u8 *) arg1 + 0x15, strlen((u8 *) arg1 + 0x15)) != 0) {
        return 0;
    }
    if (DWCi_Http_AddPostItem(arg0, &data_ov123_020d78f8, (u8 *) arg1 + 0x1A, strlen((u8 *) arg1 + 0x1A)) != 0) {
        return 0;
    }
    if (DWCi_Http_AddPostItem(arg0, &data_ov123_020d7900, (u8 *) arg1 + 0x1D, strlen((u8 *) arg1 + 0x1D)) != 0) {
        return 0;
    }
    if (DWCi_Http_AddPostItem(arg0, &data_ov123_020d7908, (u8 *) arg1 + 0x1F, strlen((u8 *) arg1 + 0x1F)) != 0) {
        return 0;
    }
    if (DWCi_Http_AddPostItem(arg0, &data_ov123_020d7910, (u8 *) arg1 + 0x2C, strlen((u8 *) arg1 + 0x2C)) != 0) {
        return 0;
    }
    if (DWCi_Http_AddPostItem(arg0, &data_ov123_020d7918, (u8 *) arg1 + 0x2F, strlen((u8 *) arg1 + 0x2F)) != 0) {
        return 0;
    }
    if (DWCi_Http_AddPostItem(arg0, &data_ov123_020d7920, (u8 *) arg1 + 0x34, strlen((u8 *) arg1 + 0x34)) != 0) {
        return 0;
    }
    if (DWCi_Http_AddPostItem(arg0, &data_ov123_020d7928, (u8 *) arg1 + 0x7E, wcslen((u8 *) arg1 + 0x7E) * 2) != 0) {
        return 0;
    }
    if ((arg2 == 1) &&
        (DWCi_Http_AddPostItem(arg0, &data_ov123_020d7930, (u8 *) arg1 + 0x4E, strlen((u8 *) arg1 + 0x4E)) != 0)) {
        return 0;
    }
    OS_SNPrintf(sp4, 0x21, &data_ov123_020d7938, 1, 2);
    if (DWCi_Http_AddHeaderItem(arg0, &data_ov123_020d7950, sp4) != 0) {
        return 0;
    }
    if (DWCi_Http_AddHeaderItem(arg0, &data_ov123_020d795c, (u8 *) arg1 + 0x15) == 0) {
        return 1;
    }
    return 0;
}
