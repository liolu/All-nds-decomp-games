/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
typedef struct {
    u32 unk_00;
    u32 unk_04;
    u32 pix[1];
} HpBarBuf;
extern void redrawUnitConditionHpKazu(int);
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
        if (gUnits[gBattle->selectedUnit].isShip != 0) {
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
