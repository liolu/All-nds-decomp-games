/* compiler: 2.0/sp1p5 -profile -flag no-opt_common_subs */
#include "m2c.h"

typedef struct Box {
    u8 x;
    u8 y;
    u8 w;
    u8 h;
    u16 f4_lo : 12;
    u16 kind : 4;
} Box;

typedef struct G {
    u8 pad[0x2d8];
    u32 *grid;
} G;

extern G *data_ov000_02051548;

s32 GetBoxSize4fly(Box *b, int px, int py) {
    u8 w;
    s32 r0;
    u8 j;
    u8 h;
    s32 x;
    u8 i2;
    s32 y;
    u32 *q;
    s32 r3;
    s32 r1;
    u32 *p4;
    u8 i;
    u8 k;
    int kind;
    u8 i0a;
    u32 *p0;
    s32 r;

    kind = b->kind;
    w    = b->w;
    h    = b->h;
    x    = b->x;
    y    = b->y;
    k    = 0;
    switch (kind) {
        case 4:
            for (;;) {
                r1 = y + k;
                if (r1 == 40) {
                    break;
                }
                p4 = data_ov000_02051548->grid + (r1 * 40 + x);
                q  = p4;
                for (j = 0; j < w; j++, q++) {
                    if (*q != 0) {
                        break;
                    }
                }
                if (j != w) {
                    break;
                }
                for (i = 0; i < w; i++) {
                    *p4 = 1;
                    p4++;
                }
                k++;
            }
            b->h = k;
            if (x <= px && px < x + w && y <= py && py < r1) {
                return 1;
            }
            break;
        case 0:
            for (;;) {
                r0 = y - k;
                if (r0 == -1) {
                    break;
                }
                p0 = data_ov000_02051548->grid + (r0 * 40 + x);
                q  = p0;
                for (i0a = 0; i0a < w; i0a++, q++) {
                    if (*q != 0) {
                        break;
                    }
                }
                if (i0a != w) {
                    break;
                }
                for (j = 0; j < w; j++) {
                    *p0 = 1;
                    p0++;
                }
                k++;
            }
            b->h = k;
            if (x <= px && px < x + w && r0 + 1 <= py && py <= y) {
                return 1;
            }
            break;
        case 2:
            for (;;) {
                r3 = x + k;
                if (r3 == 40) {
                    break;
                }
                for (j = 0; j < h; j++) {
                    if (data_ov000_02051548->grid[(y + j) * 40 + (x + k)] != 0) {
                        break;
                    }
                }
                if (j != h) {
                    break;
                }
                for (i2 = 0; i2 < h; i2++) {
                    data_ov000_02051548->grid[(y + i2) * 40 + (k + x)] = 1;
                }
                k++;
            }
            b->w = k;
            if (x <= px && px < r3 && y <= py && py < y + h) {
                return 1;
            }
            break;
        case 6:
            for (;;) {
                r = x - k;
                if (r == -1) {
                    break;
                }
                for (j = 0; j < h; j++) {
                    if (data_ov000_02051548->grid[r + (y + j) * 40] != 0) {
                        break;
                    }
                }
                if (j != h) {
                    break;
                }
                for (i = 0; i < h; i++) {
                    data_ov000_02051548->grid[(y + i) * 40 + r] = 1;
                }
                k++;
            }
            b->w = k;
            if (r + 1 <= px && px <= x && y <= py && py < y + h) {
                return 1;
            }
            break;
    }
    return 0;
}
