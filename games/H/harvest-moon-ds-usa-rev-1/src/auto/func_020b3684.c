#include "m2c.h"
typedef struct {
    s32 *vt;
    s32 x;
} S;
void func_02025978(S *);
void func_02025990(S *);
void func_020259ac(S *, s32, s32);
s32 func_02025b2c(S *, s32);
extern s32 data_0217f9ac;
s32 func_020b3684(s16 *arg0) {
    S s;
    s32 r;
    func_02025978(&s);
    func_020259ac(&s, 0, 9);
    if (*arg0 != -1) {
        r    = func_02025b2c(&s, *arg0);
        s.vt = &data_0217f9ac;
        func_02025990(&s);
        return r;
    }
    s.vt = &data_0217f9ac;
    func_02025990(&s);
    return 0;
}
