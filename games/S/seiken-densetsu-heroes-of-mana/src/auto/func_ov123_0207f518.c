#include "m2c.h"
typedef struct {
    s32 a, b;
    s32 *c;
    s32 d;
} A;
extern void func_ov123_0207f564(void);
extern void func_ov123_0207f4b0(void *o, void *cb, A *s);
s32 func_ov123_0207f518(void *o, s32 a, s32 b, s32 *c) {
    A s;
    s.a = a;
    s.d = 0;
    s.b = b;
    s.c = c;
    func_ov123_0207f4b0(o, func_ov123_0207f564, &s);
    if (s.d == 0) {
        *c = 0;
    }
    return 0;
}
