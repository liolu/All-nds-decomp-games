#include "m2c.h"
typedef struct {
    s32 a;
    s32 b;
    s32 c;
} S;
void func_020911a4(S *, s32);
void func_020912b0(S *);
s32 func_02091314(S *);
s32 func_0209a12c(s32, s32);
s32 func_0209b3d0(s32);
s32 func_0209b46c(void) {
    S s;
    s32 n = 0;
    s32 i;
    for (i = 0x38; i < 0x54; i++) {
        s32 r;
        func_020911a4(&s, i);
        r = func_02091314(&s);
        if (r != 3 && r != 4) {
        } else {
            n++;
        }
        func_020912b0(&s);
    }
    for (i = 0x41; i < 0x48; i++) {
        if (func_0209a12c(i, 2) != 0) {
            n++;
        }
    }
    return n >= func_0209b3d0(2) * 4;
}
