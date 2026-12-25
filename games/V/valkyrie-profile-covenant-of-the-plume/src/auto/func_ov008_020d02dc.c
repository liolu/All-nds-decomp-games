/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Sub {
    u8 unk_00[0x1C];
    u16 timer;
} Sub;

typedef struct Self {
    u8 unk_00[0x18];
    s32 tick;
    s32 phase;
    s8 dir;
    u8 unk_21[3];
    Sub *sub;
} Self;

void func_02002d18(void *a, s32 b, s32 c);
void func_ov008_020d02dc(Self *arg0) {
    s32 n;

    if (arg0->sub->timer == 1) {
        arg0->sub->timer = 0;
    }
    n          = arg0->tick + 1;
    arg0->tick = n;
    if (n % 6 != 0) {
        return;
    }
    if (arg0->phase >= 8 || arg0->phase <= 0) {
        arg0->dir *= -1;
    }
    arg0->phase = arg0->phase + arg0->dir;
    func_02002d18((void *) 0x04001050, 0x10, arg0->phase);
}
