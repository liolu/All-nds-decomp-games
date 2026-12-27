#include "m2c.h"
typedef struct {
    s32 *vt;
    s32 x;
} S;
void func_02026644(S *);
void func_0202665c(S *);
void func_02026678(S *, s32, s32);
s32 func_020267f8(S *, s32);
extern s32 data_02174f6c;
s32 func_020a87a8(s16 *arg0) {
    S s;
    s32 r;
    func_02026644(&s);
    func_02026678(&s, 0, 9);
    if (*arg0 != -1) {
        r    = func_020267f8(&s, *arg0);
        s.vt = &data_02174f6c;
        func_0202665c(&s);
        return r;
    }
    s.vt = &data_02174f6c;
    func_0202665c(&s);
    return 0;
}
