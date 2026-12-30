/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"

s32 CheckAikyoEffect(s32 a, s32 b) {
    EffectRequest *n = gBattle->effectQueue;
    while (n != 0) {
        if (a == -1 && b == -1) {
            return 1;
        }
        if (a == n->effectNo) {
            if (b == -1) {
                return 1;
            }
            if (b == n->unitNo) {
                return 1;
            }
        }
        if (b == n->unitNo && a == -1) {
            return 1;
        }
        n = n->next;
    }
    return 0;
}
