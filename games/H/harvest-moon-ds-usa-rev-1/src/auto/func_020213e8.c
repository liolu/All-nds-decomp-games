#include "m2c.h"

typedef struct {
    s32 a;
    s32 b[4];
} Q_02020ab4;

void func_020022c0(s32 a0, s32 a1, Q_02020ab4 *q, s32 a3);
void func_0201779c(s8 *self, s32 a1);
s32 func_020c8c8c(s32);

void func_020213e8(s8 *self, s32 a1) {
    Q_02020ab4 q;
    if (func_020c8c8c(0) != 0) {
        return;
    }
    if (*(u8 *) (self + 0x25AC) != 0) {
        q.a = 0;
        func_020022c0(*(s32 *) (self + 8), 1, &q, 0);
        return;
    }
    func_0201779c(self, a1);
}
