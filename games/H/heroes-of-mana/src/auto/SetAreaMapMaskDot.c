/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u8 unk_000[0x4f8];
    u8 *p4f8;
    u8 unk_4fc[0x688 - 0x4fc];
    u8 *p688;
    u8 b68c;
} Work;

extern Work *data_ov000_02051548;
extern u8 data_ov003_020a9fc0[];

static inline u32 *MaskMapAddr(s32 x, s32 y) {
    return (u32 *) ((u8 *) ((u32 *) (0x6208000 + ((x & 0xF8) << 2)) + ((y & 0xF8) << 5)) + ((y & 7) << 2));
}

void SetAreaMapMaskDot(s32 x, s32 y, s32 r) {
    u32 sh;
    s32 n;
    s32 i;
    s32 j;
    u32 v;
    s64 m1;
    s64 m0;
    u32 *d1;
    u32 *d0;
    u32 *p;
    s32 m;
    s32 py;
    s32 px;
    s32 k;
    s32 l;
    s32 xx;
    s32 yy;
    u8 *tbl;

    if (r > 7) {
        r = 7;
    }
    x -= r * 8 + 4;
    n = r * 2 + 1;
    y -= r * 8 + 4;
    sh = (u32) (x << 29) >> 27;
    if (data_ov000_02051548->b68c != 0) {
        for (j = 0; j < n; j++) {
            yy = y + j * 8;
            for (i = 0; i < n; i++) {
                xx = x + i * 8;
                if (xx >= -7 && xx < 256 && yy >= -7 && yy < 192) {
                    tbl = data_ov003_020a9fc0 + r * 2;
                    p   = (u32 *) (data_ov000_02051548->p4f8 + (tbl[0] + i) * 32 + (tbl[1] + j) * 1024);
                    for (k = 0; k < 8; p++, k++) {
                        for (m = 0; m < 8; m++) {
                            px = m + xx;
                            if (px >= 0 && px < 256 && (k + yy) >= 0 && (k + yy) < 192) {
                                if ((*p & (0xF << (m * 4))) == 0) {
                                    data_ov000_02051548->p688[(px + ((k + yy) << 8)) >> 3] &= ~(1 << (px & 7));
                                }
                            }
                        }
                    }
                }
            }
        }
    } else {
        for (j = 0; j < n; j++) {
            yy = y + j * 8;
            for (i = 0; i < n; i++) {
                xx = x + i * 8;
                if (xx >= -7 && xx < 256) {
                    tbl = data_ov003_020a9fc0 + r * 2;
                    p   = (u32 *) (data_ov000_02051548->p4f8 + (tbl[0] + i) * 32 + (tbl[1] + j) * 1024);
                    for (l = 0; l < 8; p++, l++) {
                        py = l + yy;
                        if (py >= 0 && py < 256) {
                            d0 = MaskMapAddr(xx, py);
                            d1 = MaskMapAddr(xx + 8, py);
                            v  = *p;
                            m0 = v << sh;
                            m1 = v >> (32 - sh);
                            m0 |= (1 << sh) - 1;
                            m1 |= -1 << sh;
                            if (xx >= 0) {
                                *d0 &= m0;
                            }
                            if ((xx + 8) < 256) {
                                *d1 &= m1;
                            }
                        }
                    }
                }
            }
        }
    }
}
