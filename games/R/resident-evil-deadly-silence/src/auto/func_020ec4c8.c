/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct Loop {
    s16 f0;
    s16 f2;
    s32 f4[4];
} Loop;

typedef struct Coef {
    s32 f0[3];
} Coef;

typedef struct AdxHeader {
    s8 f0[3];
    s8 nch;
    s32 f4;
    s32 f8;
    s16 fc;
    s16 nloop;
    Loop loops[1];
    Coef coef[2];
    s8 version;
} AdxHeader;

void func_020ec7a8(const u8 *p, AdxHeader *h);
void func_020ec794(const u8 *p, AdxHeader *h);
void func_020ec6e0(const u8 *p, Loop *loop);
void func_020ec654(const u8 *p, Coef *coef);

s32 func_020ec4c8(const u8 *p, s32 size, s32 *len, AdxHeader *h) {
    s32 n;
    s32 i;

    if (len != 0) {
        *len = 0;
    }
    if (size < 4) {
        return -1;
    }
    if ((u16) (p[0] << 8 | p[1]) != 0x8000) {
        return -4;
    }
    n = p[2] << 8 | p[3];
    if (len != 0) {
        *len = n;
    }
    if (h == 0) {
        return 0;
    }
    if (size < n + 4) {
        return -2;
    }
    if (n - 6 < 0x10) {
        return -2;
    }
    func_020ec7a8(p + 4, h);
    p += 0x14;
    n -= 0x16;
    if (h->version == 4) {
        p += 12;
        n -= 12;
    }
    if (n < 4) {
        return 0;
    }
    func_020ec794(p, h);
    p += 4;
    if (n < (s32) (h->nloop * sizeof(Loop))) {
        return 0;
    }
    for (i = 0; i < h->nloop; i++) {
        func_020ec6e0(p, &h->loops[i]);
    }
    n -= h->nloop * sizeof(Loop);
    for (i = 0; i < h->nch; i++) {
        if (n < 12) {
            return 0;
        }
        func_020ec654(p, &h->coef[i]);
        p += 12;
        n -= 12;
    }
    return 0;
}
