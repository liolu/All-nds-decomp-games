#include "m2c.h"
typedef struct {
    u8 pad[0x800];
    s16 pad0[3];
    u16 count;
    s32 x, y;
} S;
void *func_020c3020(s32);
void *func_020f43fc(s32, void *);
void func_02142d54(void *, s32);
void func_02140ca4(void);
void func_02140c30(void *, s32, s32);
void func_02140be4(void);
void func_0200189c(S *, void *, u16, s32, s32, s32, s32);
void func_020c3008(void *);
void func_02001a38(S *self, s32 a1, s32 a2, s32 n) {
    s32 row, col;
    void *buf;
    void *res;
    self->count = 0;
    row         = n / 5 + 0xD;
    self->x     = -0x10;
    self->y     = -0x14;
    col         = (n % 5) * 3;
    buf         = func_020c3020(0x60);
    res         = func_020f43fc(a1, buf);
    func_02142d54(buf, 0x60);
    func_02140ca4();
    func_02140c30(buf, (row << 9) + (col << 5), 0x60);
    func_02140be4();
    func_0200189c(self, res, self->count, a2, row, col, 1);
    func_020c3008(buf);
    func_020c3008(res);
}
