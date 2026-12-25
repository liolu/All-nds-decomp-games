/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02000fd0();

typedef struct {
    s32 unk_0;
    s32 unk_4;
    s32 unk_8;
    u8 pad_C[2];
    u8 unk_E;
} Ent16;

void func_02066b04(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    Ent16 *e;
    s32 target;
    s32 r;
    s32 diff;

    e      = ((Ent16 *) ((u8 *) arg0 + 0x1C)) + arg1;
    target = arg2 << 12;
    diff   = target - e->unk_0;
    if (diff != 0) {
        if (arg3 != 0) {
            r = func_02000fd0(diff, arg3);
            if (r == 0) {
                if (diff < 0) {
                    r = -1;
                } else {
                    r = 1;
                }
            }
        } else {
            r = diff;
        }
        e->unk_4 = target;
        e->unk_8 = r;
        e->unk_E = 0;
        return;
    }
    e->unk_E = 1;
}
