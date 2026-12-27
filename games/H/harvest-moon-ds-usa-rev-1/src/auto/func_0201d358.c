#include "m2c.h"

typedef struct {
    s32 a;
    s32 b[4];
} Q_0201ca2c;

void func_020022c0(s32 a0, s32 a1, Q_0201ca2c *q, s32 a3);
void func_02017d04(s8 *self, s32 a1);
void func_02021dec(s8 *p);
s32 func_020c8c8c(s32);

void func_0201d358(s8 *self, s32 a1) {
    Q_0201ca2c q;
    func_02017d04(self, a1);
    func_02021dec(self + 0x23B4);
    if (func_020c8c8c(0) | func_020c8c8c(1)) {
        return;
    }
    if (*(u8 *) (self + 0x416B) == 0) {
        return;
    }
    q.a = 0;
    func_020022c0(*(s32 *) (self + 8), 1, &q, 0);
}
