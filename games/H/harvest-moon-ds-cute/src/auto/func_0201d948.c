#include "m2c.h"

typedef struct {
    void *p;
    s32 a;
    s32 b;
    u8 rest[0x20];
} Arg_02023320;

void func_0201b854(s32 a0, s32 a1, Arg_02023320 *a2);
extern s32 data_02169a48;

void func_0201d948(s8 *self) {
    Arg_02023320 arg;
    if (*(u8 *) (self + 0x16B0) == 0) {
        return;
    }
    arg.p = &data_02169a48;
    arg.a = -1;
    arg.b = 3;
    func_0201b854(*(s32 *) (self + 8), 5, &arg);
}
