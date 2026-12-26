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
extern s32 GetID_takasa(s32, s32, s32);

s32 GetBoxSizeNinja(Box *b, s32 px, s32 py) {
    s32 y, x, row4, row0, ym, col2, col6;
    u8 k;
    s32 base4, base0, base2, base6;
    s32 mask, id, v5, v6;
    u8 w, h;
    u8 j, i, i0, i2, i6;
    u32 *p;
    u16 *q;
    u32 *p2;
    u16 t;

    y    = b->y;
    x    = b->x;
    mask = b->mask;
    ym   = y * 40;
    w    = b->w;
    h    = b->h;
    v5   = *(s32 *) ((u8 *) data_ov000_02051548->ids + data_ov000_02051548->ids[x + ym]);
    k    = 0;
    id   = GetID_takasa(x, y, mask);
    v6   = data_ov000_02051548->ids[x + ym];
    switch (b->dir) {
        case 4:
            for (;;) {
                row4 = y + k;
                if (row4 == 40) {
                    break;
                }
                base4 = row4 * 40 + x;
                j     = 0;
                p     = data_ov000_02051548->masks + base4;
                q     = data_ov000_02051548->ids + base4;
                for (; j < w; j++, p++, q++) {
                    if (*p & mask) {
                        break;
                    }
                    t = *q;
                    if (v6 != t) {
                        if (v5 != *(s32 *) ((u8 *) data_ov000_02051548->ids + t)) {
                            break;
                        }
                        if (id != GetID_takasa(x + j, row4, mask)) {
                            break;
                        }
                    }
                }
                if (j != w) {
                    break;
                }
                p2 = data_ov000_02051548->masks + base4;
                i  = 0;
                if (i < w) {
                    for (; i < w; i++, p2++) {
                        *p2 |= mask;
                    }
                }
                k++;
            }
            b->h = k;
            if (x <= px && px < x + w && y <= py && py < row4) {
                return 1;
            }
            break;
        case 0:
            for (;;) {
                row0 = y - k;
                if (row0 == -1) {
                    break;
                }
                base0 = row0 * 40 + x;
                j     = 0;
                p     = data_ov000_02051548->masks + base0;
                q     = data_ov000_02051548->ids + base0;
                for (; j < w; j++, p++, q++) {
                    if (*p & mask) {
                        break;
                    }
                    t = *q;
                    if (v6 != t) {
                        if (v5 != *(s32 *) ((u8 *) data_ov000_02051548->ids + t)) {
                            break;
                        }
                        if (id != GetID_takasa(x + j, row0, mask)) {
                            break;
                        }
                    }
                }
                if (j != w) {
                    break;
                }
                p2 = data_ov000_02051548->masks + base0;
                i0 = 0;
                if (i0 < w) {
                    for (; i0 < w; i0++, p2++) {
                        *p2 |= mask;
                    }
                }
                k++;
            }
            b->h = k;
            if (x <= px && px < x + w && row0 + 1 <= py && py <= y) {
                return 1;
            }
            break;
        case 2:
            for (;;) {
                col2 = x + k;
                if (col2 == 40) {
                    break;
                }
                base2 = ym + col2;
                j     = 0;
                q     = data_ov000_02051548->ids + base2;
                p     = data_ov000_02051548->masks + base2;
                for (; j < h; j++, p += 40, q += 40) {
                    if (*p & mask) {
                        break;
                    }
                    t = *q;
                    if (v6 != t) {
                        if (v5 != *(s32 *) ((u8 *) data_ov000_02051548->ids + t)) {
                            break;
                        }
                        if (id != GetID_takasa(col2, y + j, mask)) {
                            break;
                        }
                    }
                }
                if (j != h) {
                    break;
                }
                p2 = data_ov000_02051548->masks + base2;
                for (i2 = 0; i2 < h; i2++) {
                    *p2 |= mask;
                    p2 += 40;
                }
                k++;
            }
            b->w = k;
            if (x <= px && px < col2 && y <= py && py < y + h) {
                return 1;
            }
            break;
        case 6:
            for (;;) {
                col6 = x - k;
                if (col6 == -1) {
                    break;
                }
                base6 = ym + col6;
                j     = 0;
                q     = data_ov000_02051548->ids + base6;
                p     = data_ov000_02051548->masks + base6;
                for (; j < h; j++, p += 40, q += 40) {
                    if (*p & mask) {
                        break;
                    }
                    t = *q;
                    if (v6 != t) {
                        if (v5 != *(s32 *) ((u8 *) data_ov000_02051548->ids + t)) {
                            break;
                        }
                        if (id != GetID_takasa(col6, y + j, mask)) {
                            break;
                        }
                    }
                }
                if (j != h) {
                    break;
                }
                p2 = data_ov000_02051548->masks + base6;
                for (i6 = 0; i6 < h; i6++) {
                    *p2 |= mask;
                    p2 += 40;
                }
                k++;
            }
            b->w = k;
            if (col6 + 1 <= px && px <= x && y <= py && py < y + h) {
                return 1;
            }
            break;
        default:
            break;
    }
    return 0;
}
