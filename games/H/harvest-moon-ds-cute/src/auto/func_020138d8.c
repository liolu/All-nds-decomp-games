#include "m2c.h"

typedef struct {
    void *p;
    s32 a;
    s32 b;
    u8 rest[0x20];
} Arg_0201724c;

void func_0200420c(s8 *p);
void func_02005848(s8 *p);
void func_0200584c(s8 *p);
void func_020b1dec(s8 *p);
void func_0201b854(s8 *a0, s32 a1, Arg_0201724c *a2);
void func_0201b9cc(s8 *p);
extern s32 data_02169a38;
extern s32 data_02169a48;
extern s32 data_0216c93c;

s8 *func_020138d8(s8 *self) {
    Arg_0201724c arg;
    func_02005848(self + 0x1DB0);
    func_0200584c(self + 0x1DA4);
    *(void **) self = &data_0216c93c;
    arg.p           = &data_02169a48;
    arg.a           = -1;
    arg.b           = 3;
    func_0201b854(self + 0xC, 0, &arg);
    *(void **) (self + 0xC) = &data_02169a38;
    func_0201b9cc(self + 0xC);
    func_02005848(self + 0x24);
    func_0200584c(self + 0x18);
    func_0200420c(self);
    func_020b1dec(self);
    return self;
}
