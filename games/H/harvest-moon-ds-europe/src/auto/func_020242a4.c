#include "m2c.h"

typedef struct {
    void *p;
    s32 a;
    s32 b;
    u8 rest[0x20];
} Arg_02022d00;

void func_020227fc(s32 a0, s32 a1, Arg_02022d00 *a2);
extern s32 data_021749a8;

void func_020242a4(s8 *self) {
    Arg_02022d00 arg;
    arg.p = &data_021749a8;
    arg.a = -1;
    arg.b = 3;
    func_020227fc(*(s32 *) (self + 8), 0, &arg);
}
