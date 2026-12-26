/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
typedef struct {
    u8 pad[8];
    u32 y : 29;
    u32 f29 : 1;
    u32 x : 2;
    u8 unk_2[0x110 - 12];
} Ent;
typedef struct {
    u8 pad[0x10];
    u32 lo : 18;
    u32 idx : 8;
    u32 hi : 6;
} Gs;
typedef struct {
    u32 unk_00;
    u32 unk_04;
    u32 pix[1];
} HpBarBuf;
extern void redrawUnitConditionHpKazu(int);
extern Gs *data_ov000_02051548;
extern Ent data_ov003_020b0cf0[];
void newHPbarMake(u16 *hp, u16 *prev, HpBarBuf *bar) {
    u32 *buf = bar->pix;
    s32 x    = 5;
    s32 n;
    s32 i;
    s32 cur;

    if (*hp != *prev) {
        *prev = *hp;
        cur   = hp[0];
        n     = (cur << 5) / hp[1];
        if (data_ov003_020b0cf0[data_ov000_02051548->idx].f29 != 0) {
            redrawUnitConditionHpKazu(cur);
        }
        for (i = 32; i > 0; i--, x++) {
            if (n != 0) {
                buf[x & 0xF8] = ((0xFFFFFFFF ^ (0xF << ((x & 7) * 4))) & buf[x & 0xF8]) | (7 << ((x & 7) * 4));
                buf[((x - 1) & 0xF8) + 1] =
                    ((0xFFFFFFFF ^ (0xF << (((x - 1) & 7) * 4))) & buf[((x - 1) & 0xF8) + 1]) | (7 << (((x - 1) & 7) * 4));
                buf[((x - 2) & 0xF8) + 2] =
                    ((0xFFFFFFFF ^ (0xF << (((x - 2) & 7) * 4))) & buf[((x - 2) & 0xF8) + 2]) | (7 << (((x - 2) & 7) * 4));
                n--;
            } else {
                buf[x & 0xF8] = ((0xFFFFFFFF ^ (0xF << ((x & 7) * 4))) & buf[x & 0xF8]) | (1 << ((x & 7) * 4));
                buf[((x - 1) & 0xF8) + 1] =
                    ((0xFFFFFFFF ^ (0xF << (((x - 1) & 7) * 4))) & buf[((x - 1) & 0xF8) + 1]) | (1 << (((x - 1) & 7) * 4));
                buf[((x - 2) & 0xF8) + 2] =
                    ((0xFFFFFFFF ^ (0xF << (((x - 2) & 7) * 4))) & buf[((x - 2) & 0xF8) + 2]) | (1 << (((x - 2) & 7) * 4));
            }
        }
    }
}
