/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef void *(*AllocFn)(const char *, s32);
typedef void (*FreeFn)(const char *, void *, s32);

typedef struct Ctx {
    u8 pad0[0x1004];
    s32 err;             /* 0x1004 */
    u8 pad1008[0x100];
    AllocFn alloc;       /* 0x1108 */
    FreeFn free;         /* 0x110c */
    u8 pad1110[4];
    char *p114;          /* 0x1114 */
    char *p118;          /* 0x1118 */
} Ctx;

typedef struct Http {
    u8 pad0[0x1020];
    s32 state;           /* 0x1020 */
    u8 pad1024[0x108];
    s32 f112c;           /* 0x112c */
    u8 pad1130[0x8d8];
    char *loc;           /* 0x1a08 */
    u8 pad1a0c[0x12c];
    u8 thread[0x6c];     /* 0x1b38 */
    s32 f1ba4;           /* 0x1ba4 */
} Http;

typedef struct Req {
    char *url;           /* 0x00 */
    s32 f4;              /* 0x04 */
    s32 size;            /* 0x08 */
    AllocFn alloc;       /* 0x0c */
    FreeFn free;         /* 0x10 */
    s32 f14;             /* 0x14 */
    s32 timeout;         /* 0x18 */
} Req;

typedef struct Conn {
    s16 f0;
    u8 pad2[0x32];
    s8 f34;
    u8 pad35[0xb];
    AllocFn alloc;       /* 0x40 */
    FreeFn free;         /* 0x44 */
} Conn;

typedef struct {
    u8 pad[4];
    s32 priority;
} ThreadInfo;

s32 OS_GetThreadPriority(s32);
void OS_JoinThread(void *);
void OS_Sleep(s32);
s32 strlen(const char *);
void strncpy(char *, const char *, s32);
s32 strcmp(const char *, const char *);
s32 atol(const char *);
void DWCi_Auth_GetResult(s32 *);
s32 DWCi_Auth_GetState(void);
void DWCi_Auth_Join(void);
void DWCi_Auth_Destroy(void);
s32 DWCi_Auth_Start(Conn *, Http *);
s32 DWCi_Auth_AddCommonPostFields(Http *, u8 *, s32);
s32 DWCi_Auth_FormatFieldsFromBM(u8 *);
s32 DWCi_Http_GetBase64Entry(Http *, const char *, char *, s32);
const char *DWCi_Http_GetEntry(Http *, const char *);
s32 DWCi_Http_ParseResponse(Http *, s32);
s32 DWCi_Http_AddString(Http *, char *);
s32 DWCi_Http_AddPostItem(Http *, const char *, const char *, s32);
void DWCi_Http_Destroy(Http *);
void DWCi_Http_StartThread(Http *, s32);
s32 DWCi_Http_FinishHeader(Http *);
s32 DWCi_Http_Create(Http *, Req *);
void DWCi_NetCheck_SetState(s32);
void DWCi_BM_GetWiFiInfo(u64 *);

extern ThreadInfo OSi_ThreadInfo;
extern s32 errno;
extern char *sDwcAuthConfig;
extern char *sNetCheckUrl;
extern char kDwcAllocDWCnetcheckBody302[];
extern char data_ov123_020dc408[];
extern char kDwcAllocUrl[];
extern char kDwcAllocDataLen[];
extern char kDwcAllocWaitLen[];
extern char kDwcAllocDWCnetcheckBodyWayport[];
extern char kDwcHttpresult3[];
extern char kDwcNetCheckNasUrl[];
extern char kDwcAction2[];
extern char kDwcMessage[];
extern char kDwcHotSpotResponse[];
extern char data_ov123_020dc4bc[];
extern char kDwcParse[];
extern char kDwcHTML[];
extern char kDwcReturncd2[];
extern char kDwcUrl[];
extern char kDwcData[];
extern char kDwcWait[];
extern char data_ov123_020dc50c[];
extern char data_ov123_020dc518[];
extern char data_ov123_020dc524[];
extern Ctx *sNetCheckWork;
extern s32 sNetCheckDone;
extern s32 sNetCheckSslError;
extern s32 data_ov123_020e16a0;
extern Http *sNetCheckHttp;
extern Req sNetCheckHttpParam;
extern Conn sNetCheckHttpParam2;

