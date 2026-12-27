#include "m2c.h"

typedef struct {
    void *p;
    s32 a;
    s32 b;
    u8 rest[0x20];
} Arg_02022838;

void func_02021b8c(s32 a0, s32 a1, Arg_02022838 *a2);
extern s32 data_0217f3d8;

void func_02023188(s8 *self) {
    Arg_02022838 arg;
    if (*(s32 *) (self + 0x16D4) != 5) {
        return;
    }
    if (*(u8 *) (self + 0x12) == 0) {
        return;
    }
    arg.p = &data_0217f3d8;
    arg.a = -1;
    arg.b = 3;
    func_02021b8c(*(s32 *) (self + 8), 5, &arg);
}
