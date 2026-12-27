#include "m2c.h"
typedef struct {
    s32 a;
    s32 b;
    s8 *data;
    s32 pos;
} R;
s32 func_0212bffc(void *);
s32 func_0212c0a8(R *self) {
    s32 c = func_0212bffc(self);
    s32 v;
    {
        v = ((s8 *) self->data)[(u32) (self->pos + 1)];
    }
    if (c != 0) {
        v += *(s32 *) ((u8 *) self + 0x350);
    }
    return v;
}