void DWCi_NetCheck_Thread(void) {
    char *a = NULL;
    s32 code;
    s32 wait;
    AllocFn alloc;
    FreeFn free;
    char *b = NULL;
    s32 n1;
    s32 n2;
    char *c = NULL;
    s32 n3;
    s32 r;
    char *s;
    char *d;
    char num[4];
    u64 t;
    s32 st[4];
    u8 buf[0x254];

    alloc = sNetCheckWork->alloc;
    free  = sNetCheckWork->free;
    for (;;) {
        sNetCheckHttpParam.f4      = 1;
        sNetCheckHttpParam.size    = 0x1000;
        sNetCheckHttpParam.alloc   = alloc;
        sNetCheckHttpParam.timeout = 20000;
        sNetCheckHttpParam.free    = free;
        sNetCheckHttpParam.url     = sNetCheckUrl;
        sNetCheckWork->err         = -2;
        if (DWCi_Http_Create(sNetCheckHttp, &sNetCheckHttpParam) != 0) {
            DWCi_Http_Destroy(sNetCheckHttp);
            DWCi_NetCheck_SetState(1);
            goto end;
        }
        if (DWCi_Http_FinishHeader(sNetCheckHttp) != 0) {
            DWCi_Http_Destroy(sNetCheckHttp);
            DWCi_NetCheck_SetState(1);
            goto end;
        }
        DWCi_Http_StartThread(sNetCheckHttp, OS_GetThreadPriority(OSi_ThreadInfo.priority) - 1);
        if (sNetCheckHttp->f1ba4 != 0) {
            OS_JoinThread(sNetCheckHttp->thread);
        }
        switch (sNetCheckHttp->state) {
            case 2:
                sNetCheckWork->err = -1;
            default:
                DWCi_Http_Destroy(sNetCheckHttp);
                DWCi_NetCheck_SetState(3);
                goto end;
            case 8:
                break;
        }
        if (DWCi_Http_ParseResponse(sNetCheckHttp, 0) != 1) {
            DWCi_Http_Destroy(sNetCheckHttp);
            DWCi_NetCheck_SetState(2);
            goto end;
        }
        code = atol(DWCi_Http_GetEntry(sNetCheckHttp, kDwcHttpresult3));
        if (errno == 0x22) {
            DWCi_NetCheck_SetState(2);
            goto end;
        }
        switch (code) {
            case 200:
                sNetCheckSslError = sNetCheckHttp->f112c;
                break;
            case 302:
                sNetCheckDone = 1;
                if (sNetCheckWork->p118 != NULL) {
                    sNetCheckWork->err = -6;
                    DWCi_Http_Destroy(sNetCheckHttp);
                    sNetCheckHttpParam.url     = sDwcAuthConfig;
                    sNetCheckHttpParam.f4      = 0;
                    sNetCheckHttpParam.size    = 0x200;
                    sNetCheckHttpParam.alloc   = alloc;
                    sNetCheckHttpParam.free    = free;
                    sNetCheckHttpParam.timeout = 20000;
                    if (strcmp(sDwcAuthConfig, kDwcNetCheckNasUrl) != 0) {
                        sNetCheckHttpParam.f14 = 1;
                    }
                    if (DWCi_Http_Create(sNetCheckHttp, &sNetCheckHttpParam) != 0) {
                        DWCi_Http_Destroy(sNetCheckHttp);
                        DWCi_NetCheck_SetState(1);
                        goto end;
                    }
                    if (DWCi_Auth_FormatFieldsFromBM(buf + 0x1c0) == 0 ||
                        DWCi_Auth_AddCommonPostFields(sNetCheckHttp, buf + 0x1c0, 1) == 0) {
                        DWCi_Http_Destroy(sNetCheckHttp);
                        DWCi_NetCheck_SetState(8);
                        goto end;
                    }
                    if (DWCi_Http_AddPostItem(sNetCheckHttp, kDwcAction2, kDwcMessage, 7) != 0 ||
                        (s = sNetCheckWork->p118,
                         DWCi_Http_AddPostItem(sNetCheckHttp, kDwcHotSpotResponse, s, strlen(s)) != 0)) {
                        DWCi_Http_Destroy(sNetCheckHttp);
                        DWCi_NetCheck_SetState(8);
                        goto end;
                    }
                    free(data_ov123_020dc4bc, sNetCheckWork->p118, 0);
                    sNetCheckWork->p118 = NULL;
                    if (DWCi_Http_FinishHeader(sNetCheckHttp) != 0) {
                        DWCi_Http_Destroy(sNetCheckHttp);
                        DWCi_NetCheck_SetState(1);
                        goto end;
                    }
                    DWCi_Http_StartThread(sNetCheckHttp, OS_GetThreadPriority(OSi_ThreadInfo.priority) - 1);
                    if (sNetCheckHttp->f1ba4 != 0) {
                        OS_JoinThread(sNetCheckHttp->thread);
                    }
                    switch (sNetCheckHttp->state) {
                        case 2:
                            sNetCheckWork->err = -1;
                        default:
                            DWCi_Http_Destroy(sNetCheckHttp);
                            DWCi_NetCheck_SetState(3);
                            goto end;
                        case 8:
                            DWCi_Http_Destroy(sNetCheckHttp);
                            DWCi_NetCheck_SetState(7);
                            goto end;
                    }
                }
                s = sNetCheckHttp->loc;
                if (s == NULL) {
                    DWCi_Http_Destroy(sNetCheckHttp);
                    DWCi_NetCheck_SetState(2);
                    goto end;
                }
                sNetCheckWork->p114 = alloc(kDwcAllocDWCnetcheckBody302, strlen(s) + 1);
                d                   = sNetCheckWork->p114;
                if (d == NULL) {
                    DWCi_Http_Destroy(sNetCheckHttp);
                    DWCi_NetCheck_SetState(4);
                    goto end;
                }
                strncpy(d, s, strlen(s));
                break;
            default:
                DWCi_Http_Destroy(sNetCheckHttp);
                DWCi_NetCheck_SetState(10);
                goto end;
        }
        DWCi_Http_Destroy(sNetCheckHttp);
        DWCi_BM_GetWiFiInfo(&t);
        if (t == 0) {
            sNetCheckWork->err        = -3;
            sNetCheckHttpParam2.f0    = 0;
            sNetCheckHttpParam2.f34   = 0;
            sNetCheckHttpParam2.alloc = sNetCheckWork->alloc;
            sNetCheckHttpParam2.free  = sNetCheckWork->free;
            if (DWCi_Auth_Start(&sNetCheckHttpParam2, sNetCheckHttp) != 0) {
                DWCi_NetCheck_SetState(5);
                goto end;
            }
            DWCi_Auth_Join();
            if (DWCi_Auth_GetState() != 0x15) {
                if (DWCi_Auth_GetState() == 9) {
                    sNetCheckWork->err = -1;
                } else {
                    DWCi_Auth_GetResult(&st[3]);
                    if (data_ov123_020e16a0 == 1 && (st[3] == -0x5B06 || DWCi_Auth_GetState() == 0xB)) {
                        sNetCheckWork->err = 0;
                        DWCi_Auth_Destroy();
                        DWCi_NetCheck_SetState(11);
                        goto end;
                    }
                    sNetCheckWork->err = st[3];
                }
                DWCi_Auth_Destroy();
                DWCi_NetCheck_SetState(6);
                goto end;
            }
            DWCi_Auth_Destroy();
        }
        if (code == 200) {
            sNetCheckWork->err = 0;
            DWCi_NetCheck_SetState(11);
            goto end;
        }
        sNetCheckWork->err         = -4;
        sNetCheckHttpParam.url     = sDwcAuthConfig;
        sNetCheckHttpParam.f4      = 0;
        sNetCheckHttpParam.size    = 0x1000;
        sNetCheckHttpParam.alloc   = alloc;
        sNetCheckHttpParam.free    = free;
        sNetCheckHttpParam.timeout = 40000;
        if (strcmp(sDwcAuthConfig, kDwcNetCheckNasUrl) != 0) {
            sNetCheckHttpParam.f14 = 1;
        }
        if (DWCi_Http_Create(sNetCheckHttp, &sNetCheckHttpParam) != 0) {
            DWCi_Http_Destroy(sNetCheckHttp);
            DWCi_NetCheck_SetState(1);
            goto end;
        }
        if (DWCi_Auth_FormatFieldsFromBM(buf + 0x1c0) == 0 ||
            DWCi_Auth_AddCommonPostFields(sNetCheckHttp, buf + 0x1c0, 1) == 0) {
            DWCi_Http_Destroy(sNetCheckHttp);
            DWCi_NetCheck_SetState(8);
            goto end;
        }
        if (DWCi_Http_AddPostItem(sNetCheckHttp, kDwcAction2, kDwcParse, 5) != 0 ||
            (s = sNetCheckWork->p114, DWCi_Http_AddPostItem(sNetCheckHttp, kDwcHTML, s, strlen(s)) != 0)) {
            DWCi_Http_Destroy(sNetCheckHttp);
            DWCi_NetCheck_SetState(8);
            goto end;
        }
        free(data_ov123_020dc408, sNetCheckWork->p114, 0);
        sNetCheckWork->p114 = NULL;
        if (DWCi_Http_FinishHeader(sNetCheckHttp) != 0) {
            DWCi_Http_Destroy(sNetCheckHttp);
            DWCi_NetCheck_SetState(1);
            goto end;
        }
        DWCi_Http_StartThread(sNetCheckHttp, OS_GetThreadPriority(OSi_ThreadInfo.priority) - 1);
        if (sNetCheckHttp->f1ba4 != 0) {
            OS_JoinThread(sNetCheckHttp->thread);
        }
        switch (sNetCheckHttp->state) {
            case 3:
                DWCi_Http_Destroy(sNetCheckHttp);
                if (data_ov123_020e16a0 == 1) {
                    sNetCheckWork->err = 0;
                    DWCi_NetCheck_SetState(11);
                } else {
                    DWCi_NetCheck_SetState(3);
                }
                goto end;
            case 2:
                sNetCheckWork->err = -1;
            default:
                DWCi_Http_Destroy(sNetCheckHttp);
                DWCi_NetCheck_SetState(3);
                goto end;
            case 8:
                break;
        }
        if (DWCi_Http_ParseResponse(sNetCheckHttp, 0) != 1) {
            DWCi_Http_Destroy(sNetCheckHttp);
            DWCi_NetCheck_SetState(2);
            goto end;
        }
        code = atol(DWCi_Http_GetEntry(sNetCheckHttp, kDwcHttpresult3));
        if (errno == 0x22) {
            DWCi_Http_Destroy(sNetCheckHttp);
            DWCi_NetCheck_SetState(2);
            goto end;
        }
        if (code != 200) {
            DWCi_Http_Destroy(sNetCheckHttp);
            if (data_ov123_020e16a0 == 1 && code == 302) {
                sNetCheckWork->err = 0;
                DWCi_NetCheck_SetState(11);
            } else {
                DWCi_NetCheck_SetState(2);
            }
            goto end;
        }
        if (DWCi_Http_GetBase64Entry(sNetCheckHttp, kDwcReturncd2, num, 4) <= 0) {
            DWCi_Http_Destroy(sNetCheckHttp);
            DWCi_NetCheck_SetState(9);
            goto end;
        }
        r = atol(num);
        if (errno == 0x22) {
            DWCi_Http_Destroy(sNetCheckHttp);
            DWCi_NetCheck_SetState(9);
            goto end;
        }
        if (data_ov123_020e16a0 == 1 && r == 0x72) {
            sNetCheckWork->err = 0;
            DWCi_NetCheck_SetState(11);
            goto end;
        }
        if (r >= 100) {
            DWCi_Http_Destroy(sNetCheckHttp);
            DWCi_NetCheck_SetState(6);
            goto end;
        }
        n1 = DWCi_Http_GetBase64Entry(sNetCheckHttp, kDwcUrl, NULL, 0);
        if (n1 <= 0) {
            DWCi_Http_Destroy(sNetCheckHttp);
            DWCi_NetCheck_SetState(9);
            goto end;
        }
        n2 = DWCi_Http_GetBase64Entry(sNetCheckHttp, kDwcData, NULL, 0);
        if (n2 <= 0) {
            DWCi_Http_Destroy(sNetCheckHttp);
            DWCi_NetCheck_SetState(9);
            goto end;
        }
        n3 = DWCi_Http_GetBase64Entry(sNetCheckHttp, kDwcWait, NULL, 0);
        a  = alloc(kDwcAllocUrl, n1 + 1);
        if (a == NULL) {
            DWCi_Http_Destroy(sNetCheckHttp);
            DWCi_NetCheck_SetState(4);
            goto end;
        }
        b = alloc(kDwcAllocDataLen, n2 + 1);
        if (b == NULL) {
            DWCi_Http_Destroy(sNetCheckHttp);
            DWCi_NetCheck_SetState(4);
            goto end;
        }
        if (n3 > 0) {
            c = alloc(kDwcAllocWaitLen, n3 + 1);
            if (c == NULL) {
                DWCi_Http_Destroy(sNetCheckHttp);
                DWCi_NetCheck_SetState(4);
                goto end;
            }
        }
        r = DWCi_Http_GetBase64Entry(sNetCheckHttp, kDwcUrl, a, n1 + 1);
        if (r < 0) {
            DWCi_Http_Destroy(sNetCheckHttp);
            DWCi_NetCheck_SetState(9);
            goto end;
        }
        a[r] = 0;
        r    = DWCi_Http_GetBase64Entry(sNetCheckHttp, kDwcData, b, n2 + 1);
        if (r < 0) {
            DWCi_Http_Destroy(sNetCheckHttp);
            DWCi_NetCheck_SetState(9);
            goto end;
        }
        b[r] = 0;
        wait = 0;
        if (n3 > 0) {
            r = DWCi_Http_GetBase64Entry(sNetCheckHttp, kDwcWait, c, n3 + 1);
            if (r < 0) {
                DWCi_Http_Destroy(sNetCheckHttp);
                DWCi_NetCheck_SetState(9);
                goto end;
            }
            c[r] = 0;
            r    = atol(c);
            if (errno == 0x22) {
                DWCi_Http_Destroy(sNetCheckHttp);
                DWCi_NetCheck_SetState(9);
                goto end;
            }
            wait = r * 1000;
            if (wait > 180000) {
                wait = 180000;
            }
        }
        DWCi_Http_Destroy(sNetCheckHttp);
        sNetCheckWork->err         = -5;
        sNetCheckHttpParam.url     = a;
        sNetCheckHttpParam.f4      = 0;
        sNetCheckHttpParam.size    = 0x1000;
        sNetCheckHttpParam.alloc   = alloc;
        sNetCheckHttpParam.free    = free;
        sNetCheckHttpParam.timeout = 120000;
        if (DWCi_Http_Create(sNetCheckHttp, &sNetCheckHttpParam) != 0) {
            DWCi_Http_Destroy(sNetCheckHttp);
            DWCi_NetCheck_SetState(1);
            goto end;
        }
        if (DWCi_Http_AddString(sNetCheckHttp, b) != 0) {
            DWCi_Http_Destroy(sNetCheckHttp);
            DWCi_NetCheck_SetState(8);
            goto end;
        }
        if (DWCi_Http_FinishHeader(sNetCheckHttp) != 0) {
            DWCi_Http_Destroy(sNetCheckHttp);
            DWCi_NetCheck_SetState(1);
            goto end;
        }
        DWCi_Http_StartThread(sNetCheckHttp, OS_GetThreadPriority(OSi_ThreadInfo.priority) - 1);
        if (sNetCheckHttp->f1ba4 != 0) {
            OS_JoinThread(sNetCheckHttp->thread);
        }
        switch (sNetCheckHttp->state) {
            case 2:
                sNetCheckWork->err = -1;
            default:
                DWCi_Http_Destroy(sNetCheckHttp);
                DWCi_NetCheck_SetState(3);
                goto end;
            case 8:
                break;
        }
        if (DWCi_Http_ParseResponse(sNetCheckHttp, 1) != 1) {
            DWCi_Http_Destroy(sNetCheckHttp);
            DWCi_NetCheck_SetState(2);
            goto end;
        }
        s = sNetCheckHttp->loc;
        if (s == NULL) {
            DWCi_Http_Destroy(sNetCheckHttp);
            DWCi_NetCheck_SetState(2);
            goto end;
        }
        sNetCheckWork->p118 = alloc(kDwcAllocDWCnetcheckBodyWayport, strlen(s) + 1);
        d                   = sNetCheckWork->p118;
        if (d == NULL) {
            DWCi_Http_Destroy(sNetCheckHttp);
            DWCi_NetCheck_SetState(4);
            goto end;
        }
        strncpy(d, s, strlen(s));
        DWCi_Http_Destroy(sNetCheckHttp);
        OS_Sleep(wait);
    }
end:
    if (a != NULL) {
        free(data_ov123_020dc50c, a, 0);
    }
    if (b != NULL) {
        free(data_ov123_020dc518, b, 0);
    }
    if (c != NULL) {
        free(data_ov123_020dc524, c, 0);
    }
}
