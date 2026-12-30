/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct {
    u8 pad0[0x100];
    s32 w100;
    u8 pad104[0x110 - 0x104];
    u8 b110[0x144 - 0x110];
    u8 b144[0x198 - 0x144];
    s32 w198;
    s32 w19c;
    s32 w1a0;
    u8 pad1a4[0x1d8 - 0x1a4];
    s32 w1d8;
    u8 pad1dc[0x418 - 0x1dc];
    s32 w418;
    u8 pad41c[0x474 - 0x41c];
    s8 b474;
} Ctx;

typedef struct {
    s32 v1;
    s32 v2;
} Pr;

typedef struct {
    u8 pad0[4];
    u8 *p4;
    u8 pad8[0xc - 8];
    s32 w0c;
    s32 w10;
    s32 state;
} Msg;

extern char data_ov123_020da3d4[];
extern char data_ov123_020da3dc[];
extern char data_ov123_020da3e4[];
extern char data_ov123_020da3ec[];
extern char data_ov123_020da41c[];
extern char data_ov123_020da428[];
extern char data_ov123_020da430[];
extern char data_ov123_020da43c[];
extern char data_ov123_020da46c[];
extern char data_ov123_020da478[];
extern char data_ov123_020da480[];
extern char data_ov123_020da48c[];
extern char data_ov123_020da49c[];
extern char data_ov123_020da4a4[];
extern char data_ov123_020da4ac[];
extern char data_ov123_020da4bc[];
extern char data_ov123_020da4f0[];
extern char data_ov123_020da4f8[];
extern char data_ov123_020da518[];

extern s32 gpiCheckForError(void *a, char *s, s32 z);
extern void gpiRemoveProfileByID(void *a, s32 v);
extern s32 gpiValueForKey(char *s, char *key, void *dst, s32 n);
extern s32 atol(char *s);
extern s32 strstr(char *s, char *k);
extern s32 strncmp(char *s, char *k, s32 n);
extern void gpiSetError(void *a, s32 code, void *p);
extern void gpiCallErrorCallback(void *a, s32 x, s32 y);
extern s32 gpiSendNewuser(void *a, void *b);
extern s32 gpiSendLogin(void *a, void *b);
extern s32 sprintf(char *buf, char *fmt, ...);
extern s32 strlen(char *s);
extern void MD5Digest(char *s, s32 n, char *out);
extern s32 memcmp(char *a, char *b, s32 n);
extern s32 *gpiProfileListAdd(void *a, s32 v);
extern void *DWCi_GsMalloc(s32 n);
extern void gpiSetErrorString(void *a, char *s);
extern void *memset(void *p, s32 v, s32 n);
extern void strzcpy(void *d, char *s, s32 n);
extern s32 gpiAddCallback(void *a, Pr p, void *m, void *b, s32 z);
extern void gpiRemoveOperation(void *a, void *b);

