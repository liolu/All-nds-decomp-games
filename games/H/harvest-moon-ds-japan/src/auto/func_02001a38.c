#include "m2c.h"
typedef struct {
    u8 pad[0x800];
    s16 pad0[3];
    u16 count;
    s32 x, y;
} S;
void *func_020c4320(s32);
void *func_020f5ce4(s32, void *);
void func_02144c38(void *, s32);
void func_02142b88(void);
void func_02142b14(void *, s32, s32);
void func_02142ac8(void);
void func_020018a0(S *, void *, u16, s32, s32, s32, s32);
void func_020c4308(void *);
void func_02001a38(S *self, s32 a1, s32 a2, s32 n) {
    s32 row, col;
    void *buf;
    void *res;
    self->count = 0;
    row         = n / 5 + 0xD;
    self->x     = -0x10;
    self->y     = -0x14;
    col         = (n % 5) * 3;
    buf         = func_020c4320(0x60);
    res         = func_020f5ce4(a1, buf);
    func_02144c38(buf, 0x60);
    func_02142b88();
    func_02142b14(buf, (row << 9) + (col << 5), 0x60);
    func_02142ac8();
    func_020018a0(self, res, self->count, a2, row, col, 1);
    func_020c4308(buf);
    func_020c4308(res);
}
