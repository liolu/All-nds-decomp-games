/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_02062b60(s8 *);
s32 func_02009348(s32, s32);
void func_0205841c(s8 *, s32, s32);

void func_020627c8(s8 *arg0) {
    s32 r6;
    s32 pos;
    s32 scale;
    s64 prod;

    if (M2C_FIELD(arg0, s32 *, 0x8D8) != 0) {
        if (M2C_FIELD(arg0, s32 *, 0x8DC) != 0) {
            if (M2C_FIELD(arg0, s32 *, 0x8D8) >= M2C_FIELD(arg0, s32 *, 0x8DC)) {
                return;
            }
            r6 = 0x1000;
            pos = func_02062b60(arg0);
            if (pos >= M2C_FIELD(arg0, s32 *, 0x8D8)) {
                if (pos <= M2C_FIELD(arg0, s32 *, 0x8DC)) {
                    scale = func_02009348(0x20000, M2C_FIELD(arg0, s32 *, 0x8DC) - M2C_FIELD(arg0, s32 *, 0x8D8));
                    prod = (s64) scale * (pos - M2C_FIELD(arg0, s32 *, 0x8D8)) + 0x800;
                    r6 = 0x20000 - (s32) (prod >> 12);
                    if (r6 < 0x1000) {
                        r6 = 0x1000;
                    }
                }
            } else {
                r6 = 0x1F000;
            }
            func_0205841c(arg0, 0, r6 >> 12);
        }
    }
}
