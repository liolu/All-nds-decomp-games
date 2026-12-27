#include "m2c.h"
typedef struct {
    s32 *vt;
    s32 x;
} S;
void func_0201f444(S *);
void func_0201f45c(S *);
void func_0201f478(S *, s32, s32);
s32 func_0201f55c(S *, s32);
extern s32 data_02169e70;
s32 func_0209b6d0(s16 *arg0) {
    S s;
    s32 r;
    func_0201f444(&s);
    func_0201f478(&s, 0, 9);
    if (*arg0 != -1) {
        r    = func_0201f55c(&s, *arg0);
        s.vt = &data_02169e70;
        func_0201f45c(&s);
        return r;
    }
    s.vt = &data_02169e70;
    func_0201f45c(&s);
    return 0;
}
