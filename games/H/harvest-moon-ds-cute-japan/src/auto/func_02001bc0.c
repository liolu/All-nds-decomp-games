#include "m2c.h"
typedef struct {
    u8 pad[0x800];
    s16 pad0[3];
    u16 count;
    s32 x, y;
} S;
void *func_020c8ca4(s32);
void *func_020fa354(s32, void *);
void func_0214c7ec(void *, s32);
void func_0214a7bc(void);
void func_0214a748(void *, s32, s32);
void func_0214a6fc(void);
void func_02001a24(S *, void *, u16, s32, s32, s32, s32);
void func_020c8c8c(void *);
void func_02001bc0(S *self, s32 a1, s32 a2, s32 n) {
    s32 row, col;
    void *buf;
    void *res;
    self->count = 0;
    row         = n / 5 + 0xD;
    self->x     = -0x10;
    self->y     = -0x14;
    col         = (n % 5) * 3;
    buf         = func_020c8ca4(0x60);
    res         = func_020fa354(a1, buf);
    func_0214c7ec(buf, 0x60);
    func_0214a7bc();
    func_0214a748(buf, (row << 9) + (col << 5), 0x60);
    func_0214a6fc();
    func_02001a24(self, res, self->count, a2, row, col, 1);
    func_020c8c8c(buf);
    func_020c8c8c(res);
}
