#include "m2c.h"

s32 OS_SNPrintf(s32 *, s32, s32 *, s32, s32);
s32 strlen(s32 *);
s32 wcslen(void *);
s32 DWCi_Http_AddPostItem(s32, s32 *, s32 *, s32);
s32 DWCi_Http_AddHeaderItem(s32, s32 *, s32 *);
extern M2C_UNK data_ov123_020dc01c;
extern M2C_UNK kDwcSdkver;
extern M2C_UNK kDwcUserid;
extern M2C_UNK kDwcPasswd;
extern M2C_UNK kDwcBssid;
extern M2C_UNK kDwcApinfo;
extern M2C_UNK kDwcGamecd;
extern M2C_UNK kDwcMakercd;
extern M2C_UNK kDwcUnitcd;
extern M2C_UNK kDwcMacadr;
extern M2C_UNK kDwcLang;
extern M2C_UNK kDwcBirth;
extern M2C_UNK kDwcDevtime;
extern M2C_UNK kDwcDevname;
extern M2C_UNK kDwcSsid;
extern M2C_UNK data_ov123_020dc098;
extern M2C_UNK kDwcUserAgent;
extern M2C_UNK kDwcHTTPXGAMECD;

s32 DWCi_Auth_AddCommonPostFields(s32 http, s32 *fields, s32 isLogin) {
    u8 userAgent[36];

    OS_SNPrintf((s32 *) userAgent, 0x21, &data_ov123_020dc01c, 1, 3);
    if (DWCi_Http_AddPostItem(http, &kDwcSdkver, userAgent, strlen((s32 *) userAgent)) != 0) {
        return 0;
    }
    if (DWCi_Http_AddPostItem(http, &kDwcUserid, fields, strlen(fields)) != 0) {
        return 0;
    }
    if (DWCi_Http_AddPostItem(http, &kDwcPasswd, (u8 *) fields + 0xE, strlen((u8 *) fields + 0xE)) != 0) {
        return 0;
    }
    if (DWCi_Http_AddPostItem(http, &kDwcBssid, (u8 *) fields + 0x41, strlen((u8 *) fields + 0x41)) != 0) {
        return 0;
    }
    if (DWCi_Http_AddPostItem(http, &kDwcApinfo, (u8 *) fields + 0x6F, strlen((u8 *) fields + 0x6F)) != 0) {
        return 0;
    }
    if (DWCi_Http_AddPostItem(http, &kDwcGamecd, (u8 *) fields + 0x15, strlen((u8 *) fields + 0x15)) != 0) {
        return 0;
    }
    if (DWCi_Http_AddPostItem(http, &kDwcMakercd, (u8 *) fields + 0x1A, strlen((u8 *) fields + 0x1A)) != 0) {
        return 0;
    }
    if (DWCi_Http_AddPostItem(http, &kDwcUnitcd, (u8 *) fields + 0x1D, strlen((u8 *) fields + 0x1D)) != 0) {
        return 0;
    }
    if (DWCi_Http_AddPostItem(http, &kDwcMacadr, (u8 *) fields + 0x1F, strlen((u8 *) fields + 0x1F)) != 0) {
        return 0;
    }
    if (DWCi_Http_AddPostItem(http, &kDwcLang, (u8 *) fields + 0x2C, strlen((u8 *) fields + 0x2C)) != 0) {
        return 0;
    }
    if (DWCi_Http_AddPostItem(http, &kDwcBirth, (u8 *) fields + 0x2F, strlen((u8 *) fields + 0x2F)) != 0) {
        return 0;
    }
    if (DWCi_Http_AddPostItem(http, &kDwcDevtime, (u8 *) fields + 0x34, strlen((u8 *) fields + 0x34)) != 0) {
        return 0;
    }
    if (DWCi_Http_AddPostItem(http, &kDwcDevname, (u8 *) fields + 0x7E, wcslen((u8 *) fields + 0x7E) * 2) != 0) {
        return 0;
    }
    if ((isLogin == 1) && (DWCi_Http_AddPostItem(http, &kDwcSsid, (u8 *) fields + 0x4E, strlen((u8 *) fields + 0x4E)) != 0)) {
        return 0;
    }
    OS_SNPrintf(userAgent, 0x21, &data_ov123_020dc098, 1, 3);
    if (DWCi_Http_AddHeaderItem(http, &kDwcUserAgent, userAgent) != 0) {
        return 0;
    }
    if (DWCi_Http_AddHeaderItem(http, &kDwcHTTPXGAMECD, (u8 *) fields + 0x15) == 0) {
        return 1;
    }
    return 0;
}
