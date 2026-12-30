/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

extern DisplayWork *gDisplay;
extern void SetImage(u32, u32);
extern void SetPalette(u32, u32);

s32 TexAnimeMove(u32 *p, u32 key) {
    u32 cnt = p[0];
    u32 n   = p[1];
    p += 2;
    if (cnt != 0) {
        do {
            if (*p == key) {
                u32 *w  = p + 1;
                u32 idx = gDisplay->frameCount / gBattle->texAnimSpeed % n;
                SetImage((u16) w[idx], key);
                SetPalette((u16) w[idx], (u16) (w[idx] >> 16));
                return 1;
            }
            p += n + 1;
        } while (--cnt != 0);
    }
    return 0;
}
