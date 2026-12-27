#include "m2c.h"
typedef struct {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
} Q;
void func_02004270(s32, s32, Q *, s32);
void func_02013fa8(s8 *, s32);
void func_020c28f0(s32, s32, s32);
s32 func_020c1560(s32);
void func_02078c98(s8 *arg0, s32 arg1) {
    Q q;
    if (func_020c1560(0) != 0) {
        return;
    }
    if (*(u8 *) (arg0 + 0x2513) != 0 && *(u8 *) (arg0 + 0x2511) != 0) {
        if (*(u8 *) (arg0 + 0x2512) == 0) {
            func_020c28f0(6, 1, 1);
            func_020c28f0(6, 1, 0);
            *(u8 *) (arg0 + 0x2512) = 1;
        } else {
            q.a = 0;
            func_02004270(*(s32 *) (arg0 + 8), *(s32 *) (arg0 + 0x2F08), &q, 0);
            return;
        }
    }
    func_02013fa8(arg0, arg1);
}
