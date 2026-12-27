#include "m2c.h"

typedef struct {
    s32 a;
    s32 b[4];
} Q_02009b08;

void func_020025b0(s32 a0, s32 a1, Q_02009b08 *q, s32 a3);
s32 func_02013688(s32 a0);
void func_02013a64(s8 *self, s32 a1);
s32 func_020b08d8(s32);

void func_02009cdc(s8 *self, s32 a1) {
    Q_02009b08 q;
    if (func_020b08d8(0) != 0) {
        return;
    }
    if (*(u8 *) (self + 0x23B5) != 0) {
        s32 r = func_02013688(*(s32 *) (*(s8 **) (self + 8) + 8));
        q.a   = 0;
        func_020025b0(*(s32 *) (self + 8), r, &q, 0);
        return;
    }
    func_02013a64(self, a1);
}
