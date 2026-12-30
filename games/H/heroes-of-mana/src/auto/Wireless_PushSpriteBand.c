/* compiler: 2.0/sp1p5 */
#include "m2c.h"

typedef struct {
    u32 lo : 16;
    u32 cnt : 8;
    u32 hi : 8;
} Cnt;
typedef struct {
    u32 w;
    u16 h;
    u16 pad;
} Oam;
typedef struct {
    u8 pad0[0x10];
    Oam oam[128];
    u8 pad1[0xa48 - 0x410];
    Cnt c;
} G;
extern G data_ov121_020f6d60;

void Wireless_PushSpriteBand(s32 x, s32 y, s32 tile) {
    Oam *o = data_ov121_020f6d60.oam;
    s32 i;
    s32 j;
    u32 a0 = 0xc0000000 | 0xc00 | (y & 0xff);
    for (i = 0, j = 0; i < 4; i++, j += 8, x += 0x40) {
        Oam *e;
        u32 n = data_ov121_020f6d60.c.cnt;
        if (n >= 0x80) {
            return;
        }
        e    = &o[n];
        e->w = a0 | ((x & 0x1ff) << 16);
        e->h = (j + 0x200 + tile) | 0xf400;
        data_ov121_020f6d60.c.cnt++;
    }
}
