/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    u8 pad0[0x118];
    u32 mode : 2;
    u32 rest118 : 30;
    u32 lo11c : 12;
    u32 mid11c : 12;
    u32 hi11c : 8;
    u32 lo120 : 12;
    u32 hi120 : 20;
    s8 cur;
    s8 target;
    u16 f126;
} BrightState;

extern BrightState *data_ov000_02051548;
s32 _s32_div_f(s32 a, s32 b);

void SetBright3DScreen(s32 bright, s32 target, s32 frames) {
    BrightState *b = data_ov000_02051548;

    if (b->mode == 2) {
        s32 cur  = b->cur;
        s32 diff = b->target - cur;
        b->cur   = cur + _s32_div_f(diff * b->mid11c, b->lo120);
    } else {
        b->cur = bright;
    }
    data_ov000_02051548->target = target;
    data_ov000_02051548->mode   = 2;
    data_ov000_02051548->mid11c = 0;
    data_ov000_02051548->lo120  = frames;
    data_ov000_02051548->f126   = 1;
}
