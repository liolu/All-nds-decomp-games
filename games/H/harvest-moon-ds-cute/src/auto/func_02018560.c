#include "m2c.h"

typedef struct {
    s32 a;
    s32 b[4];
} Q_0201ca2c;

void func_020025b0(s32 a0, s32 a1, Q_0201ca2c *q, s32 a3);
void func_02013a64(s8 *self, s32 a1);
void func_0201bab4(s8 *p);
s32 func_020b08d8(s32);

void func_02018560(s8 *self, s32 a1) {
    Q_0201ca2c q;
    func_02013a64(self, a1);
    func_0201bab4(self + 0x23B4);
    if (func_020b08d8(0) | func_020b08d8(1)) {
        return;
    }
    if (*(u8 *) (self + 0x416f) == 0) {
        return;
    }
    q.a = 0;
    func_020025b0(*(s32 *) (self + 8), 1, &q, 0);
}
