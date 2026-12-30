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
extern char *data_ov123_020dbf0c;
extern char *data_ov123_020dc3c4;
extern char data_ov123_020dc3ec[];
extern char data_ov123_020dc408[];
extern char data_ov123_020dc424[];
extern char data_ov123_020dc430[];
extern char data_ov123_020dc440[];
extern char data_ov123_020dc450[];
extern char data_ov123_020dc470[];
extern char data_ov123_020dc47c[];
extern char data_ov123_020dc49c[];
extern char data_ov123_020dc4a4[];
extern char data_ov123_020dc4ac[];
extern char data_ov123_020dc4bc[];
extern char data_ov123_020dc4dc[];
extern char data_ov123_020dc4e4[];
extern char data_ov123_020dc4ec[];
extern char data_ov123_020dc4f8[];
extern char data_ov123_020dc4fc[];
extern char data_ov123_020dc504[];
extern char data_ov123_020dc50c[];
extern char data_ov123_020dc518[];
extern char data_ov123_020dc524[];
extern Ctx *data_ov123_020e1694;
extern s32 data_ov123_020e1698;
extern s32 data_ov123_020e169c;
extern s32 data_ov123_020e16a0;
extern Http *data_ov123_020e16a4;
extern Req data_ov123_020e16a8;
extern Conn data_ov123_020e16c4;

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

    alloc = data_ov123_020e1694->alloc;
    free  = data_ov123_020e1694->free;
    for (;;) {
        data_ov123_020e16a8.f4      = 1;
        data_ov123_020e16a8.size    = 0x1000;
        data_ov123_020e16a8.alloc   = alloc;
        data_ov123_020e16a8.timeout = 20000;
        data_ov123_020e16a8.free    = free;
        data_ov123_020e16a8.url     = data_ov123_020dc3c4;
        data_ov123_020e1694->err    = -2;
        if (DWCi_Http_Create(data_ov123_020e16a4, &data_ov123_020e16a8) != 0) {
            DWCi_Http_Destroy(data_ov123_020e16a4);
            DWCi_NetCheck_SetState(1);
            goto end;
        }
        if (DWCi_Http_FinishHeader(data_ov123_020e16a4) != 0) {
            DWCi_Http_Destroy(data_ov123_020e16a4);
            DWCi_NetCheck_SetState(1);
            goto end;
        }
        DWCi_Http_StartThread(data_ov123_020e16a4, OS_GetThreadPriority(OSi_ThreadInfo.priority) - 1);
        if (data_ov123_020e16a4->f1ba4 != 0) {
            OS_JoinThread(data_ov123_020e16a4->thread);
        }
        switch (data_ov123_020e16a4->state) {
            case 2:
                data_ov123_020e1694->err = -1;
            default:
                DWCi_Http_Destroy(data_ov123_020e16a4);
                DWCi_NetCheck_SetState(3);
                goto end;
            case 8:
                break;
        }
        if (DWCi_Http_ParseResponse(data_ov123_020e16a4, 0) != 1) {
            DWCi_Http_Destroy(data_ov123_020e16a4);
            DWCi_NetCheck_SetState(2);
            goto end;
        }
        code = atol(DWCi_Http_GetEntry(data_ov123_020e16a4, data_ov123_020dc470));
        if (errno == 0x22) {
            DWCi_NetCheck_SetState(2);
            goto end;
        }
        switch (code) {
            case 200:
                data_ov123_020e169c = data_ov123_020e16a4->f112c;
                break;
            case 302:
                data_ov123_020e1698 = 1;
                if (data_ov123_020e1694->p118 != NULL) {
                    data_ov123_020e1694->err = -6;
                    DWCi_Http_Destroy(data_ov123_020e16a4);
                    data_ov123_020e16a8.url     = data_ov123_020dbf0c;
                    data_ov123_020e16a8.f4      = 0;
                    data_ov123_020e16a8.size    = 0x200;
                    data_ov123_020e16a8.alloc   = alloc;
                    data_ov123_020e16a8.free    = free;
                    data_ov123_020e16a8.timeout = 20000;
                    if (strcmp(data_ov123_020dbf0c, data_ov123_020dc47c) != 0) {
                        data_ov123_020e16a8.f14 = 1;
                    }
                    if (DWCi_Http_Create(data_ov123_020e16a4, &data_ov123_020e16a8) != 0) {
                        DWCi_Http_Destroy(data_ov123_020e16a4);
                        DWCi_NetCheck_SetState(1);
                        goto end;
                    }
                    if (DWCi_Auth_FormatFieldsFromBM(buf + 0x1c0) == 0 ||
                        DWCi_Auth_AddCommonPostFields(data_ov123_020e16a4, buf + 0x1c0, 1) == 0) {
                        DWCi_Http_Destroy(data_ov123_020e16a4);
                        DWCi_NetCheck_SetState(8);
                        goto end;
                    }
                    if (DWCi_Http_AddPostItem(data_ov123_020e16a4, data_ov123_020dc49c, data_ov123_020dc4a4, 7) != 0 ||
                        (s = data_ov123_020e1694->p118,
                         DWCi_Http_AddPostItem(data_ov123_020e16a4, data_ov123_020dc4ac, s, strlen(s)) != 0)) {
                        DWCi_Http_Destroy(data_ov123_020e16a4);
                        DWCi_NetCheck_SetState(8);
                        goto end;
                    }
                    free(data_ov123_020dc4bc, data_ov123_020e1694->p118, 0);
                    data_ov123_020e1694->p118 = NULL;
                    if (DWCi_Http_FinishHeader(data_ov123_020e16a4) != 0) {
                        DWCi_Http_Destroy(data_ov123_020e16a4);
                        DWCi_NetCheck_SetState(1);
                        goto end;
                    }
                    DWCi_Http_StartThread(data_ov123_020e16a4, OS_GetThreadPriority(OSi_ThreadInfo.priority) - 1);
                    if (data_ov123_020e16a4->f1ba4 != 0) {
                        OS_JoinThread(data_ov123_020e16a4->thread);
                    }
                    switch (data_ov123_020e16a4->state) {
                        case 2:
                            data_ov123_020e1694->err = -1;
                        default:
                            DWCi_Http_Destroy(data_ov123_020e16a4);
                            DWCi_NetCheck_SetState(3);
                            goto end;
                        case 8:
                            DWCi_Http_Destroy(data_ov123_020e16a4);
                            DWCi_NetCheck_SetState(7);
                            goto end;
                    }
                }
                s = data_ov123_020e16a4->loc;
                if (s == NULL) {
                    DWCi_Http_Destroy(data_ov123_020e16a4);
                    DWCi_NetCheck_SetState(2);
                    goto end;
                }
                data_ov123_020e1694->p114 = alloc(data_ov123_020dc3ec, strlen(s) + 1);
                d                         = data_ov123_020e1694->p114;
                if (d == NULL) {
                    DWCi_Http_Destroy(data_ov123_020e16a4);
                    DWCi_NetCheck_SetState(4);
                    goto end;
                }
                strncpy(d, s, strlen(s));
                break;
            default:
                DWCi_Http_Destroy(data_ov123_020e16a4);
                DWCi_NetCheck_SetState(10);
                goto end;
        }
        DWCi_Http_Destroy(data_ov123_020e16a4);
        DWCi_BM_GetWiFiInfo(&t);
        if (t == 0) {
            data_ov123_020e1694->err  = -3;
            data_ov123_020e16c4.f0    = 0;
            data_ov123_020e16c4.f34   = 0;
            data_ov123_020e16c4.alloc = data_ov123_020e1694->alloc;
            data_ov123_020e16c4.free  = data_ov123_020e1694->free;
            if (DWCi_Auth_Start(&data_ov123_020e16c4, data_ov123_020e16a4) != 0) {
                DWCi_NetCheck_SetState(5);
                goto end;
            }
            DWCi_Auth_Join();
            if (DWCi_Auth_GetState() != 0x15) {
                if (DWCi_Auth_GetState() == 9) {
                    data_ov123_020e1694->err = -1;
                } else {
                    DWCi_Auth_GetResult(&st[3]);
                    if (data_ov123_020e16a0 == 1 && (st[3] == -0x5B06 || DWCi_Auth_GetState() == 0xB)) {
                        data_ov123_020e1694->err = 0;
                        DWCi_Auth_Destroy();
                        DWCi_NetCheck_SetState(11);
                        goto end;
                    }
                    data_ov123_020e1694->err = st[3];
                }
                DWCi_Auth_Destroy();
                DWCi_NetCheck_SetState(6);
                goto end;
            }
            DWCi_Auth_Destroy();
        }
        if (code == 200) {
            data_ov123_020e1694->err = 0;
            DWCi_NetCheck_SetState(11);
            goto end;
        }
        data_ov123_020e1694->err    = -4;
        data_ov123_020e16a8.url     = data_ov123_020dbf0c;
        data_ov123_020e16a8.f4      = 0;
        data_ov123_020e16a8.size    = 0x1000;
        data_ov123_020e16a8.alloc   = alloc;
        data_ov123_020e16a8.free    = free;
        data_ov123_020e16a8.timeout = 40000;
        if (strcmp(data_ov123_020dbf0c, data_ov123_020dc47c) != 0) {
            data_ov123_020e16a8.f14 = 1;
        }
        if (DWCi_Http_Create(data_ov123_020e16a4, &data_ov123_020e16a8) != 0) {
            DWCi_Http_Destroy(data_ov123_020e16a4);
            DWCi_NetCheck_SetState(1);
            goto end;
        }
        if (DWCi_Auth_FormatFieldsFromBM(buf + 0x1c0) == 0 ||
            DWCi_Auth_AddCommonPostFields(data_ov123_020e16a4, buf + 0x1c0, 1) == 0) {
            DWCi_Http_Destroy(data_ov123_020e16a4);
            DWCi_NetCheck_SetState(8);
            goto end;
        }
        if (DWCi_Http_AddPostItem(data_ov123_020e16a4, data_ov123_020dc49c, data_ov123_020dc4dc, 5) != 0 ||
            (s = data_ov123_020e1694->p114,
             DWCi_Http_AddPostItem(data_ov123_020e16a4, data_ov123_020dc4e4, s, strlen(s)) != 0)) {
            DWCi_Http_Destroy(data_ov123_020e16a4);
            DWCi_NetCheck_SetState(8);
            goto end;
        }
        free(data_ov123_020dc408, data_ov123_020e1694->p114, 0);
        data_ov123_020e1694->p114 = NULL;
        if (DWCi_Http_FinishHeader(data_ov123_020e16a4) != 0) {
            DWCi_Http_Destroy(data_ov123_020e16a4);
            DWCi_NetCheck_SetState(1);
            goto end;
        }
        DWCi_Http_StartThread(data_ov123_020e16a4, OS_GetThreadPriority(OSi_ThreadInfo.priority) - 1);
        if (data_ov123_020e16a4->f1ba4 != 0) {
            OS_JoinThread(data_ov123_020e16a4->thread);
        }
        switch (data_ov123_020e16a4->state) {
            case 3:
                DWCi_Http_Destroy(data_ov123_020e16a4);
                if (data_ov123_020e16a0 == 1) {
                    data_ov123_020e1694->err = 0;
                    DWCi_NetCheck_SetState(11);
                } else {
                    DWCi_NetCheck_SetState(3);
                }
                goto end;
            case 2:
                data_ov123_020e1694->err = -1;
            default:
                DWCi_Http_Destroy(data_ov123_020e16a4);
                DWCi_NetCheck_SetState(3);
                goto end;
            case 8:
                break;
        }
        if (DWCi_Http_ParseResponse(data_ov123_020e16a4, 0) != 1) {
            DWCi_Http_Destroy(data_ov123_020e16a4);
            DWCi_NetCheck_SetState(2);
            goto end;
        }
        code = atol(DWCi_Http_GetEntry(data_ov123_020e16a4, data_ov123_020dc470));
        if (errno == 0x22) {
            DWCi_Http_Destroy(data_ov123_020e16a4);
            DWCi_NetCheck_SetState(2);
            goto end;
        }
        if (code != 200) {
            DWCi_Http_Destroy(data_ov123_020e16a4);
            if (data_ov123_020e16a0 == 1 && code == 302) {
                data_ov123_020e1694->err = 0;
                DWCi_NetCheck_SetState(11);
            } else {
                DWCi_NetCheck_SetState(2);
            }
            goto end;
        }
        if (DWCi_Http_GetBase64Entry(data_ov123_020e16a4, data_ov123_020dc4ec, num, 4) <= 0) {
            DWCi_Http_Destroy(data_ov123_020e16a4);
            DWCi_NetCheck_SetState(9);
            goto end;
        }
        r = atol(num);
        if (errno == 0x22) {
            DWCi_Http_Destroy(data_ov123_020e16a4);
            DWCi_NetCheck_SetState(9);
            goto end;
        }
        if (data_ov123_020e16a0 == 1 && r == 0x72) {
            data_ov123_020e1694->err = 0;
            DWCi_NetCheck_SetState(11);
            goto end;
        }
        if (r >= 100) {
            DWCi_Http_Destroy(data_ov123_020e16a4);
            DWCi_NetCheck_SetState(6);
            goto end;
        }
        n1 = DWCi_Http_GetBase64Entry(data_ov123_020e16a4, data_ov123_020dc4f8, NULL, 0);
        if (n1 <= 0) {
            DWCi_Http_Destroy(data_ov123_020e16a4);
            DWCi_NetCheck_SetState(9);
            goto end;
        }
        n2 = DWCi_Http_GetBase64Entry(data_ov123_020e16a4, data_ov123_020dc4fc, NULL, 0);
        if (n2 <= 0) {
            DWCi_Http_Destroy(data_ov123_020e16a4);
            DWCi_NetCheck_SetState(9);
            goto end;
        }
        n3 = DWCi_Http_GetBase64Entry(data_ov123_020e16a4, data_ov123_020dc504, NULL, 0);
        a  = alloc(data_ov123_020dc424, n1 + 1);
        if (a == NULL) {
            DWCi_Http_Destroy(data_ov123_020e16a4);
            DWCi_NetCheck_SetState(4);
            goto end;
        }
        b = alloc(data_ov123_020dc430, n2 + 1);
        if (b == NULL) {
            DWCi_Http_Destroy(data_ov123_020e16a4);
            DWCi_NetCheck_SetState(4);
            goto end;
        }
        if (n3 > 0) {
            c = alloc(data_ov123_020dc440, n3 + 1);
            if (c == NULL) {
                DWCi_Http_Destroy(data_ov123_020e16a4);
                DWCi_NetCheck_SetState(4);
                goto end;
            }
        }
        r = DWCi_Http_GetBase64Entry(data_ov123_020e16a4, data_ov123_020dc4f8, a, n1 + 1);
        if (r < 0) {
            DWCi_Http_Destroy(data_ov123_020e16a4);
            DWCi_NetCheck_SetState(9);
            goto end;
        }
        a[r] = 0;
        r    = DWCi_Http_GetBase64Entry(data_ov123_020e16a4, data_ov123_020dc4fc, b, n2 + 1);
        if (r < 0) {
            DWCi_Http_Destroy(data_ov123_020e16a4);
            DWCi_NetCheck_SetState(9);
            goto end;
        }
        b[r] = 0;
        wait = 0;
        if (n3 > 0) {
            r = DWCi_Http_GetBase64Entry(data_ov123_020e16a4, data_ov123_020dc504, c, n3 + 1);
            if (r < 0) {
                DWCi_Http_Destroy(data_ov123_020e16a4);
                DWCi_NetCheck_SetState(9);
                goto end;
            }
            c[r] = 0;
            r    = atol(c);
            if (errno == 0x22) {
                DWCi_Http_Destroy(data_ov123_020e16a4);
                DWCi_NetCheck_SetState(9);
                goto end;
            }
            wait = r * 1000;
            if (wait > 180000) {
                wait = 180000;
            }
        }
        DWCi_Http_Destroy(data_ov123_020e16a4);
        data_ov123_020e1694->err    = -5;
        data_ov123_020e16a8.url     = a;
        data_ov123_020e16a8.f4      = 0;
        data_ov123_020e16a8.size    = 0x1000;
        data_ov123_020e16a8.alloc   = alloc;
        data_ov123_020e16a8.free    = free;
        data_ov123_020e16a8.timeout = 120000;
        if (DWCi_Http_Create(data_ov123_020e16a4, &data_ov123_020e16a8) != 0) {
            DWCi_Http_Destroy(data_ov123_020e16a4);
            DWCi_NetCheck_SetState(1);
            goto end;
        }
        if (DWCi_Http_AddString(data_ov123_020e16a4, b) != 0) {
            DWCi_Http_Destroy(data_ov123_020e16a4);
            DWCi_NetCheck_SetState(8);
            goto end;
        }
        if (DWCi_Http_FinishHeader(data_ov123_020e16a4) != 0) {
            DWCi_Http_Destroy(data_ov123_020e16a4);
            DWCi_NetCheck_SetState(1);
            goto end;
        }
        DWCi_Http_StartThread(data_ov123_020e16a4, OS_GetThreadPriority(OSi_ThreadInfo.priority) - 1);
        if (data_ov123_020e16a4->f1ba4 != 0) {
            OS_JoinThread(data_ov123_020e16a4->thread);
        }
        switch (data_ov123_020e16a4->state) {
            case 2:
                data_ov123_020e1694->err = -1;
            default:
                DWCi_Http_Destroy(data_ov123_020e16a4);
                DWCi_NetCheck_SetState(3);
                goto end;
            case 8:
                break;
        }
        if (DWCi_Http_ParseResponse(data_ov123_020e16a4, 1) != 1) {
            DWCi_Http_Destroy(data_ov123_020e16a4);
            DWCi_NetCheck_SetState(2);
            goto end;
        }
        s = data_ov123_020e16a4->loc;
        if (s == NULL) {
            DWCi_Http_Destroy(data_ov123_020e16a4);
            DWCi_NetCheck_SetState(2);
            goto end;
        }
        data_ov123_020e1694->p118 = alloc(data_ov123_020dc450, strlen(s) + 1);
        d                         = data_ov123_020e1694->p118;
        if (d == NULL) {
            DWCi_Http_Destroy(data_ov123_020e16a4);
            DWCi_NetCheck_SetState(4);
            goto end;
        }
        strncpy(d, s, strlen(s));
        DWCi_Http_Destroy(data_ov123_020e16a4);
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
