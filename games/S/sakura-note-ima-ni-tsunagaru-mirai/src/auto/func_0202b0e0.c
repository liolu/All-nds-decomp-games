/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02005e00();

typedef struct {
    u8 pad0[0x40];
    u16 f40;
    u8 pad1[6];
    u16 f48;
    u16 v[1];
} Rec;

s32 func_0202b0e0(Rec *arg0, Rec *arg1) {
    s32 i;

    if (arg1 == 0) {
        return 0;
    }
    if (func_02005e00(arg1, arg0) != 0) {
        return 0;
    }
    if (arg0->f40 != arg1->f40 || arg0->f48 != arg1->f48) {
        return 0;
    }
    if (arg0->f48 != 0) {
        for (i = 0; i < arg0->f48; i++) {
            if (arg0->v[i] != arg1->v[i]) {
                return 0;
            }
        }
    }
    return 1;
}
