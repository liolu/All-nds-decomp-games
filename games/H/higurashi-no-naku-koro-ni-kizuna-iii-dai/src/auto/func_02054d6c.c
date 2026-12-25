#include "m2c.h"

typedef struct {
    void (*fn)(void *, s32, s32, s32, s32);
    s32 unk_04;
    void *data;
} Obj4d6c;

void func_02054d6c(Obj4d6c *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    arg0->fn(arg0->data, arg1, arg2, arg3, arg4);
}
