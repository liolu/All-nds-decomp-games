/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    /* 0x00 */ u8 unk_00[0x24];
    /* 0x24 */ u16 tile;
    /* 0x26 */ u16 blankTile;
    /* 0x28 */ u8 palette;
    /* 0x29 */ s8 digits;
    /* 0x2A */ u8 digitWidth;
    /* 0x2B */ u8 digitHeight;
    /* 0x2C */ u8 unk_2C;
} Number;

s32 func_02004c18(char *dst, const char *fmt, ...);
extern const char data_020a9860[];

static inline void PutGlyph(u16 tile, u16 *cell, int w, int h, int pitch) {
    u16 t;
    int x;
    int y;
    u16 *c;

    for (y = 0; y < h; y++) {
        t = tile;
        c = cell;
        for (x = 0; x < w; x++) {
            *c++ = t;
            t++;
        }
        tile += 0x20;
        cell += pitch;
    }
}

static inline void ClearGlyph(u16 *cell, int w, int h, int pitch) {
    u16 *c;
    int x;
    int y;

    for (y = 0; y < h; y++) {
        c = cell;
        for (x = 0; x < w; x++) {
            *c++ = 0;
        }
        cell += pitch;
    }
}

void func_0207d9f8(Number *self, u16 *cell, int digits, int value, int pitch, u8 zeroFill) {
    int k;
    int m;
    int pad;
    int n;
    int w;
    s8 *src;
    s8 *dst;
    int i;
    int h;
    s8 buf[32];
    u16 base;
    s8 *p;
    u16 blank;
    int len;
    int j;

    len = func_02004c18((char *) buf, data_020a9860, value);
    pad = 0;
    if (len < digits) {
        pad = digits - len;
        if (zeroFill != 0) {
            src = &buf[len - 1];
            dst = src + pad;
            for (i = 0; i < len; i++) {
                *dst = *src;
                dst--;
                src--;
            }
            for (j = 0; j < pad; j++) {
                *dst = 0x30;
                dst--;
            }
            len = digits;
            pad = 0;
        }
    } else if (len > digits) {
        len = digits;
    }
    w = self->digitWidth;
    h = self->digitHeight;
    if (self->blankTile != 0) {
        blank = self->blankTile | (self->palette << 12);
        for (k = 0; k < pad; k++) {
            u16 t    = blank;
            u16 *row = cell;
            int y;
            for (y = 0; y < h; y++) {
                u16 u  = t;
                u16 *c = row;
                int x;
                for (x = 0; x < w; x++) {
                    *c++ = u;
                    u++;
                }
                t += 0x20;
                row += pitch;
            }
            cell += w;
        }
    } else {
        for (m = 0; m < pad; m++) {
            ClearGlyph(cell, w, h, pitch);
            cell += w;
        }
    }
    base = (self->palette << 12) | self->tile;
    p    = buf;
    n    = 0;
    if (len > 0 && len > 0) {
        do {
            PutGlyph((*p - 0x30) * w + base, cell, w, h, pitch);
            cell += w;
            p++;
            n++;
        } while (n < len);
    }
}
