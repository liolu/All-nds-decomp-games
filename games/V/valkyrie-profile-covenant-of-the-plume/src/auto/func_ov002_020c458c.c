/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_ov002_020c4cc0(void *a, s32 b, void *c, s32 d, s32 e);
void func_ov002_020c4ec0(void *a, s32 b);

typedef enum {
    LEFT,
    RIGHT
} Side;

s32 func_ov002_020c458c(u8 *arg0, s32 arg1) {
    u8 *cnt;
    s32 ret = 0;
    u8 want;
    u8 *base;
    u8 cur;
    s32 dir;
    u8 *ent;

    if (arg1 == 1) {
        want = arg0[0x26D];
        base = arg0 + 0x294;
    } else {
        want = arg0[0x26E];
        base = arg0 + 0x514;
    }
    cnt = arg0 + 0x10D;
    cur = cnt[arg1];
    if (want != cur) {
        dir = arg1 == 1 ? LEFT : RIGHT;
        ent = base + (cur << 7);
        if (*(s32 *) (ent + 0x10) == 0) {
            func_ov002_020c4cc0(arg0, dir, ent, 1, 1);
            func_ov002_020c4ec0(arg0, arg1);
        }
        cnt[arg1] = cnt[arg1] + 1;
        if (want == cnt[arg1]) {
            ret = 1;
        }
    } else {
        ret = 1;
    }
    return ret;
}
