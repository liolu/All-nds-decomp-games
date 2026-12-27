#include "m2c.h"
typedef struct {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
} Q;
void func_020025b0(s32, s32, Q *, s32);
void func_02012008(s8 *, s32);
void func_020af574(s32, s32, s32);
s32 func_020b08d8(s32);
void func_02074c04(s8 *arg0, s32 arg1) {
    Q q;
    if (func_020b08d8(0) != 0) {
        return;
    }
    if (*(u8 *) (arg0 + 0x251f) != 0 && *(u8 *) (arg0 + 0x251b) != 0) {
        if (*(u8 *) (arg0 + 0x251c) == 0) {
            func_020af574(6, 1, 1);
            func_020af574(6, 1, 0);
            *(u8 *) (arg0 + 0x251c) = 1;
        } else {
            q.a = 0;
            func_020025b0(*(s32 *) (arg0 + 8), *(s32 *) (arg0 + 0x2694), &q, 0);
            return;
        }
    }
    func_02012008(arg0, arg1);
}
