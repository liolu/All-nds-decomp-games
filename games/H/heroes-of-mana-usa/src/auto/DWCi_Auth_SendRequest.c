/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 OS_GetThreadPriority(s32);                      /* extern */
s32 strcmp(s32, M2C_UNK *);                  /* extern */
s32 DWCi_Auth_AddPostFields(s32, void *, void *);       /* extern */
M2C_UNK DWCi_Http_StartThread(s32, s32);              /* extern */
s32 DWCi_Http_FinishHeader(s32);                       /* extern */
s32 DWCi_Http_Create(s32);                       /* extern */
M2C_UNK DWCi_BM_GetWiFiInfo(M2C_UNK *);             /* extern */
extern M2C_UNK OSi_ThreadInfo;
extern M2C_UNK data_ov123_020dbeec;
extern M2C_UNK data_ov123_020dbfdc;
extern void *data_ov123_020e1658;
extern M2C_UNK data_ov123_020e165c;

s32 DWCi_Auth_SendRequest(s32 arg0) {
    if (strcmp(M2C_FIELD(&data_ov123_020dbeec, s32 *, 0), &data_ov123_020dbfdc) != 0) {
        M2C_FIELD(&data_ov123_020dbeec, s32 *, 0x14) = 1;
    }
    M2C_FIELD(&data_ov123_020dbeec, s32 *, 0xC)  = (s32) M2C_FIELD(data_ov123_020e1658, s32 *, 0x120C);
    M2C_FIELD(&data_ov123_020dbeec, s32 *, 0x10) = (s32) M2C_FIELD(data_ov123_020e1658, s32 *, 0x1210);
    if (DWCi_Http_Create(M2C_FIELD(data_ov123_020e1658, s32 *, 0x1314)) != 0) {
        return 4;
    }
    if (arg0 == 1) {
        DWCi_BM_GetWiFiInfo(&data_ov123_020e165c);
    }
    M2C_FIELD(data_ov123_020e1658, s32 *, 0x1004) = DWCi_Auth_AddPostFields(
        M2C_FIELD(data_ov123_020e1658, s32 *, 0x1314), data_ov123_020e1658 + 0x1200, data_ov123_020e1658 + 0x11CC);
    if (M2C_FIELD(data_ov123_020e1658, s32 *, 0x1004) != 0) {
        return 4;
    }
    if (DWCi_Http_FinishHeader(M2C_FIELD(data_ov123_020e1658, s32 *, 0x1314)) != 0) {
        return 4;
    }
    DWCi_Http_StartThread(M2C_FIELD(data_ov123_020e1658, s32 *, 0x1314),
                          OS_GetThreadPriority(M2C_FIELD(&OSi_ThreadInfo, s32 *, 4)) - 1);
    return 0;
}
