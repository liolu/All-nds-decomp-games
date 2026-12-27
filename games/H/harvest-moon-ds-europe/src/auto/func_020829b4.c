#include "m2c.h"
typedef struct {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
} Q;
void func_02002380(s32, s32, Q *, s32);
void func_02018390(s8 *, s32);
void func_020bca4c(s32, s32, s32);
s32 func_020bddb0(s32);
void func_020829b4(s8 *arg0, s32 arg1) {
    Q q;
    if (func_020bddb0(0) != 0) {
        return;
    }
    if (*(u8 *) (arg0 + 0x251f) != 0 && *(u8 *) (arg0 + 0x251b) != 0) {
        if (*(u8 *) (arg0 + 0x251c) == 0) {
            func_020bca4c(6, 1, 1);
            func_020bca4c(6, 1, 0);
            *(u8 *) (arg0 + 0x251c) = 1;
        } else {
            q.a = 0;
            func_02002380(*(s32 *) (arg0 + 8), *(s32 *) (arg0 + 0x2694), &q, 0);
            return;
        }
    }
    func_02018390(arg0, arg1);
}
