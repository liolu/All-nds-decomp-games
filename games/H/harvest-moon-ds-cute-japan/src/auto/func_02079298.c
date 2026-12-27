#include "m2c.h"
typedef struct {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
} Q;
void func_02004614(s32, s32, Q *, s32);
void func_02014680(s8 *, s32);
void func_020c7264(s32, s32, s32);
s32 func_020c5ed4(s32);
void func_02079298(s8 *arg0, s32 arg1) {
    Q q;
    if (func_020c5ed4(0) != 0) {
        return;
    }
    if (*(u8 *) (arg0 + 0x2564) != 0 && *(u8 *) (arg0 + 0x2511) != 0) {
        if (*(u8 *) (arg0 + 0x2512) == 0) {
            func_020c7264(6, 1, 1);
            func_020c7264(6, 1, 0);
            *(u8 *) (arg0 + 0x2512) = 1;
        } else {
            q.a = 0;
            func_02004614(*(s32 *) (arg0 + 8), *(s32 *) (arg0 + 0x2E30), &q, 0);
            return;
        }
    }
    func_02014680(arg0, arg1);
}
