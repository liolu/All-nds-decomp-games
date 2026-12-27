#include "m2c.h"
typedef struct {
    u8 pad[0x800];
    s16 pad0[3];
    u16 count;
    s32 x, y;
} S;
void *func_020bf27c(s32);
void *func_020f1c10(s32, void *);
void func_02139098(void *, s32);
void func_02137a5c(void);
void func_02137a74(void *, s32, s32);
void func_02137ad8(void);
void func_02001de0(S *, void *, u16, s32, s32, s32, s32);
void func_020bf294(void *);
void func_02001cfc(S *self, s32 a1, s32 a2, s32 n) {
    s32 row, col;
    void *buf;
    void *res;
    self->count = 0;
    row         = n / 5 + 0xD;
    self->x     = -0x10;
    self->y     = -0x14;
    col         = (n % 5) * 3;
    buf         = func_020bf27c(0x60);
    res         = func_020f1c10(a1, buf);
    func_02139098(buf, 0x60);
    func_02137a5c();
    func_02137a74(buf, (row << 9) + (col << 5), 0x60);
    func_02137ad8();
    func_02001de0(self, res, self->count, a2, row, col, 1);
    func_020bf294(buf);
    func_020bf294(res);
}
