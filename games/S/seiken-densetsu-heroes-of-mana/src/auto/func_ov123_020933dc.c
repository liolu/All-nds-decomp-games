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
    u8 pad1130[0x8d4];
    char *loc;           /* 0x1a04 */
    u8 pad1a08[0x12c];
    u8 thread[0x6c];     /* 0x1b34 */
    s32 f1ba0;           /* 0x1ba0 */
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
void func_0200ddf8(s32);
s32 func_020274a4(const char *);
void func_02027588(char *, const char *, s32);
s32 func_02027608(const char *, const char *);
s32 func_020294c8(const char *);
void func_ov123_0209145c(s32 *);
s32 func_ov123_020914f0(void);
void func_ov123_02091540(void);
void func_ov123_02091580(void);
s32 func_ov123_02091730(Conn *, Http *);
s32 func_ov123_02091890(Http *, u8 *, s32);
s32 func_ov123_02091e9c(u8 *);
s32 func_ov123_02091f98(Http *, const char *, char *, s32);
const char *func_ov123_02091fec(Http *, const char *);
s32 func_ov123_02092040(Http *, s32);
s32 func_ov123_02092730(Http *, char *);
s32 func_ov123_020927cc(Http *, const char *, const char *, s32);
void func_ov123_02092ab0(Http *);
void func_ov123_02093108(Http *, s32);
s32 func_ov123_020931d4(Http *);
s32 func_ov123_0209326c(Http *, Req *);
void func_ov123_02093394(s32);
void func_ov123_020a1770(u64 *);

extern ThreadInfo OSi_ThreadInfo;
extern s32 errno;
extern char *data_ov123_020d778c;
extern char *data_ov123_020d7c44;
extern char data_ov123_020d7c6c[];
extern char data_ov123_020d7c88[];
extern char data_ov123_020d7ca4[];
extern char data_ov123_020d7cb0[];
extern char data_ov123_020d7cc0[];
extern char data_ov123_020d7cd0[];
extern char data_ov123_020d7cf0[];
extern char data_ov123_020d7cfc[];
extern char data_ov123_020d7d1c[];
extern char data_ov123_020d7d24[];
extern char data_ov123_020d7d2c[];
extern char data_ov123_020d7d3c[];
extern char data_ov123_020d7d5c[];
extern char data_ov123_020d7d64[];
extern char data_ov123_020d7d6c[];
extern char data_ov123_020d7d78[];
extern char data_ov123_020d7d7c[];
extern char data_ov123_020d7d84[];
extern char data_ov123_020d7d8c[];
extern char data_ov123_020d7d98[];
extern char data_ov123_020d7da4[];
extern Ctx *data_ov123_020dcb70;
extern s32 data_ov123_020dcb78;
extern s32 data_ov123_020dcb74;
extern Http *data_ov123_020dcb7c;
extern Req data_ov123_020dcb80;
extern Conn data_ov123_020dcb9c;

