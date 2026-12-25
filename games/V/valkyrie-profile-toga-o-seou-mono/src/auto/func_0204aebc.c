/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 unk_00[6];
    s8 unk_18;
} Fader;

extern f64 func_0201a110(f64);
extern f64 func_0201a11c(f64);
extern f64 func_0201a128(f64);
extern f64 func_0201a134(f64, f64);

s32 func_0204aebc(Fader *self, s32 level) {
    f32 volume;
    f32 scale;

    if (level == 0) {
        return 3238200;
    }
    if (level == -960) {
        return 0;
    }
    switch (self->unk_18) {
        default:
        case 0:
            volume = 3238200.0f * (f32) func_0201a134(10.0, (f32) level / 200.0f);
            break;
        case 1:
            volume = 3238200.0f * ((f32) (level + 960) / 960.0f);
            break;
        case 2:
            volume = 3238200.0f * (f32) func_0201a134(10.0, (f32) level / 200.0f);
            volume = 3238200.0f * ((f32) func_0201a11c(volume / 3238200.0f) / 1.5707964f);
            break;
        case 3:
            volume = 3238200.0f * (f32) func_0201a134(10.0, (f32) level / 200.0f);
            volume = 3238200.0f * ((f32) func_0201a110(1.0f - volume / 3238200.0f) / 1.5707964f);
            break;
        case 4:
            scale  = func_0201a128(960.0);
            volume = 3238200.0f * (f32) func_0201a128(-level) / scale;
            break;
    }
    volume = volume > 0.0f ? volume : 0.0f;
    volume = volume < 3238200.0f ? volume : 3238200.0f;
    return volume;
}
