/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Ring {
    s32 unk_00;
    u8 *buf_04;
    u8 pad_08[0x12];
    u16 unk_1A;
    u8 pad_1C[0xE];
    u16 unk_2A;
} Ring;

void func_02044474(Ring *arg0, u16 *cnt, u16 *lo);
void func_02007234(u8 *p, s32 v, s32 n);

s32 func_02044e7c(Ring *arg0) {
    u16 cnt;
    u16 lo;
    Ring *self;
    u16 n;
    s32 b;
    u16 a;
    u16 base;
    s32 sum;

    if (arg0 == NULL) {
        return 0;
    }
    self = arg0;
    func_02044474(self, &cnt, &lo);
    n = cnt;
    if (n == 0) {
        return 0;
    }
    base = self->unk_1A;
    sum  = base + n;
    if (sum <= 0x1800) {
        a = n;
        b = 0;
    } else {
        a = (u16) (0x1800 - base);
        b = (u16) (sum - 0x1800);
    }
    func_02007234(self->buf_04 + base, 0, a);
    if (b != 0) {
        func_02007234(self->buf_04, 0, b);
    }
    self->unk_2A = 0;
    return n;
}
