#include "m2c.h"
typedef struct {
    s32 a;
    s32 b;
    s32 c;
} S;
void func_020a9648(S *, s32);
void func_020a9754(S *);
s32 func_020a97b8(S *);
s32 func_020b20a8(s32, s32);
s32 func_020b337c(s32);
s32 func_020b341c(void) {
    S s;
    s32 n = 0;
    s32 i;
    for (i = 0x37; i < 0x53; i++) {
        s32 r;
        func_020a9648(&s, i);
        r = func_020a97b8(&s);
        if (r != 3 && r != 4) {
        } else {
            n++;
        }
        func_020a9754(&s);
    }
    for (i = 0x41; i < 0x48; i++) {
        if (func_020b20a8(i, 2) != 0) {
            n++;
        }
    }
    return n >= func_020b337c(2) * 4;
}
