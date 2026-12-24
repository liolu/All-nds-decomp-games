/* compiler: 2.0/sp2p2 */
#include "m2c.h"

/* hermite curve player */
typedef struct {
    u8 unk_00[8];
    int *unk_08;
    u8 unk_0C[5];
    u8 unk_11;
    u8 unk_12;
    u8 unk_13;
    int unk_14;
    int unk_18;
    int unk_1C;
    int *unk_20;
    int *unk_24;
    u8 unk_28[0xA4];
    int *unk_CC;
} Curve;

extern Curve *data_020b8b9c;

int func_02000e44(int num, int den);
void func_02053fbc(void);

static inline int FxMul(int a, int b) {
    return (int) (((s64) a * b + 0x800) >> 12);
}

static inline s64 Mul64(s64 a, s64 b) {
    return a * b;
}

void func_02053fbc(void) {
    int h01;
    int *out;
    int d;
    int h00;
    int i;
    int s;
    int *in;
    int d2;
    int h10;
    int s2;
    int h11;

    {
        Curve *c              = data_020b8b9c;
        int n                 = c->unk_14;
        int *p                = c->unk_08 + n;
        int k0                = c->unk_08[n];
        data_020b8b9c->unk_18 = func_02000e44(c->unk_1C - k0, p[1] - k0);
    }

    out = data_020b8b9c->unk_20 + data_020b8b9c->unk_11 + data_020b8b9c->unk_12;
    in  = data_020b8b9c->unk_24 + data_020b8b9c->unk_11;
    s   = data_020b8b9c->unk_18;
    d   = s - 0x1000;
    s2  = FxMul(s, s);
    d2  = FxMul(d, d);
    h00 = FxMul(2 * s + 0x1000, d2);
    h01 = FxMul(s2, 0x3000 - 2 * s);
    h10 = FxMul(s, d2);
    h11 = FxMul(s2, d);
    for (i = 0; i < data_020b8b9c->unk_11; i++) {
        data_020b8b9c->unk_CC[i] =
            (int) ((Mul64(h11, in[i]) +
                    (Mul64(h10, out[i]) + (Mul64(h00, data_020b8b9c->unk_20[i]) + Mul64(h01, data_020b8b9c->unk_24[i]))) +
                    0x800) >>
                   12);
    }
}
