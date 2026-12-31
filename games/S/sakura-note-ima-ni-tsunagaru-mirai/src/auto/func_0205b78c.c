/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct { u8 pad[0x1A8]; s32 a; s32 b; } Self;
s32 func_020597c4(Self *);
void func_0205b6c8(Self *, s32, s32 *, s32 *, s32);
s32 func_02057bf4(Self *);
s32 func_0205b55c(Self *, s32, s32, s32, s32, s32 *, s32 *);
s32 func_0205906c(Self *, s32);
s32 func_0205924c(Self *, s32);
s32 func_0205b4b4(Self *, s32, s32, s32, s32, s32);
s32 func_020592cc(Self *, u16);
s32 func_020590d0(Self *, s32);

static inline s32 FxMul(s32 a, s32 b) {
    return (s32) (((s64) a * b + 0x800) >> 12);
}

s32 func_0205b78c(Self *self, s32 arg1, s32 *outX, s32 *outY, s32 arg4, s32 scale, s32 arg6) {
    s32 v[2];
    s32 ret;
    s32 size;
    s32 flag;
    s32 r;
    flag = func_020597c4(self) == 2;
    size = arg4;
    if (size == 0) size = 0x1000;
    if (flag != 0 && arg6 == 2) flag = 0;
    ret = 0;
    func_0205b6c8(self, arg1, &v[0], &v[1], size);
    if (func_02057bf4(self) == 0) {
        if (flag != 0 || func_0205b55c(self, self->a, self->b, FxMul(v[0], scale), FxMul(v[1], scale), &v[0], &v[1]) == 0) {
            r = func_0205b4b4(self, func_0205924c(self, func_0205906c(self, arg1)), self->a, self->b, v[0], v[1]);
            if (r != 0) {
                s32 idx = r - 1;
                func_0205b6c8(self, func_020590d0(self, func_020592cc(self, idx)), &v[0], &v[1], size);
                v[0] = FxMul(v[0], scale);
                v[1] = FxMul(v[1], scale);
                r = func_0205b4b4(self, idx, self->a, self->b, v[0], v[1]);
                if (r != 0) {
                    s64 s;
                    func_0205b6c8(self, func_020590d0(self, func_020592cc(self, r - 1)), &v[0], &v[1], size);
                    s = scale;
                    v[0] = (s32) (((s64) v[0] * s + 0x800) >> 12);
                    v[1] = (s32) (((s64) v[1] * s + 0x800) >> 12);
                } else {
                    v[0] = v[1] = 0;
                    ret = 1;
                }
            } else {
                v[0] = v[1] = 0;
                ret = 1;
            }
        } else {
            v[0] = v[1] = ret;
            ret = 1;
        }
    } else {
        v[0] = FxMul(v[0], scale);
        v[1] = FxMul(v[1], scale);
    }
    *outX = v[0];
    *outY = v[1];
    return ret;
}
