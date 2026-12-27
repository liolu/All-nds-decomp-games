#include "m2c.h"
typedef struct {
    u8 pad[0x800];
    s16 pad0[3];
    u16 count;
    s32 x, y;
} S;
void *func_020ca158(s32);
void *func_020fcb98(s32, void *);
void func_021436e0(void *, s32);
void func_02142084(void);
void func_0214209c(void *, s32, s32);
void func_02142100(void);
void func_02001d20(S *, void *, u16, s32, s32, s32, s32);
void func_020ca170(void *);
void func_02001c3c(S *self, s32 a1, s32 a2, s32 n) {
    s32 row, col;
    void *buf;
    void *res;
    self->count = 0;
    row         = n / 5 + 0xD;
    self->x     = -0x10;
    self->y     = -0x14;
    col         = (n % 5) * 3;
    buf         = func_020ca158(0x60);
    res         = func_020fcb98(a1, buf);
    func_021436e0(buf, 0x60);
    func_02142084();
    func_0214209c(buf, (row << 9) + (col << 5), 0x60);
    func_02142100();
    func_02001d20(self, res, self->count, a2, row, col, 1);
    func_020ca170(buf);
    func_020ca170(res);
}
