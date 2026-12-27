#include "m2c.h"
typedef struct {
    s32 a;
    s32 b;
    s32 c;
} S;
void func_0209e764(S *, s32);
void func_0209e870(S *);
s32 func_0209e8d4(S *);
s32 func_020a71cc(s32, s32);
s32 func_020a84a0(s32);
s32 func_020a8540(void) {
    S s;
    s32 n = 0;
    s32 i;
    for (i = 0x37; i < 0x53; i++) {
        s32 r;
        func_0209e764(&s, i);
        r = func_0209e8d4(&s);
        if (r != 3 && r != 4) {
        } else {
            n++;
        }
        func_0209e870(&s);
    }
    for (i = 0x41; i < 0x48; i++) {
        if (func_020a71cc(i, 2) != 0) {
            n++;
        }
    }
    return n >= func_020a84a0(2) * 4;
}
