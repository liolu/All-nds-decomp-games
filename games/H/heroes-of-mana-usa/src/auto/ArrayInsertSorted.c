#include "m2c.h"
typedef struct {
    s32 a;
    u8 p[4];
    s32 b;
    u8 q[8];
    s32 c;
} S;
extern void __msl_assertion_failed(void *, void *, s32, s32);
extern s32 mybsearch(s32, s32, s32, s32, s32, s32 *);
extern s32 _s32_div_f(s32, s32);
extern void ArrayInsertAt(S *, s32, s32);
extern u8 data_ov123_020d9b24[];
extern u8 data_ov123_020d9af8[];
void ArrayInsertSorted(S *s, s32 x, s32 k) {
    s32 tmp[2];
    s32 r;
    if (k == 0) {
        __msl_assertion_failed(data_ov123_020d9b24, data_ov123_020d9af8, 0, 0xb7);
    }
    r = mybsearch(x, s->c, s->a, s->b, k, tmp);
    r = _s32_div_f(r - s->c, s->b);
    ArrayInsertAt(s, x, r);
}
