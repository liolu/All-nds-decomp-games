#include "m2c.h"

typedef struct {
    void *p;
    s32 a;
    s32 b;
    u8 rest[0x20];
} Arg_0201724c;

void func_02003eb4(s8 *p);
void func_020052d0(s8 *p);
void func_020052d4(s8 *p);
void func_020ca164(s8 *p);
void func_02021b8c(s8 *a0, s32 a1, Arg_0201724c *a2);
void func_02021d04(s8 *p);
extern s32 data_0217f3c8;
extern s32 data_0217f3d8;
extern s32 data_02183bbc;

s8 *func_02017b78(s8 *self) {
    Arg_0201724c arg;
    func_020052d0(self + 0x1DB0);
    func_020052d4(self + 0x1DA4);
    *(void **) self = &data_02183bbc;
    arg.p           = &data_0217f3d8;
    arg.a           = -1;
    arg.b           = 3;
    func_02021b8c(self + 0xC, 0, &arg);
    *(void **) (self + 0xC) = &data_0217f3c8;
    func_02021d04(self + 0xC);
    func_020052d0(self + 0x24);
    func_020052d4(self + 0x18);
    func_02003eb4(self);
    func_020ca164(self);
    return self;
}
