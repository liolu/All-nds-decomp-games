/* compiler: 2.0/sp1p5 -profile */
#include "game_state.h"
#include "m2c.h"
extern VsSettings gVsSettings;
s32 GetCanSelMapNoVS(s32 a, s32 b) {
    a += b;
    for (;; a += b) {
        if (a >= 0x28) {
            a -= 0x28;
        }
        if (a < 0) {
            a += 0x28;
        }
        if (a == 0xD && gVsSettings.unk_2 == 1) {
            continue;
        }
        if (gVsSettings.mapAllowedBits[a / 8] & (1 << (a & 7))) {
            break;
        }
    }
    return a;
}
