/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 unk_00[6];
    s8 unk_18;
} Fader;

extern f64 func_02019944(f64);
extern f64 func_02019f9c(f64);
extern f64 func_0201a128(f64);
extern f64 func_0201a134(f64, f64);

s32 func_0204ac8c(Fader *self, s32 volume) {
    f32 level;
    f32 scale;

    if (volume == 0) {
        return -960;
    }
    if (volume == 3238200) {
        return 0;
    }
    switch (self->unk_18) {
        default:
        case 0:
            level = 200.0 * func_0201a128((f32) volume / 3238200.0f);
            break;
        case 1:
            level = -960.0f + 960.0f * ((f32) volume / 3238200.0f);
            break;
        case 2:
            level =
                200.0 * func_0201a128(3238200.0f * (f32) func_02019f9c(1.5707964f * (f32) volume / 3238200.0f) / 3238200.0f);
            break;
        case 3:
            level = 200.0 * func_0201a128(3238200.0f * (1.0f - (f32) func_02019944(1.5707964f * (f32) volume / 3238200.0f)) /
                                          3238200.0f);
            break;
        case 4:
            scale = func_0201a128(960.0);
            level = 0.0f - (f32) func_0201a134(10.0, scale * (f32) (3238200 - volume) / 3238200.0f);
            break;
    }
    level = level > -960.0f ? level : -960.0f;
    level = level < 0.0f ? level : 0.0f;
    return level;
}