s32 gpiProcessConnect(void *a, Msg *b, char *s) {
    struct {
        Pr pr;
        char buf3[0x21];
        char buf2[0x15];
        char buf[0x200];
        char buf4[0x52];
    } L;
    Ctx *c = *(Ctx **) a;
    u8 *r4;
    s32 r;
    if (gpiCheckForError(a, s, 0)) {
        if (c->w418 == 0x106 && c->w1a0 != 0) {
            gpiRemoveProfileByID(a, c->w1a0);
            c->w19c = 0;
            c->w1a0 = 0;
        } else if (c->w418 == 0x201) {
            if (gpiValueForKey(s, data_ov123_020da3d4, L.buf, 0x200)) {
                c->w1a0 = atol(L.buf);
            }
        }
        if (strstr(s, data_ov123_020da3dc)) {
            gpiSetError(a, c->w418, c);
            gpiCallErrorCallback(a, 4, 1);
            return 4;
        }
        gpiSetError(a, c->w418, c);
        gpiCallErrorCallback(a, 4, 0);
        return 4;
    }
    r4 = b->p4;
    switch (b->state) {
        case 1:
            if (strncmp(s, data_ov123_020da3e4, 5)) {
                gpiSetError(a, 1, data_ov123_020da3ec);
                gpiCallErrorCallback(a, 3, 1);
                return 3;
            }
            if (gpiValueForKey(s, data_ov123_020da41c, r4, 0x80) == 0) {
                gpiSetError(a, 1, data_ov123_020da3ec);
                gpiCallErrorCallback(a, 3, 1);
                return 3;
            }
            if (*(s32 *) (r4 + 0x304) != 0) {
                r = gpiSendNewuser(a, r4);
                if (r) {
                    return r;
                }
                b->state = 3;
            } else {
                r = gpiSendLogin(a, r4);
                if (r) {
                    return r;
                }
                b->state = 2;
            }
            break;
        case 3:
            if (strncmp(s, data_ov123_020da428, 5)) {
                gpiSetError(a, 1, data_ov123_020da3ec);
                gpiCallErrorCallback(a, 3, 1);
                return 3;
            }
            if (gpiValueForKey(s, data_ov123_020da430, L.buf, 0x200) == 0) {
                gpiSetError(a, 1, data_ov123_020da43c);
                gpiCallErrorCallback(a, 3, 1);
                return 3;
            }
            c->w19c = atol(L.buf);
            if (gpiValueForKey(s, data_ov123_020da46c, L.buf, 0x200) == 0) {
                gpiSetError(a, 1, data_ov123_020da43c);
                gpiCallErrorCallback(a, 3, 1);
                return 3;
            }
            c->w1a0 = atol(L.buf);
            r       = gpiSendLogin(a, r4);
            if (r) {
                return r;
            }
            b->state = 2;
            break;
        case 2:
            if (strncmp(s, data_ov123_020da478, 5)) {
                gpiSetError(a, 1, data_ov123_020da3ec);
                gpiCallErrorCallback(a, 3, 1);
                return 3;
            }
            if (gpiValueForKey(s, data_ov123_020da480, L.buf, 0x200) == 0) {
                gpiSetError(a, 1, data_ov123_020da43c);
                gpiCallErrorCallback(a, 3, 1);
                return 3;
            }
            c->w198 = atol(L.buf);
            if (gpiValueForKey(s, data_ov123_020da430, L.buf, 0x200) == 0) {
                gpiSetError(a, 1, data_ov123_020da43c);
                gpiCallErrorCallback(a, 3, 1);
                return 3;
            }
            c->w19c = atol(L.buf);
            if (gpiValueForKey(s, data_ov123_020da46c, L.buf, 0x200) == 0) {
                gpiSetError(a, 1, data_ov123_020da43c);
                gpiCallErrorCallback(a, 3, 1);
                return 3;
            }
            c->w1a0 = atol(L.buf);
            if (gpiValueForKey(s, data_ov123_020da48c, L.buf2, 0x15) == 0) {
                L.buf2[0] = 0;
            }
            if (gpiValueForKey(s, data_ov123_020da49c, &c->b474, 0x19) == 0) {
                c->b474 = 0;
            }
            {
                char *p;
                u8 *t;
                if (*(s8 *) (r4 + 0xc2) != 0) {
                    p = (char *) r4 + 0xc2;
                } else if (*((s8 *) c + 0x12f) != 0) {
                    p = (char *) c + 0x12f;
                } else {
                    sprintf(L.buf4, data_ov123_020da4a4, c->b110, c->b144);
                    p = L.buf4;
                }
                t = r4 + 0xa1;
                sprintf(L.buf, data_ov123_020da4ac, t, data_ov123_020da4bc, p, r4, r4 + 0x80, t);
            }
            r = strlen(L.buf);
            MD5Digest(L.buf, r, L.buf3);
            if (gpiValueForKey(s, data_ov123_020da4f0, L.buf, 0x200) == 0) {
                gpiSetError(a, 1, data_ov123_020da43c);
                gpiCallErrorCallback(a, 3, 1);
                return 3;
            }
            if (memcmp(L.buf3, L.buf, 0x20)) {
                gpiSetError(a, 0x108, data_ov123_020da4f8);
                gpiCallErrorCallback(a, 3, 1);
                return 3;
            }
            if (c->w100) {
                s32 *q = gpiProfileListAdd(a, c->w1a0);
                q[0]   = c->w1a0;
                q[1]   = c->w19c;
            }
            c->w1d8 = 3;
            L.pr    = *(Pr *) &b->w0c;
            if (L.pr.v1 != 0) {
                s32 *m = DWCi_GsMalloc(0x20);
                if (m == 0) {
                    gpiSetErrorString(a, data_ov123_020da518);
                    return 1;
                }
                memset(m, 0, 0x20);
                m[1] = c->w1a0;
                m[0] = 0;
                strzcpy(m + 2, L.buf2, 0x15);
                r = gpiAddCallback(a, L.pr, m, b, 0);
                if (r) {
                    return r;
                }
            }
            gpiRemoveOperation(a, b);
            break;
        default:
            break;
    }
    return 0;
}
