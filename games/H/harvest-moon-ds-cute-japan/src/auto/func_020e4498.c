#include "m2c.h"
typedef struct {
    u8 pad[0x3C];
    s32 k;
    u8 pad2[0x12];
    s16 h52;
    s16 h54;
} S;
extern s8 data_02169150[];
extern s32 func_020ca440(s32);
extern s32 func_020ca4b4(s32);
extern void func_020f7774(S *, s32);
extern void func_020f7834(S *, s32);
void func_020e4498(S *s) {
    s32 r;
    if (s->h54 == 0) {
        if (s->k == 3) {
            func_020f7774(s, 0);
        } else {
            r = 0;
            if (s->k == 0) {
                if (func_020ca440(0x50) != 0) {
                    r = 1;
                }
            } else if (s->k == 5) {
                if (func_020ca440(0x32) != 0) {
                    r = 1;
                }
            } else if (s->k == 7) {
                if (func_020ca440(0x46) != 0) {
                    r = 1;
                }
            }
            if (r != 0) {
                func_020f7774(s, data_02169150[func_020ca4b4(9)]);
            }
            func_020f7834(s, func_020ca4b4(3));
        }
        s->h54 = func_020ca4b4(0xB4) + 0x3C;
        s->h52 = 0;
    }
    s->h54 = s->h54 - 1;
}
