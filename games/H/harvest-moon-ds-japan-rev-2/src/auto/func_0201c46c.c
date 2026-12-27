#include "m2c.h"

typedef struct {
    s32 a;
    s32 b[4];
} Q_02020ab4;

void func_02004270(s32 a0, s32 a1, Q_02020ab4 *q, s32 a3);
void func_02013efc(s8 *self, s32 a1);
s32 func_020c0260(s32);

void func_0201c46c(s8 *self, s32 a1) {
    Q_02020ab4 q;
    if (func_020c0260(0) != 0) {
        return;
    }
    if (*(u8 *) (self + 0x25AC) != 0) {
        q.a = 0;
        func_02004270(*(s32 *) (self + 8), 1, &q, 0);
        return;
    }
    func_02013efc(self, a1);
}
