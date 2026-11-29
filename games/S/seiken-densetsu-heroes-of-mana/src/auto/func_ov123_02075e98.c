#include "m2c.h"
typedef struct {
    s32 a;
    u8 p[4];
    s32 b;
    u8 q[8];
    s32 c;
} S;
extern void func_02023580(void *, void *, s32, s32);
extern s32 func_ov123_02075aa8(s32, s32, s32, s32, s32, s32 *);
extern s32 func_0202fa9c(s32, s32);
extern void func_ov123_02075f14(S *, s32, s32);
extern u8 data_ov123_020d53c4[];
extern u8 data_ov123_020d5398[];
void func_ov123_02075e98(S *s, s32 x, s32 k) {
    s32 tmp[2];
    s32 r;
    if (k == 0) {
        func_02023580(data_ov123_020d53c4, data_ov123_020d5398, 0, 0xb7);
    }
    r = func_ov123_02075aa8(x, s->c, s->a, s->b, k, tmp);
    r = func_0202fa9c(r - s->c, s->b);
    func_ov123_02075f14(s, x, r);
}
