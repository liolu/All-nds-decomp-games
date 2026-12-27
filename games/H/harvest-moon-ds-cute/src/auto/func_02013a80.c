#include "m2c.h"

typedef struct {
    s32 a;
    s16 b;
} Arg_020173f4;

void func_02013b18(void *self, Arg_020173f4 *arg);
void func_020140b8(void *self, s32 a1, s32 a2, s32 a3);
extern s32 data_0216b7a0;

void *func_02013a80(void *self) {
    Arg_020173f4 arg;
    func_020140b8(self, 0, 0, 0);
    *(void **) self = &data_0216b7a0;
    arg.a           = 0;
    arg.b           = 0;
    func_02013b18(self, &arg);
    return self;
}
