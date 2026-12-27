#include "m2c.h"
typedef struct {
    s32 a;
    s32 b;
    s8 *data;
    s32 pos;
} R;
s32 func_021368a0(void *);
s32 func_021367d8(R *self) {
    s32 c = func_021368a0(self);
    s32 v;
    {
        v = ((s8 *) self->data)[(u32) (self->pos + 1)];
    }
    if (c != 0) {
        v += *(s32 *) ((u8 *) self + 0x350);
    }
    return v;
}
