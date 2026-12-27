#include "m2c.h"
void func_020022c0(s32, s32, s32 *, s32);
void func_0201779c(void *, s32);
void func_020c7928(s32, s32, s32);
s32 func_020c8c8c(s32);
typedef struct {
    u8 p[0x511];
    u8 a, b;
    u8 q[0x55];
    u8 c;
} S;
void func_02084ca4(u8 *self, s32 arg1) {
    s32 sp0[5];
    if (func_020c8c8c(0) != 0) {
        return;
    }
    if (((S *) (self + 0x2000))->c != 0 && ((S *) (self + 0x2000))->a != 0) {
        if (((S *) (self + 0x2000))->b == 0) {
            func_020c7928(6, 1, 1);
            func_020c7928(6, 1, 0);
            ((S *) (self + 0x2000))->b = 1;
        } else {
            sp0[0] = 0;
            func_020022c0(*(s32 *) (self + 8), *(s32 *) (self + 0x309C), sp0, 0);
            return;
        }
    }
    func_0201779c(self, arg1);
}
