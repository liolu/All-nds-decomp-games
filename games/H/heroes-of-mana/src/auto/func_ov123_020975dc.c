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
void func_0200e0a4(s32);
s32 func_02024c28(const char *);
void func_02024d0c(char *, const char *, s32);
s32 func_02024d8c(const char *, const char *);
s32 func_02026c4c(const char *);
void func_ov123_02095654(s32 *);
s32 func_ov123_020956e8(void);
void func_ov123_02095738(void);
void func_ov123_02095778(void);
s32 func_ov123_02095928(Conn *, Http *);
s32 func_ov123_02095a88(Http *, u8 *, s32);
s32 func_ov123_02096094(u8 *);
s32 func_ov123_02096190(Http *, const char *, char *, s32);
const char *func_ov123_020961e4(Http *, const char *);
s32 func_ov123_02096238(Http *, s32);
s32 func_ov123_02096928(Http *, char *);
s32 func_ov123_020969c4(Http *, const char *, const char *, s32);
void func_ov123_02096ca8(Http *);
void func_ov123_02097308(Http *, s32);
s32 func_ov123_020973d4(Http *);
s32 func_ov123_0209746c(Http *, Req *);
void func_ov123_02097594(s32);
void func_ov123_020a5a9c(u64 *);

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

void func_ov123_020975dc(void) {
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
        if (func_ov123_0209746c(data_ov123_020e16a4, &data_ov123_020e16a8) != 0) {
            func_ov123_02096ca8(data_ov123_020e16a4);
            func_ov123_02097594(1);
            goto end;
        }
        if (func_ov123_020973d4(data_ov123_020e16a4) != 0) {
            func_ov123_02096ca8(data_ov123_020e16a4);
            func_ov123_02097594(1);
            goto end;
        }
        func_ov123_02097308(data_ov123_020e16a4, OS_GetThreadPriority(OSi_ThreadInfo.priority) - 1);
        if (data_ov123_020e16a4->f1ba4 != 0) {
            OS_JoinThread(data_ov123_020e16a4->thread);
        }
        switch (data_ov123_020e16a4->state) {
            case 2:
                data_ov123_020e1694->err = -1;
            default:
                func_ov123_02096ca8(data_ov123_020e16a4);
                func_ov123_02097594(3);
                goto end;
            case 8:
                break;
        }
        if (func_ov123_02096238(data_ov123_020e16a4, 0) != 1) {
            func_ov123_02096ca8(data_ov123_020e16a4);
            func_ov123_02097594(2);
            goto end;
        }
        code = func_02026c4c(func_ov123_020961e4(data_ov123_020e16a4, data_ov123_020dc470));
        if (errno == 0x22) {
            func_ov123_02097594(2);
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
                    func_ov123_02096ca8(data_ov123_020e16a4);
                    data_ov123_020e16a8.url     = data_ov123_020dbf0c;
                    data_ov123_020e16a8.f4      = 0;
                    data_ov123_020e16a8.size    = 0x200;
                    data_ov123_020e16a8.alloc   = alloc;
                    data_ov123_020e16a8.free    = free;
                    data_ov123_020e16a8.timeout = 20000;
                    if (func_02024d8c(data_ov123_020dbf0c, data_ov123_020dc47c) != 0) {
                        data_ov123_020e16a8.f14 = 1;
                    }
                    if (func_ov123_0209746c(data_ov123_020e16a4, &data_ov123_020e16a8) != 0) {
                        func_ov123_02096ca8(data_ov123_020e16a4);
                        func_ov123_02097594(1);
                        goto end;
                    }
                    if (func_ov123_02096094(buf + 0x1c0) == 0 ||
                        func_ov123_02095a88(data_ov123_020e16a4, buf + 0x1c0, 1) == 0) {
                        func_ov123_02096ca8(data_ov123_020e16a4);
                        func_ov123_02097594(8);
                        goto end;
                    }
                    if (func_ov123_020969c4(data_ov123_020e16a4, data_ov123_020dc49c, data_ov123_020dc4a4, 7) != 0 ||
                        (s = data_ov123_020e1694->p118,
                         func_ov123_020969c4(data_ov123_020e16a4, data_ov123_020dc4ac, s, func_02024c28(s)) != 0)) {
                        func_ov123_02096ca8(data_ov123_020e16a4);
                        func_ov123_02097594(8);
                        goto end;
                    }
                    free(data_ov123_020dc4bc, data_ov123_020e1694->p118, 0);
                    data_ov123_020e1694->p118 = NULL;
                    if (func_ov123_020973d4(data_ov123_020e16a4) != 0) {
                        func_ov123_02096ca8(data_ov123_020e16a4);
                        func_ov123_02097594(1);
                        goto end;
                    }
                    func_ov123_02097308(data_ov123_020e16a4, OS_GetThreadPriority(OSi_ThreadInfo.priority) - 1);
                    if (data_ov123_020e16a4->f1ba4 != 0) {
                        OS_JoinThread(data_ov123_020e16a4->thread);
                    }
                    switch (data_ov123_020e16a4->state) {
                        case 2:
                            data_ov123_020e1694->err = -1;
                        default:
                            func_ov123_02096ca8(data_ov123_020e16a4);
                            func_ov123_02097594(3);
                            goto end;
                        case 8:
                            func_ov123_02096ca8(data_ov123_020e16a4);
                            func_ov123_02097594(7);
                            goto end;
                    }
                }
                s = data_ov123_020e16a4->loc;
                if (s == NULL) {
                    func_ov123_02096ca8(data_ov123_020e16a4);
                    func_ov123_02097594(2);
                    goto end;
                }
                data_ov123_020e1694->p114 = alloc(data_ov123_020dc3ec, func_02024c28(s) + 1);
                d                         = data_ov123_020e1694->p114;
                if (d == NULL) {
                    func_ov123_02096ca8(data_ov123_020e16a4);
                    func_ov123_02097594(4);
                    goto end;
                }
                func_02024d0c(d, s, func_02024c28(s));
                break;
            default:
                func_ov123_02096ca8(data_ov123_020e16a4);
                func_ov123_02097594(10);
                goto end;
        }
        func_ov123_02096ca8(data_ov123_020e16a4);
        func_ov123_020a5a9c(&t);
        if (t == 0) {
            data_ov123_020e1694->err  = -3;
            data_ov123_020e16c4.f0    = 0;
            data_ov123_020e16c4.f34   = 0;
            data_ov123_020e16c4.alloc = data_ov123_020e1694->alloc;
            data_ov123_020e16c4.free  = data_ov123_020e1694->free;
            if (func_ov123_02095928(&data_ov123_020e16c4, data_ov123_020e16a4) != 0) {
                func_ov123_02097594(5);
                goto end;
            }
            func_ov123_02095738();
            if (func_ov123_020956e8() != 0x15) {
                if (func_ov123_020956e8() == 9) {
                    data_ov123_020e1694->err = -1;
                } else {
                    func_ov123_02095654(&st[3]);
                    if (data_ov123_020e16a0 == 1 && (st[3] == -0x5B06 || func_ov123_020956e8() == 0xB)) {
                        data_ov123_020e1694->err = 0;
                        func_ov123_02095778();
                        func_ov123_02097594(11);
                        goto end;
                    }
                    data_ov123_020e1694->err = st[3];
                }
                func_ov123_02095778();
                func_ov123_02097594(6);
                goto end;
            }
            func_ov123_02095778();
        }
        if (code == 200) {
            data_ov123_020e1694->err = 0;
            func_ov123_02097594(11);
            goto end;
        }
        data_ov123_020e1694->err    = -4;
        data_ov123_020e16a8.url     = data_ov123_020dbf0c;
        data_ov123_020e16a8.f4      = 0;
        data_ov123_020e16a8.size    = 0x1000;
        data_ov123_020e16a8.alloc   = alloc;
        data_ov123_020e16a8.free    = free;
        data_ov123_020e16a8.timeout = 40000;
        if (func_02024d8c(data_ov123_020dbf0c, data_ov123_020dc47c) != 0) {
            data_ov123_020e16a8.f14 = 1;
        }
        if (func_ov123_0209746c(data_ov123_020e16a4, &data_ov123_020e16a8) != 0) {
            func_ov123_02096ca8(data_ov123_020e16a4);
            func_ov123_02097594(1);
            goto end;
        }
        if (func_ov123_02096094(buf + 0x1c0) == 0 || func_ov123_02095a88(data_ov123_020e16a4, buf + 0x1c0, 1) == 0) {
            func_ov123_02096ca8(data_ov123_020e16a4);
            func_ov123_02097594(8);
            goto end;
        }
        if (func_ov123_020969c4(data_ov123_020e16a4, data_ov123_020dc49c, data_ov123_020dc4dc, 5) != 0 ||
            (s = data_ov123_020e1694->p114,
             func_ov123_020969c4(data_ov123_020e16a4, data_ov123_020dc4e4, s, func_02024c28(s)) != 0)) {
            func_ov123_02096ca8(data_ov123_020e16a4);
            func_ov123_02097594(8);
            goto end;
        }
        free(data_ov123_020dc408, data_ov123_020e1694->p114, 0);
        data_ov123_020e1694->p114 = NULL;
        if (func_ov123_020973d4(data_ov123_020e16a4) != 0) {
            func_ov123_02096ca8(data_ov123_020e16a4);
            func_ov123_02097594(1);
            goto end;
        }
        func_ov123_02097308(data_ov123_020e16a4, OS_GetThreadPriority(OSi_ThreadInfo.priority) - 1);
        if (data_ov123_020e16a4->f1ba4 != 0) {
            OS_JoinThread(data_ov123_020e16a4->thread);
        }
        switch (data_ov123_020e16a4->state) {
            case 3:
                func_ov123_02096ca8(data_ov123_020e16a4);
                if (data_ov123_020e16a0 == 1) {
                    data_ov123_020e1694->err = 0;
                    func_ov123_02097594(11);
                } else {
                    func_ov123_02097594(3);
                }
                goto end;
            case 2:
                data_ov123_020e1694->err = -1;
            default:
                func_ov123_02096ca8(data_ov123_020e16a4);
                func_ov123_02097594(3);
                goto end;
            case 8:
                break;
        }
        if (func_ov123_02096238(data_ov123_020e16a4, 0) != 1) {
            func_ov123_02096ca8(data_ov123_020e16a4);
            func_ov123_02097594(2);
            goto end;
        }
        code = func_02026c4c(func_ov123_020961e4(data_ov123_020e16a4, data_ov123_020dc470));
        if (errno == 0x22) {
            func_ov123_02096ca8(data_ov123_020e16a4);
            func_ov123_02097594(2);
            goto end;
        }
        if (code != 200) {
            func_ov123_02096ca8(data_ov123_020e16a4);
            if (data_ov123_020e16a0 == 1 && code == 302) {
                data_ov123_020e1694->err = 0;
                func_ov123_02097594(11);
            } else {
                func_ov123_02097594(2);
            }
            goto end;
        }
        if (func_ov123_02096190(data_ov123_020e16a4, data_ov123_020dc4ec, num, 4) <= 0) {
            func_ov123_02096ca8(data_ov123_020e16a4);
            func_ov123_02097594(9);
            goto end;
        }
        r = func_02026c4c(num);
        if (errno == 0x22) {
            func_ov123_02096ca8(data_ov123_020e16a4);
            func_ov123_02097594(9);
            goto end;
        }
        if (data_ov123_020e16a0 == 1 && r == 0x72) {
            data_ov123_020e1694->err = 0;
            func_ov123_02097594(11);
            goto end;
        }
        if (r >= 100) {
            func_ov123_02096ca8(data_ov123_020e16a4);
            func_ov123_02097594(6);
            goto end;
        }
        n1 = func_ov123_02096190(data_ov123_020e16a4, data_ov123_020dc4f8, NULL, 0);
        if (n1 <= 0) {
            func_ov123_02096ca8(data_ov123_020e16a4);
            func_ov123_02097594(9);
            goto end;
        }
        n2 = func_ov123_02096190(data_ov123_020e16a4, data_ov123_020dc4fc, NULL, 0);
        if (n2 <= 0) {
            func_ov123_02096ca8(data_ov123_020e16a4);
            func_ov123_02097594(9);
            goto end;
        }
        n3 = func_ov123_02096190(data_ov123_020e16a4, data_ov123_020dc504, NULL, 0);
        a  = alloc(data_ov123_020dc424, n1 + 1);
        if (a == NULL) {
            func_ov123_02096ca8(data_ov123_020e16a4);
            func_ov123_02097594(4);
            goto end;
        }
        b = alloc(data_ov123_020dc430, n2 + 1);
        if (b == NULL) {
            func_ov123_02096ca8(data_ov123_020e16a4);
            func_ov123_02097594(4);
            goto end;
        }
        if (n3 > 0) {
            c = alloc(data_ov123_020dc440, n3 + 1);
            if (c == NULL) {
                func_ov123_02096ca8(data_ov123_020e16a4);
                func_ov123_02097594(4);
                goto end;
            }
        }
        r = func_ov123_02096190(data_ov123_020e16a4, data_ov123_020dc4f8, a, n1 + 1);
        if (r < 0) {
            func_ov123_02096ca8(data_ov123_020e16a4);
            func_ov123_02097594(9);
            goto end;
        }
        a[r] = 0;
        r    = func_ov123_02096190(data_ov123_020e16a4, data_ov123_020dc4fc, b, n2 + 1);
        if (r < 0) {
            func_ov123_02096ca8(data_ov123_020e16a4);
            func_ov123_02097594(9);
            goto end;
        }
        b[r] = 0;
        wait = 0;
        if (n3 > 0) {
            r = func_ov123_02096190(data_ov123_020e16a4, data_ov123_020dc504, c, n3 + 1);
            if (r < 0) {
                func_ov123_02096ca8(data_ov123_020e16a4);
                func_ov123_02097594(9);
                goto end;
            }
            c[r] = 0;
            r    = func_02026c4c(c);
            if (errno == 0x22) {
                func_ov123_02096ca8(data_ov123_020e16a4);
                func_ov123_02097594(9);
                goto end;
            }
            wait = r * 1000;
            if (wait > 180000) {
                wait = 180000;
            }
        }
        func_ov123_02096ca8(data_ov123_020e16a4);
        data_ov123_020e1694->err    = -5;
        data_ov123_020e16a8.url     = a;
        data_ov123_020e16a8.f4      = 0;
        data_ov123_020e16a8.size    = 0x1000;
        data_ov123_020e16a8.alloc   = alloc;
        data_ov123_020e16a8.free    = free;
        data_ov123_020e16a8.timeout = 120000;
        if (func_ov123_0209746c(data_ov123_020e16a4, &data_ov123_020e16a8) != 0) {
            func_ov123_02096ca8(data_ov123_020e16a4);
            func_ov123_02097594(1);
            goto end;
        }
        if (func_ov123_02096928(data_ov123_020e16a4, b) != 0) {
            func_ov123_02096ca8(data_ov123_020e16a4);
            func_ov123_02097594(8);
            goto end;
        }
        if (func_ov123_020973d4(data_ov123_020e16a4) != 0) {
            func_ov123_02096ca8(data_ov123_020e16a4);
            func_ov123_02097594(1);
            goto end;
        }
        func_ov123_02097308(data_ov123_020e16a4, OS_GetThreadPriority(OSi_ThreadInfo.priority) - 1);
        if (data_ov123_020e16a4->f1ba4 != 0) {
            OS_JoinThread(data_ov123_020e16a4->thread);
        }
        switch (data_ov123_020e16a4->state) {
            case 2:
                data_ov123_020e1694->err = -1;
            default:
                func_ov123_02096ca8(data_ov123_020e16a4);
                func_ov123_02097594(3);
                goto end;
            case 8:
                break;
        }
        if (func_ov123_02096238(data_ov123_020e16a4, 1) != 1) {
            func_ov123_02096ca8(data_ov123_020e16a4);
            func_ov123_02097594(2);
            goto end;
        }
        s = data_ov123_020e16a4->loc;
        if (s == NULL) {
            func_ov123_02096ca8(data_ov123_020e16a4);
            func_ov123_02097594(2);
            goto end;
        }
        data_ov123_020e1694->p118 = alloc(data_ov123_020dc450, func_02024c28(s) + 1);
        d                         = data_ov123_020e1694->p118;
        if (d == NULL) {
            func_ov123_02096ca8(data_ov123_020e16a4);
            func_ov123_02097594(4);
            goto end;
        }
        func_02024d0c(d, s, func_02024c28(s));
        func_ov123_02096ca8(data_ov123_020e16a4);
        func_0200e0a4(wait);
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
