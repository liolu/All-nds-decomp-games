#include "m2c.h"
typedef struct {
    u8 pad[0x3C];
    s32 k;
    u8 pad2[0x12];
    s16 h52;
    s16 h54;
} S;
extern s8 data_02148778[];
extern s32 func_020b32a4(s32);
extern s32 func_020b322c(s32);
extern void func_020dca38(S *, s32);
extern void func_020dc988(S *, s32);
void func_020d0354(S *s) {
    s32 r;
    if (s->h54 == 0) {
        if (s->k == 3) {
            func_020dca38(s, 0);
        } else {
            r = 0;
            if (s->k == 0) {
                if (func_020b32a4(0x50) != 0) {
                    r = 1;
                }
            } else if (s->k == 5) {
                if (func_020b32a4(0x32) != 0) {
                    r = 1;
                }
            } else if (s->k == 7) {
                if (func_020b32a4(0x46) != 0) {
                    r = 1;
                }
            }
            if (r != 0) {
                func_020dca38(s, data_02148778[func_020b322c(9)]);
            }
            func_020dc988(s, func_020b322c(3));
        }
        s->h54 = func_020b322c(0xB4) + 0x3C;
        s->h52 = 0;
    }
    s->h54 = s->h54 - 1;
}
