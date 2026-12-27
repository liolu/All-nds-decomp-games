#include "m2c.h"
typedef struct {
    s32 a;
    s32 b;
    u8 *data;
    s32 pos;
} R;
s32 func_021208f4(void *);
s32 func_02120960(R *self) {
    s32 c = func_021208f4(self);
    s32 v = (s16) (self->data[(u32) (self->pos + 1)] | (self->data[(u32) (self->pos + 2)] << 8));
    if (c != 0) {
        v += *(s32 *) ((u8 *) self + 0x350);
    }
    return v;
}
