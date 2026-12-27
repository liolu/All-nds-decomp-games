#include "m2c.h"

typedef struct {
    s32 a;
    s32 b[4];
} Q_02025c54;

void func_02004614(s32 a0, s32 a1, Q_02025c54 *q, s32 a3);
void func_020167c4(s8 *self, s32 a1);
s32 func_020c5ed4(s32);

void func_02024830(s8 *self, s32 a1) {
    Q_02025c54 q;
    if (func_020c5ed4(0) != 0) {
        return;
    }
    if (*(s32 *) (self + 0x2500) != *(s32 *) (self + 4)) {
        q.a = 0;
        func_02004614(*(s32 *) (self + 8), *(s32 *) (self + 0x2500), &q, 0);
        return;
    }
    func_020167c4(self, a1);
}
