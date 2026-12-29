/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s8 vol;
    s8 pan;
    u16 h;
} Tv;
void func_0200b268(u8 *p, Tv *t) {
    s32 fv;
    s32 fp;
    u8 c;
    t->vol = 0x7F;
    t->pan = 0x40;
    t->h   = 0;
    fv     = 0;
    fp     = 0;
    for (;;) {
        c = *p;
        switch (c) {
            case 0xC1:
                p = (u8 *) ((u32) p + 1);
                if (!fv) {
                    fv     = 1;
                    t->vol = *(s8 *) p;
                }
                p = (u8 *) ((u32) p + 1);
                break;
            case 0xC0:
                p = (u8 *) ((u32) p + 1);
                if (!fp) {
                    fp     = 1;
                    t->pan = *(s8 *) p;
                }
                p = (u8 *) ((u32) p + 1);
                break;
            case 0xC6:
                p += 2;
                break;
            case 0xE1:
            case 0xFD:
            case 0xFE:
                p += 3;
                break;
            case 0x80:
            case 0x81:
                p = (u8 *) ((u32) p + 1);
                if (*p >= 0x80) {
                    p = (u8 *) ((u32) p + 1);
                }
                p = (u8 *) ((u32) p + 1);
                break;
            default:
                if (c >= 0xA0 && c <= 0xAF) {
                    p = (u8 *) ((u32) p + 1);
                } else if (c >= 0xC0 && c <= 0xDF) {
                    p += 2;
                } else if (c >= 0xE0 && c <= 0xEF) {
                    p += 3;
                } else if (c >= 0xB0 && c <= 0xBF) {
                    p += 4;
                } else if (c >= 0x93 && c <= 0x95) {
                    p += 5;
                } else {
                    return;
                }
                break;
            case 0xFF:
                return;
        }
    }
}
