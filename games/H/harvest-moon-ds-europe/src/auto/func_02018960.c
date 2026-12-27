#include "m2c.h"

typedef struct {
    s32 a;
    s16 b;
} Arg_020173f4;

void func_020189ac(void *self, Arg_020173f4 *arg);
void func_02018f58(void *self, s32 a1, s32 a2, s32 a3);
extern s32 data_02177878;

void *func_02018960(void *self) {
    Arg_020173f4 arg;
    func_02018f58(self, 0, 0, 0);
    *(void **) self = &data_02177878;
    arg.a           = 0;
    arg.b           = 0;
    func_020189ac(self, &arg);
    return self;
}
