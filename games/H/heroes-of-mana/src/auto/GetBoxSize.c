/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u8 x;
    u8 y;
    u8 w;
    u8 h;
    u16 unk_4 : 12;
    u16 dir : 4;
    u16 unk_6;
    u32 mask;
} Box;

typedef struct {
    u8 pad[0x2d8];
    u32 *masks;
    u32 unk_2;
    u16 *ids;
} Map;

extern Map *data_ov000_02051548;

s32 GetBoxSize(Box *b, s32 px, s32 py) {
    u8 w;
    u8 i;
    u32 v0;
    u8 h;
    u8 j;
    u8 k;
    u8 x;
    u8 y;
    u32 *q;
    u32 mask;
    u8 m;
    u32 v4;
    u32 *p;
    u32 key;
    u32 v2;
    u32 v6;
    u8 n;

    x    = b->x;
    y    = b->y;
    w    = b->w;
    h    = b->h;
    key  = *(u32 *) ((u8 *) data_ov000_02051548->ids + data_ov000_02051548->ids[b->y * 40 + b->x]);
    mask = b->mask;
    k    = 0;
    switch (b->dir) {
        case 4:
            for (;;) {
                if (y + k == 40) {
                    break;
                }
                q = &data_ov000_02051548->masks[x + (y + k) * 40];
                for (i = 0; i < w; i++, q++) {
                    v4 = *(u32 *) ((u8 *) data_ov000_02051548->ids + data_ov000_02051548->ids[x + (y + k) * 40 + i]);
                    if ((*q & mask) || v4 != key) {
                        break;
                    }
                }
                if (i != w) {
                    break;
                }
                p = data_ov000_02051548->masks + ((y + k) * 40 + x);
                i = 0;
                if (i < w) {
                    for (; i < w; i++) {
                        *p |= mask;
                        p++;
                    }
                }
                k++;
            }
            b->h = k;
            if (x <= px && px < x + w && y <= py && py < y + k) {
                return 1;
            }
            break;
        case 0:
            for (;;) {
                if (y - k == -1) {
                    break;
                }
                p = &data_ov000_02051548->masks[(y - k) * 40 + x];
                for (i = 0; i < w; i++, p++) {
                    v0 = *(u32 *) ((u8 *) data_ov000_02051548->ids + data_ov000_02051548->ids[x + (y - k) * 40 + i]);
                    if ((*p & mask) || v0 != key) {
                        break;
                    }
                }
                if (i != w) {
                    break;
                }
                p = data_ov000_02051548->masks + (x + (y - k) * 40);
                j = 0;
                if (j < w) {
                    for (; j < w; j++, p++) {
                        *p |= mask;
                    }
                }
                k++;
            }
            b->h = k;
            if (x <= px && px < x + w && y - k + 1 <= py && py <= y) {
                return 1;
            }
            break;
        case 2:
            for (;;) {
                if (x + k == 40) {
                    break;
                }
                for (i = 0; i < h; i++) {
                    if (mask & data_ov000_02051548->masks[(y + i) * 40 + (x + k)]) {
                        break;
                    }
                    v2 = *(u32 *) ((u8 *) data_ov000_02051548->ids + data_ov000_02051548->ids[(y + i) * 40 + (x + k)]);
                    if (v2 != key) {
                        break;
                    }
                }
                if (i != h) {
                    break;
                }
                for (n = 0; n < h; n++) {
                    data_ov000_02051548->masks[x + k + (y + n) * 40] |= mask;
                }
                k++;
            }
            b->w = k;
            if (x <= px && px < x + k && y <= py && py < y + h) {
                return 1;
            }
            break;
        case 6:
            for (;;) {
                if (x - k == -1) {
                    break;
                }
                for (j = 0; j < h; j++) {
                    if (mask & data_ov000_02051548->masks[(y + j) * 40 + (x - k)]) {
                        break;
                    }
                    v6 = *(u32 *) ((u8 *) data_ov000_02051548->ids + data_ov000_02051548->ids[(y + j) * 40 + (x - k)]);
                    if (v6 != key) {
                        break;
                    }
                }
                if (j != h) {
                    break;
                }
                for (m = 0; m < h; m++) {
                    data_ov000_02051548->masks[(y + m) * 40 + (x - k)] |= mask;
                }
                k++;
            }
            b->w = k;
            if (x - k + 1 <= px && px <= x && y <= py && py < y + h) {
                return 1;
            }
            break;
    }
    return 0;
}
