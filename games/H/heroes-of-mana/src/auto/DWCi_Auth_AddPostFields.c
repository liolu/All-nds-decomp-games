/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 strlen(s32 *);
s32 wcslen(s32 *);
s32 DWCi_Auth_AddCommonPostFields(s32, s32 *, s32);
s32 DWCi_Auth_FormatFields(s32 *, u64 *);
s32 DWCi_Http_AddPostItem(s32, s32 *, s32 *, s32);
extern M2C_UNK kDwcAcctcreate;
extern M2C_UNK kDwcAction;
extern M2C_UNK kDwcLogin;
extern M2C_UNK kDwcGsbrcd;
extern M2C_UNK kDwcYes;
extern M2C_UNK kDwcIswfc;
extern M2C_UNK kDwcIngamesn;
extern s32 data_ov123_020e1670;
extern u64 sAuthWifiId;
extern s32 sNetCheckDone;

s32 DWCi_Auth_AddPostFields(s32 http, s32 *gsbrcd, s32 *ingamesn) {
    u8 fields[0x98];

    if (sAuthWifiId == 0) {
        if (DWCi_Http_AddPostItem(http, &kDwcAction, &kDwcAcctcreate, strlen(&kDwcAcctcreate)) != 0) {
            return 8;
        }
        goto block_10;
    }
    if (DWCi_Http_AddPostItem(http, &kDwcAction, &kDwcLogin, strlen(&kDwcLogin)) != 0) {
        return 8;
    }
    if (DWCi_Http_AddPostItem(http, &kDwcGsbrcd, gsbrcd, strlen(gsbrcd)) != 0) {
        return 8;
    }
block_10:
    if (DWCi_Auth_FormatFields((s32 *) fields, &sAuthWifiId) == 0) {
        return 5;
    }
    if (DWCi_Auth_AddCommonPostFields(http, (s32 *) fields, sNetCheckDone) == 0) {
        return 8;
    }
    if ((data_ov123_020e1670 == 1) && (DWCi_Http_AddPostItem(http, &kDwcIswfc, &kDwcYes, strlen(&kDwcYes)) != 0)) {
        return 8;
    }
    if ((wcslen(ingamesn) != 0) && (DWCi_Http_AddPostItem(http, &kDwcIngamesn, ingamesn, wcslen(ingamesn) * 2) != 0)) {
        return 8;
    }
    return 0;
}
