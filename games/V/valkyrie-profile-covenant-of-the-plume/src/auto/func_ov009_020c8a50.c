/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct St {
    u8 unk_00[0x6D];
    u8 b6d;
    s16 s6e;
    s16 s70;
    u8 b72;
} St;

extern u16 data_020b8258;

void func_ov009_020c8a50(St *arg0) {
    if (arg0->b6d == 0) {
        return;
    }
    switch (arg0->b6d) {
        case 0:
            break;
        case 1:
            arg0->b72 = arg0->b72 & ~1;
            arg0->s6e = 4;
            arg0->s70 = 0;
            arg0->b6d = 2;
            break;
        case 2:
            arg0->s6e = arg0->s6e - data_020b8258;
            if (arg0->s6e > 0) {
                return;
            }
            arg0->b72 = (arg0->b72 & ~1) | 1;
            arg0->s6e = 4;
            arg0->b6d = 3;
            break;
        case 3:
            arg0->s6e = arg0->s6e - data_020b8258;
            if (arg0->s6e > 0) {
                return;
            }
            arg0->s70 = arg0->s70 + 1;
            if (arg0->s70 < 4) {
                arg0->b72 = arg0->b72 & ~1;
                arg0->s6e = 4;
                arg0->b6d = 2;
            } else {
                arg0->b72 = (arg0->b72 & ~1) | 1;
                arg0->b6d = 4;
            }
            break;
        case 4:
            break;
        default:
            break;
    }
}
