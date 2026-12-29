/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u16 a;
    u16 bpm;
    u16 p[16];
} SeqInfo;
void func_0200b100(u8 *p, SeqInfo *info) {
    u8 c;
    s32 found;
    u8 n;
    info->bpm = 0x78;
    info->a   = 1;
    found     = 0;
    for (;;) {
        c = *p;
        switch (c) {
            case 0xFE:
                p = (u8 *) ((u32) p + 1);
                info->a |= (u16) (p[0] | (p[1] << 8));
                p += 2;
                break;
            case 0x93:
                p          = (u8 *) ((u32) p + 1);
                n          = *p;
                p          = (u8 *) ((u32) p + 1);
                info->p[n] = p[0] | (p[1] << 8);
                p += 3;
                break;
            case 0xE1:
                p = (u8 *) ((u32) p + 1);
                if (!found) {
                    found     = 1;
                    info->bpm = p[0] | (p[1] << 8);
                }
                p = (u8 *) ((u32) p + 2);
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
                } else {
                    return;
                }
                break;
            case 0xFF:
                return;
        }
    }
}
