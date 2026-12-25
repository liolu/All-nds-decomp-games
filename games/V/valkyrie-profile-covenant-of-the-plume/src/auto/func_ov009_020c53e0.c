/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct St {
    u8 unk_00[0x55];
    s8 b55;
    u8 b56;
    u8 unk_57[0x25];
    s32 f7c;
    s32 f80;
    s32 f84;
    s32 f88;
    u8 b8c;
    s8 b8d;
    u8 unk_8E;
    u8 b8f;
} St;

extern u16 data_020b8258;

void func_ov009_020c53e0(St *arg0) {
    s32 r;

    if (arg0->b8f == 0) {
        return;
    }
    switch (arg0->b8f) {
        case 1:
            arg0->f7c = arg0->f7c + arg0->f88 * data_020b8258;
            if (arg0->f7c >= arg0->f84) {
                arg0->f7c = arg0->f84;
                arg0->b8f = arg0->b8f + 1;
            }
            break;
        case 2:
            arg0->f7c = arg0->f7c - arg0->f88 * data_020b8258;
            if (arg0->f7c <= arg0->f80) {
                arg0->f7c = arg0->f80;
                if (arg0->b8c == 0) {
                    arg0->b8f = arg0->b8f - 1;
                } else if (arg0->b8c == 1) {
                    arg0->b8d = -1;
                    arg0->b8f = 0;
                    arg0->b55 = -1;
                    arg0->b56 = 0;
                }
            }
            break;
    }
    r = (arg0->f7c + 0x800) >> 12;
    if (r >= 3) {
        r = 3;
    } else if (r <= 0) {
        r = 0;
    }
    arg0->b55 = arg0->b8d;
    arg0->b56 = (u8) r;
}
