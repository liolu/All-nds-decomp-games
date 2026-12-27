#include "m2c.h"

typedef struct {
    void *p;
    s32 a;
    s32 b;
    u8 rest[0x20];
} Arg_0201724c;

void func_02003f7c(s8 *p);
void func_02005388(s8 *p);
void func_0200538c(s8 *p);
void func_020bf288(s8 *p);
void func_020227fc(s8 *a0, s32 a1, Arg_0201724c *a2);
void func_02022974(s8 *p);
extern s32 data_02174998;
extern s32 data_021749a8;
extern s32 data_02179544;

s8 *func_0205bc6c(s8 *self) {
    Arg_0201724c arg;
    func_02005388(self + 0x1DB0);
    func_0200538c(self + 0x1DA4);
    *(void **) self = &data_02179544;
    arg.p           = &data_021749a8;
    arg.a           = -1;
    arg.b           = 3;
    func_020227fc(self + 0xC, 0, &arg);
    *(void **) (self + 0xC) = &data_02174998;
    func_02022974(self + 0xC);
    func_02005388(self + 0x24);
    func_0200538c(self + 0x18);
    func_02003f7c(self);
    func_020bf288(self);
    return self;
}