void func_ov123_020933dc(void) {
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

    alloc = data_ov123_020dcb70->alloc;
    free  = data_ov123_020dcb70->free;
    for (;;) {
        data_ov123_020dcb80.f4      = 1;
        data_ov123_020dcb80.size    = 0x1000;
        data_ov123_020dcb80.alloc   = alloc;
        data_ov123_020dcb80.timeout = 20000;
        data_ov123_020dcb80.free    = free;
        data_ov123_020dcb80.url     = data_ov123_020d7c44;
        data_ov123_020dcb70->err    = -2;
        if (func_ov123_0209326c(data_ov123_020dcb7c, &data_ov123_020dcb80) != 0) {
            func_ov123_02092ab0(data_ov123_020dcb7c);
            func_ov123_02093394(1);
            goto end;
        }
        if (func_ov123_020931d4(data_ov123_020dcb7c) != 0) {
            func_ov123_02092ab0(data_ov123_020dcb7c);
            func_ov123_02093394(1);
            goto end;
        }
        func_ov123_02093108(data_ov123_020dcb7c, OS_GetThreadPriority(OSi_ThreadInfo.priority) - 1);
        if (data_ov123_020dcb7c->f1ba0 != 0) {
            OS_JoinThread(data_ov123_020dcb7c->thread);
        }
        switch (data_ov123_020dcb7c->state) {
            case 2:
                data_ov123_020dcb70->err = -1;
            default:
                func_ov123_02092ab0(data_ov123_020dcb7c);
                func_ov123_02093394(3);
                goto end;
            case 8:
                break;
        }
        if (func_ov123_02092040(data_ov123_020dcb7c, 0) != 1) {
            func_ov123_02092ab0(data_ov123_020dcb7c);
            func_ov123_02093394(2);
            goto end;
        }
        code = func_020294c8(func_ov123_02091fec(data_ov123_020dcb7c, data_ov123_020d7cf0));
        if (errno == 0x22) {
            func_ov123_02093394(2);
            goto end;
        }
        switch (code) {
            case 200:
                break;
            case 302:
                data_ov123_020dcb78 = 1;
                if (data_ov123_020dcb70->p118 != NULL) {
                    data_ov123_020dcb70->err = -6;
                    func_ov123_02092ab0(data_ov123_020dcb7c);
                    data_ov123_020dcb80.url     = data_ov123_020d778c;
                    data_ov123_020dcb80.f4      = 0;
                    data_ov123_020dcb80.size    = 0x200;
                    data_ov123_020dcb80.alloc   = alloc;
                    data_ov123_020dcb80.free    = free;
                    data_ov123_020dcb80.timeout = 20000;
                    if (func_02027608(data_ov123_020d778c, data_ov123_020d7cfc) != 0) {
                        data_ov123_020dcb80.f14 = 1;
                    }
                    if (func_ov123_0209326c(data_ov123_020dcb7c, &data_ov123_020dcb80) != 0) {
                        func_ov123_02092ab0(data_ov123_020dcb7c);
                        func_ov123_02093394(1);
                        goto end;
                    }
                    if (func_ov123_02091e9c(buf + 0x1c0) == 0 ||
                        func_ov123_02091890(data_ov123_020dcb7c, buf + 0x1c0, 1) == 0) {
                        func_ov123_02092ab0(data_ov123_020dcb7c);
                        func_ov123_02093394(8);
                        goto end;
                    }
                    if (func_ov123_020927cc(data_ov123_020dcb7c, data_ov123_020d7d1c, data_ov123_020d7d24, 7) != 0 ||
                        (s = data_ov123_020dcb70->p118,
                         func_ov123_020927cc(data_ov123_020dcb7c, data_ov123_020d7d2c, s, func_020274a4(s)) != 0)) {
                        func_ov123_02092ab0(data_ov123_020dcb7c);
                        func_ov123_02093394(8);
                        goto end;
                    }
                    free(data_ov123_020d7d3c, data_ov123_020dcb70->p118, 0);
                    data_ov123_020dcb70->p118 = NULL;
                    if (func_ov123_020931d4(data_ov123_020dcb7c) != 0) {
                        func_ov123_02092ab0(data_ov123_020dcb7c);
                        func_ov123_02093394(1);
                        goto end;
                    }
                    func_ov123_02093108(data_ov123_020dcb7c, OS_GetThreadPriority(OSi_ThreadInfo.priority) - 1);
                    if (data_ov123_020dcb7c->f1ba0 != 0) {
                        OS_JoinThread(data_ov123_020dcb7c->thread);
                    }
                    switch (data_ov123_020dcb7c->state) {
                        case 2:
                            data_ov123_020dcb70->err = -1;
                        default:
                            func_ov123_02092ab0(data_ov123_020dcb7c);
                            func_ov123_02093394(3);
                            goto end;
                        case 8:
                            func_ov123_02092ab0(data_ov123_020dcb7c);
                            func_ov123_02093394(7);
                            goto end;
                    }
                }
                s = data_ov123_020dcb7c->loc;
                if (s == NULL) {
                    func_ov123_02092ab0(data_ov123_020dcb7c);
                    func_ov123_02093394(2);
                    goto end;
                }
                data_ov123_020dcb70->p114 = alloc(data_ov123_020d7c6c, func_020274a4(s) + 1);
                d                         = data_ov123_020dcb70->p114;
                if (d == NULL) {
                    func_ov123_02092ab0(data_ov123_020dcb7c);
                    func_ov123_02093394(4);
                    goto end;
                }
                func_02027588(d, s, func_020274a4(s));
                break;
            default:
                func_ov123_02092ab0(data_ov123_020dcb7c);
                func_ov123_02093394(10);
                goto end;
        }
        func_ov123_02092ab0(data_ov123_020dcb7c);
        func_ov123_020a1770(&t);
        if (t == 0) {
            data_ov123_020dcb70->err  = -3;
            data_ov123_020dcb9c.f0    = 0;
            data_ov123_020dcb9c.f34   = 0;
            data_ov123_020dcb9c.alloc = data_ov123_020dcb70->alloc;
            data_ov123_020dcb9c.free  = data_ov123_020dcb70->free;
            if (func_ov123_02091730(&data_ov123_020dcb9c, data_ov123_020dcb7c) != 0) {
                func_ov123_02093394(5);
                goto end;
            }
            func_ov123_02091540();
            if (func_ov123_020914f0() != 0x15) {
                if (func_ov123_020914f0() == 9) {
                    data_ov123_020dcb70->err = -1;
                } else {
                    func_ov123_0209145c(&st[3]);
                    if (data_ov123_020dcb74 == 1 && (st[3] == -0x5B06 || func_ov123_020914f0() == 0xB)) {
                        data_ov123_020dcb70->err = 0;
                        func_ov123_02091580();
                        func_ov123_02093394(11);
                        goto end;
                    }
                    data_ov123_020dcb70->err = st[3];
                }
                func_ov123_02091580();
                func_ov123_02093394(6);
                goto end;
            }
            func_ov123_02091580();
        }
        if (code == 200) {
            data_ov123_020dcb70->err = 0;
            func_ov123_02093394(11);
            goto end;
        }
        data_ov123_020dcb70->err    = -4;
        data_ov123_020dcb80.url     = data_ov123_020d778c;
        data_ov123_020dcb80.f4      = 0;
        data_ov123_020dcb80.size    = 0x1000;
        data_ov123_020dcb80.alloc   = alloc;
        data_ov123_020dcb80.free    = free;
        data_ov123_020dcb80.timeout = 40000;
        if (func_02027608(data_ov123_020d778c, data_ov123_020d7cfc) != 0) {
            data_ov123_020dcb80.f14 = 1;
        }
        if (func_ov123_0209326c(data_ov123_020dcb7c, &data_ov123_020dcb80) != 0) {
            func_ov123_02092ab0(data_ov123_020dcb7c);
            func_ov123_02093394(1);
            goto end;
        }
        if (func_ov123_02091e9c(buf + 0x1c0) == 0 || func_ov123_02091890(data_ov123_020dcb7c, buf + 0x1c0, 1) == 0) {
            func_ov123_02092ab0(data_ov123_020dcb7c);
            func_ov123_02093394(8);
            goto end;
        }
        if (func_ov123_020927cc(data_ov123_020dcb7c, data_ov123_020d7d1c, data_ov123_020d7d5c, 5) != 0 ||
            (s = data_ov123_020dcb70->p114,
             func_ov123_020927cc(data_ov123_020dcb7c, data_ov123_020d7d64, s, func_020274a4(s)) != 0)) {
            func_ov123_02092ab0(data_ov123_020dcb7c);
            func_ov123_02093394(8);
            goto end;
        }
        free(data_ov123_020d7c88, data_ov123_020dcb70->p114, 0);
        data_ov123_020dcb70->p114 = NULL;
        if (func_ov123_020931d4(data_ov123_020dcb7c) != 0) {
            func_ov123_02092ab0(data_ov123_020dcb7c);
            func_ov123_02093394(1);
            goto end;
        }
        func_ov123_02093108(data_ov123_020dcb7c, OS_GetThreadPriority(OSi_ThreadInfo.priority) - 1);
        if (data_ov123_020dcb7c->f1ba0 != 0) {
            OS_JoinThread(data_ov123_020dcb7c->thread);
        }
        switch (data_ov123_020dcb7c->state) {
            case 3:
                func_ov123_02092ab0(data_ov123_020dcb7c);
                if (data_ov123_020dcb74 == 1) {
                    data_ov123_020dcb70->err = 0;
                    func_ov123_02093394(11);
                } else {
                    func_ov123_02093394(3);
                }
                goto end;
            case 2:
                data_ov123_020dcb70->err = -1;
            default:
                func_ov123_02092ab0(data_ov123_020dcb7c);
                func_ov123_02093394(3);
                goto end;
            case 8:
                break;
        }
        if (func_ov123_02092040(data_ov123_020dcb7c, 0) != 1) {
            func_ov123_02092ab0(data_ov123_020dcb7c);
            func_ov123_02093394(2);
            goto end;
        }
        code = func_020294c8(func_ov123_02091fec(data_ov123_020dcb7c, data_ov123_020d7cf0));
        if (errno == 0x22) {
            func_ov123_02092ab0(data_ov123_020dcb7c);
            func_ov123_02093394(2);
            goto end;
        }
        if (code != 200) {
            func_ov123_02092ab0(data_ov123_020dcb7c);
            if (data_ov123_020dcb74 == 1 && code == 302) {
                data_ov123_020dcb70->err = 0;
                func_ov123_02093394(11);
            } else {
                func_ov123_02093394(2);
            }
            goto end;
        }
        if (func_ov123_02091f98(data_ov123_020dcb7c, data_ov123_020d7d6c, num, 4) <= 0) {
            func_ov123_02092ab0(data_ov123_020dcb7c);
            func_ov123_02093394(9);
            goto end;
        }
        r = func_020294c8(num);
        if (errno == 0x22) {
            func_ov123_02092ab0(data_ov123_020dcb7c);
            func_ov123_02093394(9);
            goto end;
        }
        if (data_ov123_020dcb74 == 1 && r == 0x72) {
            data_ov123_020dcb70->err = 0;
            func_ov123_02093394(11);
            goto end;
        }
        if (r >= 100) {
            func_ov123_02092ab0(data_ov123_020dcb7c);
            func_ov123_02093394(6);
            goto end;
        }
        n1 = func_ov123_02091f98(data_ov123_020dcb7c, data_ov123_020d7d78, NULL, 0);
        if (n1 <= 0) {
            func_ov123_02092ab0(data_ov123_020dcb7c);
            func_ov123_02093394(9);
            goto end;
        }
        n2 = func_ov123_02091f98(data_ov123_020dcb7c, data_ov123_020d7d7c, NULL, 0);
        if (n2 <= 0) {
            func_ov123_02092ab0(data_ov123_020dcb7c);
            func_ov123_02093394(9);
            goto end;
        }
        n3 = func_ov123_02091f98(data_ov123_020dcb7c, data_ov123_020d7d84, NULL, 0);
        a  = alloc(data_ov123_020d7ca4, n1 + 1);
        if (a == NULL) {
            func_ov123_02092ab0(data_ov123_020dcb7c);
            func_ov123_02093394(4);
            goto end;
        }
        b = alloc(data_ov123_020d7cb0, n2 + 1);
        if (b == NULL) {
            func_ov123_02092ab0(data_ov123_020dcb7c);
            func_ov123_02093394(4);
            goto end;
        }
        if (n3 > 0) {
            c = alloc(data_ov123_020d7cc0, n3 + 1);
            if (c == NULL) {
                func_ov123_02092ab0(data_ov123_020dcb7c);
                func_ov123_02093394(4);
                goto end;
            }
        }
        r = func_ov123_02091f98(data_ov123_020dcb7c, data_ov123_020d7d78, a, n1 + 1);
        if (r < 0) {
            func_ov123_02092ab0(data_ov123_020dcb7c);
            func_ov123_02093394(9);
            goto end;
        }
        a[r] = 0;
        r    = func_ov123_02091f98(data_ov123_020dcb7c, data_ov123_020d7d7c, b, n2 + 1);
        if (r < 0) {
            func_ov123_02092ab0(data_ov123_020dcb7c);
            func_ov123_02093394(9);
            goto end;
        }
        b[r] = 0;
        wait = 0;
        if (n3 > 0) {
            r = func_ov123_02091f98(data_ov123_020dcb7c, data_ov123_020d7d84, c, n3 + 1);
            if (r < 0) {
                func_ov123_02092ab0(data_ov123_020dcb7c);
                func_ov123_02093394(9);
                goto end;
            }
            c[r] = 0;
            r    = func_020294c8(c);
            if (errno == 0x22) {
                func_ov123_02092ab0(data_ov123_020dcb7c);
                func_ov123_02093394(9);
                goto end;
            }
            wait = r * 1000;
            if (wait > 180000) {
                wait = 180000;
            }
        }
        func_ov123_02092ab0(data_ov123_020dcb7c);
        data_ov123_020dcb70->err    = -5;
        data_ov123_020dcb80.url     = a;
        data_ov123_020dcb80.f4      = 0;
        data_ov123_020dcb80.size    = 0x1000;
        data_ov123_020dcb80.alloc   = alloc;
        data_ov123_020dcb80.free    = free;
        data_ov123_020dcb80.timeout = 120000;
        if (func_ov123_0209326c(data_ov123_020dcb7c, &data_ov123_020dcb80) != 0) {
            func_ov123_02092ab0(data_ov123_020dcb7c);
            func_ov123_02093394(1);
            goto end;
        }
        if (func_ov123_02092730(data_ov123_020dcb7c, b) != 0) {
            func_ov123_02092ab0(data_ov123_020dcb7c);
            func_ov123_02093394(8);
            goto end;
        }
        if (func_ov123_020931d4(data_ov123_020dcb7c) != 0) {
            func_ov123_02092ab0(data_ov123_020dcb7c);
            func_ov123_02093394(1);
            goto end;
        }
        func_ov123_02093108(data_ov123_020dcb7c, OS_GetThreadPriority(OSi_ThreadInfo.priority) - 1);
        if (data_ov123_020dcb7c->f1ba0 != 0) {
            OS_JoinThread(data_ov123_020dcb7c->thread);
        }
        switch (data_ov123_020dcb7c->state) {
            case 2:
                data_ov123_020dcb70->err = -1;
            default:
                func_ov123_02092ab0(data_ov123_020dcb7c);
                func_ov123_02093394(3);
                goto end;
            case 8:
                break;
        }
        if (func_ov123_02092040(data_ov123_020dcb7c, 1) != 1) {
            func_ov123_02092ab0(data_ov123_020dcb7c);
            func_ov123_02093394(2);
            goto end;
        }
        s = data_ov123_020dcb7c->loc;
        if (s == NULL) {
            func_ov123_02092ab0(data_ov123_020dcb7c);
            func_ov123_02093394(2);
            goto end;
        }
        data_ov123_020dcb70->p118 = alloc(data_ov123_020d7cd0, func_020274a4(s) + 1);
        d                         = data_ov123_020dcb70->p118;
        if (d == NULL) {
            func_ov123_02092ab0(data_ov123_020dcb7c);
            func_ov123_02093394(4);
            goto end;
        }
        func_02027588(d, s, func_020274a4(s));
        func_ov123_02092ab0(data_ov123_020dcb7c);
        func_0200ddf8(wait);
    }
end:
    if (a != NULL) {
        free(data_ov123_020d7d8c, a, 0);
    }
    if (b != NULL) {
        free(data_ov123_020d7d98, b, 0);
    }
    if (c != NULL) {
        free(data_ov123_020d7da4, c, 0);
    }
}
