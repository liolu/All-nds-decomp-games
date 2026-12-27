#include "m2c.h"
typedef struct {
    u8 pad[0x800];
    s16 pad0[3];
    u16 count;
    s32 x, y;
} S;
void *func_020b1de0(s32);
void *func_020e4088(s32, void *);
void func_0212cb88(void *, s32);
void func_0212b63c(void);
void func_0212b654(void *, s32, s32);
void func_0212b6b8(void);
void func_02001fe4(S *, void *, u16, s32, s32, s32, s32);
void func_020b1df8(void *);
void func_02001f00(S *self, s32 a1, s32 a2, s32 n) {
    s32 row, col;
    void *buf;
    void *res;
    self->count = 0;
    row         = n / 5 + 0xD;
    self->x     = -0x10;
    self->y     = -0x14;
    col         = (n % 5) * 3;
    buf         = func_020b1de0(0x60);
    res         = func_020e4088(a1, buf);
    func_0212cb88(buf, 0x60);
    func_0212b63c();
    func_0212b654(buf, (row << 9) + (col << 5), 0x60);
    func_0212b6b8();
    func_02001fe4(self, res, self->count, a2, row, col, 1);
    func_020b1df8(buf);
    func_020b1df8(res);
}
