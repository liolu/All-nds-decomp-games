#include "m2c.h"
typedef struct {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
} Q;
void func_02004270(s32, s32, Q *, s32);
void func_02014564(s8 *, s32);
s32 func_020c1560(s32);
void func_0207b574(s8 *arg0, s32 arg1) {
    Q q;
    if (func_020c1560(0) != 0) {
        return;
    }
    if (*(u8 *) (arg0 + 0x23B5) != 0) {
        q.a = 0;
        func_02004270(*(s32 *) (arg0 + 8), 1, &q, 0);
        return;
    }
    func_02014564(arg0, arg1);
}
