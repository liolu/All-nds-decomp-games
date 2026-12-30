/* compiler: 1.2/sp3 */
#include "m2c.h"

extern void *sSvlWork;
extern u8 kDwcDate2;
extern u8 kDwcHttpresult4;
extern u8 kDwcReturncd3;
extern u8 data_ov123_020dc5f8;
extern u8 data_ov123_020dc600;
extern u8 data_ov123_020dc610;
extern s32 errno;

s32 DWCi_Http_ParseResponse(void *a, s32 b);
void DWCi_SetError(s32 a, s32 b);
s32 DWCi_Http_GetEntry(void *a, void *b);
void DWCi_ParseServerDate(void);
s32 atol(void *s);
s32 DWCi_Http_GetBase64Entry(void *a, void *b, void *c, s32 d);

s32 DWCi_Svl_ReadResponse(void) {
    u8 *r4;
    signed char statusStr;
    s32 r2;
    s32 ok;

    r4 = (u8 *) sSvlWork + 8;
    if (DWCi_Http_ParseResponse(r4, 0) == 0) {
        DWCi_SetError(0x10, 0xFFFF9DF3);
        return 0;
    }
    if (DWCi_Http_GetEntry(r4, &kDwcDate2) != 0) {
        DWCi_ParseServerDate();
    }
    ok = DWCi_Http_GetEntry(r4, &kDwcHttpresult4);
    if (ok == 0) {
        DWCi_SetError(0x10, 0xFFFF9DF3);
        return 0;
    }
    r2 = atol((void *) ok);
    if (errno == 0x22) {
        DWCi_SetError(0x10, 0xFFFF9DF3);
        return 0;
    }
    if (r2 != 0xC8) {
        DWCi_SetError(0x10, (s32) 0xFFFF9E58 - r2);
        return 0;
    }
    if (DWCi_Http_GetBase64Entry(r4, &kDwcReturncd3, &statusStr, 4) <= 0) {
        DWCi_SetError(0x10, 0xFFFF9DF3);
        return 0;
    }
    r2 = atol(&statusStr);
    if (errno == 0x22) {
        DWCi_SetError(0x10, 0xFFFF9DF3);
        return 0;
    }
    if (r2 >= 0x64) {
        DWCi_SetError(0x10, (s32) 0xFFFFA240 - r2);
        return 0;
    }
    DWCi_Http_GetBase64Entry(r4, &data_ov123_020dc5f8, *(u8 **) ((u8 *) sSvlWork + 0x1C1C) + 4, 0x40);
    DWCi_Http_GetBase64Entry(r4, &data_ov123_020dc600, *(u8 **) ((u8 *) sSvlWork + 0x1C1C) + 0x45, 0x12C);
    DWCi_Http_GetBase64Entry(r4, &data_ov123_020dc610, &statusStr, 1);
    if (statusStr == 0x59) {
        *(s32 *) *(u8 **) ((u8 *) sSvlWork + 0x1C1C) = 1;
    } else {
        *(s32 *) *(u8 **) ((u8 *) sSvlWork + 0x1C1C) = 0;
    }
    return 1;
}
