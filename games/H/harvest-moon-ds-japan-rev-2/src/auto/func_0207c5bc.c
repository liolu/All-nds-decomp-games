#include "m2c.h"
typedef struct {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
} Q;
void func_02004270(s32, s32, Q *, s32);
void func_02013efc(s8 *, s32);
void func_020c15f0(s32, s32, s32);
s32 func_020c0260(s32);
void func_0207c5bc(s8 *arg0, s32 arg1) {
    Q q;
    if (func_020c0260(0) != 0) {
        return;
    }
    if (*(u8 *) (arg0 + 0x2517) != 0 && *(u8 *) (arg0 + 0x2511) != 0) {
        if (*(u8 *) (arg0 + 0x2512) == 0) {
            func_020c15f0(6, 1, 1);
            func_020c15f0(6, 1, 0);
            *(u8 *) (arg0 + 0x2512) = 1;
        } else {
            q.a = 0;
            func_02004270(*(s32 *) (arg0 + 8), *(s32 *) (arg0 + 0x2dc4), &q, 0);
            return;
        }
    }
    func_02013efc(arg0, arg1);
}
