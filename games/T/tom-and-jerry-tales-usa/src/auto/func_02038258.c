#include "m2c.h"
void func_020386c4(s32, s32, s32, s32, s32 *, s32 *);
void func_0204b924(s32 *, s32, s32 *);
s32 func_0204b958(s32 *, s32 *);
s32 func_02038258(s32 a, s32 b, s32 c, s32 d, s32 e) {
    s32 v1[3];
    s32 v2[3];
    s32 v3[3];
    func_020386c4(a, c, d, e, v1, v2);
    func_0204b924(v1, a, v3);
    return func_0204b958(v3, v3) - (s32) (((long long) b * b + 0x800) >> 12);
}
