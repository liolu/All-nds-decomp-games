#include "m2c.h"

typedef struct {
    s32 a;
    s16 b;
} Arg_020173f4;

void func_02017db8(void *self, Arg_020173f4 *arg);
void func_02018364(void *self, s32 a1, s32 a2, s32 a3);
extern s32 data_02181f54;

void *func_02017d6c(void *self) {
    Arg_020173f4 arg;
    func_02018364(self, 0, 0, 0);
    *(void **) self = &data_02181f54;
    arg.a           = 0;
    arg.b           = 0;
    func_02017db8(self, &arg);
    return self;
}
