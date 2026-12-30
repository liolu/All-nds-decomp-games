/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    s32 f0;
    s32 f4;
    s32 f8;
    s32 fc;
    s32 f10;
    s32 f14;
    s32 f18;
} Req;

typedef struct {
    s32 w0;
    s32 w4;
} Hd;

typedef struct {
    s32 a;
    void *cur;
} Ti;

extern u8 *data_ov123_020e16f8;
extern s32 data_ov123_020dbeec;
extern u8 data_ov123_020dc61c[];
extern u8 data_ov123_020dc63c[];
extern u8 data_ov123_020dc644[];
extern u8 data_ov123_020dc64c[];
extern Ti OSi_ThreadInfo;
s32 OS_IsThreadTerminated(void *);
void OS_Terminate(void);
s32 strcmp(s32, u8 *);
s32 DWCi_Http_Create(void *, Req *);
void DWCi_SetError(s32, s32);
s32 DWCi_Auth_FormatFieldsFromBM(u8 *);
s32 DWCi_Auth_AddCommonPostFields(void *, u8 *, s32);
void DWCi_Http_Destroy(void *);
s32 DWCi_Http_AddPostItem(void *, u8 *, u8 *, s32);
s32 DWCi_Http_FinishHeader(void *);
s32 OS_GetThreadPriority(void *);
void DWCi_Http_StartThread(void *, s32);
void MI_CpuFill8(void *, s32, s32);

s32 DWCi_Svl_GetTokenAsync(u8 *a, void *b) {
    u8 buf[0x98];
    Hd *h;
    Req r;
    *(void **) (data_ov123_020e16f8 + 0x1C1C) = b;
    MI_CpuFill8(b, 0, 0x174);
    if (*(s32 *) (data_ov123_020e16f8 + 0x1BAC) != 0) {
        if (OS_IsThreadTerminated(data_ov123_020e16f8 + 0x1B40) == 0) {
            OS_Terminate();
        }
    }
    h     = (Hd *) data_ov123_020e16f8;
    r.f0  = data_ov123_020dbeec;
    r.f4  = 0;
    r.f8  = 0x1000;
    r.fc  = h->w0;
    r.f10 = h->w4;
    if (strcmp(r.f0, data_ov123_020dc61c) != 0) {
        r.f14 = 1;
    } else {
        r.f14 = 0;
    }
    r.f18 = 0x4E20;
    if (DWCi_Http_Create((u8 *) h + 8, &r) != 0) {
        DWCi_SetError(9, -0x5E24);
        return 0;
    }
    if (DWCi_Auth_FormatFieldsFromBM(buf) == 0 || DWCi_Auth_AddCommonPostFields(data_ov123_020e16f8 + 8, buf, 0) == 0) {
        DWCi_Http_Destroy(data_ov123_020e16f8 + 8);
        DWCi_SetError(9, -0x5E24);
        return 0;
    }
    if (DWCi_Http_AddPostItem(data_ov123_020e16f8 + 8, data_ov123_020dc63c, data_ov123_020dc644, 6) != 0 ||
        DWCi_Http_AddPostItem(data_ov123_020e16f8 + 8, data_ov123_020dc64c, a, 4) != 0) {
        DWCi_Http_Destroy(data_ov123_020e16f8 + 8);
        DWCi_SetError(9, -0x5E24);
        return 0;
    }
    if (DWCi_Http_FinishHeader(data_ov123_020e16f8 + 8) != 0) {
        DWCi_Http_Destroy(data_ov123_020e16f8 + 8);
        DWCi_SetError(9, -0x5E24);
        return 0;
    }
    DWCi_Http_StartThread(data_ov123_020e16f8 + 8, OS_GetThreadPriority(OSi_ThreadInfo.cur) - 1);
    if (*(s32 *) (data_ov123_020e16f8 + 0x1BAC) != 0) {
        return 1;
    }
    DWCi_Http_Destroy(data_ov123_020e16f8 + 8);
    DWCi_SetError(9, -0x5E24);
    return 0;
}
