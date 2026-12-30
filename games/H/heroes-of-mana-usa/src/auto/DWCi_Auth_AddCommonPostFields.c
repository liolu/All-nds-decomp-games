#include "m2c.h"

M2C_UNK OS_SNPrintf(M2C_UNK *, M2C_UNK, M2C_UNK *, M2C_UNK, s32); /* extern */
s32 strlen(M2C_UNK *);                       /* extern */
s32 wcslen(void *);                          /* extern */
s32 DWCi_Http_AddPostItem(M2C_UNK, M2C_UNK *, M2C_UNK *, s32); /* extern */
s32 DWCi_Http_AddHeaderItem(M2C_UNK, M2C_UNK *, M2C_UNK *); /* extern */
extern M2C_UNK data_ov123_020dc01c;
extern M2C_UNK data_ov123_020dc028;
extern M2C_UNK data_ov123_020dc030;
extern M2C_UNK data_ov123_020dc038;
extern M2C_UNK data_ov123_020dc040;
extern M2C_UNK data_ov123_020dc048;
extern M2C_UNK data_ov123_020dc050;
extern M2C_UNK data_ov123_020dc058;
extern M2C_UNK data_ov123_020dc060;
extern M2C_UNK data_ov123_020dc068;
extern M2C_UNK data_ov123_020dc070;
extern M2C_UNK data_ov123_020dc078;
extern M2C_UNK data_ov123_020dc080;
extern M2C_UNK data_ov123_020dc088;
extern M2C_UNK data_ov123_020dc090;
extern M2C_UNK data_ov123_020dc098;
extern M2C_UNK data_ov123_020dc0b0;
extern M2C_UNK data_ov123_020dc0bc;

s32 DWCi_Auth_AddCommonPostFields(M2C_UNK arg0, M2C_UNK *arg1, s32 arg2) {
    u8 sp4[36];

    OS_SNPrintf((M2C_UNK *) sp4, 0x21, &data_ov123_020dc01c, 1, 3);
    if (DWCi_Http_AddPostItem(arg0, &data_ov123_020dc028, sp4, strlen((M2C_UNK *) sp4)) != 0) {
        return 0;
    }
    if (DWCi_Http_AddPostItem(arg0, &data_ov123_020dc030, arg1, strlen(arg1)) != 0) {
        return 0;
    }
    if (DWCi_Http_AddPostItem(arg0, &data_ov123_020dc038, (u8 *) arg1 + 0xE, strlen((u8 *) arg1 + 0xE)) != 0) {
        return 0;
    }
    if (DWCi_Http_AddPostItem(arg0, &data_ov123_020dc040, (u8 *) arg1 + 0x41, strlen((u8 *) arg1 + 0x41)) != 0) {
        return 0;
    }
    if (DWCi_Http_AddPostItem(arg0, &data_ov123_020dc048, (u8 *) arg1 + 0x6F, strlen((u8 *) arg1 + 0x6F)) != 0) {
        return 0;
    }
    if (DWCi_Http_AddPostItem(arg0, &data_ov123_020dc050, (u8 *) arg1 + 0x15, strlen((u8 *) arg1 + 0x15)) != 0) {
        return 0;
    }
    if (DWCi_Http_AddPostItem(arg0, &data_ov123_020dc058, (u8 *) arg1 + 0x1A, strlen((u8 *) arg1 + 0x1A)) != 0) {
        return 0;
    }
    if (DWCi_Http_AddPostItem(arg0, &data_ov123_020dc060, (u8 *) arg1 + 0x1D, strlen((u8 *) arg1 + 0x1D)) != 0) {
        return 0;
    }
    if (DWCi_Http_AddPostItem(arg0, &data_ov123_020dc068, (u8 *) arg1 + 0x1F, strlen((u8 *) arg1 + 0x1F)) != 0) {
        return 0;
    }
    if (DWCi_Http_AddPostItem(arg0, &data_ov123_020dc070, (u8 *) arg1 + 0x2C, strlen((u8 *) arg1 + 0x2C)) != 0) {
        return 0;
    }
    if (DWCi_Http_AddPostItem(arg0, &data_ov123_020dc078, (u8 *) arg1 + 0x2F, strlen((u8 *) arg1 + 0x2F)) != 0) {
        return 0;
    }
    if (DWCi_Http_AddPostItem(arg0, &data_ov123_020dc080, (u8 *) arg1 + 0x34, strlen((u8 *) arg1 + 0x34)) != 0) {
        return 0;
    }
    if (DWCi_Http_AddPostItem(arg0, &data_ov123_020dc088, (u8 *) arg1 + 0x7E, wcslen((u8 *) arg1 + 0x7E) * 2) != 0) {
        return 0;
    }
    if ((arg2 == 1) &&
        (DWCi_Http_AddPostItem(arg0, &data_ov123_020dc090, (u8 *) arg1 + 0x4E, strlen((u8 *) arg1 + 0x4E)) != 0)) {
        return 0;
    }
    OS_SNPrintf(sp4, 0x21, &data_ov123_020dc098, 1, 3);
    if (DWCi_Http_AddHeaderItem(arg0, &data_ov123_020dc0b0, sp4) != 0) {
        return 0;
    }
    if (DWCi_Http_AddHeaderItem(arg0, &data_ov123_020dc0bc, (u8 *) arg1 + 0x15) == 0) {
        return 1;
    }
    return 0;
}
