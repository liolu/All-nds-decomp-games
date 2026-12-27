#include "m2c.h"

typedef struct {
    void *p;
    s32 a;
    s32 b;
    u8 rest[0x20];
} Arg_02023758;

void func_02021b8c(s32 a0, s32 a1, Arg_02023758 *a2);
extern s32 data_0217f3d8;

void func_020240a8(s8 *self) {
    Arg_02023758 arg;
    if (*(u8 *) (self + 0x16AC) == 0) {
        return;
    }
    arg.p = &data_0217f3d8;
    arg.a = -1;
    arg.b = 3;
    func_02021b8c(*(s32 *) (self + 8), 5, &arg);
}
