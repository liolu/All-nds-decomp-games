#include "m2c.h"
typedef struct {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
} Q;
void func_020022c0(s32, s32, Q *, s32);
void func_0201779c(s8 *, s32);
void func_020c7928(s32, s32, s32);
s32 func_020c8c8c(s32);
void func_0208303c(s8 *arg0, s32 arg1) {
    Q q;
    if (func_020c8c8c(0) != 0) {
        return;
    }
    if (*(u8 *) (arg0 + 0x2513) != 0 && *(u8 *) (arg0 + 0x2511) != 0) {
        if (*(u8 *) (arg0 + 0x2512) == 0) {
            func_020c7928(6, 1, 1);
            func_020c7928(6, 1, 0);
            *(u8 *) (arg0 + 0x2512) = 1;
        } else {
            q.a = 0;
            func_020022c0(*(s32 *) (arg0 + 8), *(s32 *) (arg0 + 0x2F08), &q, 0);
            return;
        }
    }
    func_0201779c(arg0, arg1);
}
