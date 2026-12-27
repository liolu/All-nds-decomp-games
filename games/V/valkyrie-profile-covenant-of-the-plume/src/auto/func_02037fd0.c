/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 pad_000[0x220];
    s64 pos;
} Obj;

extern M2C_UNK data_0209997c;
s64 func_02037f00(Obj *self);
void func_0202ce80(s32 a, void *b);
void func_0203844c(Obj *self, s32 err);

s64 func_02037fd0(Obj *self, s64 offset, s32 mode) {
    s64 pos  = self->pos;
    s64 size = 0;

    if (mode == 2) {
        size = func_02037f00(self);
        if (size < 0) {
            func_0202ce80(0, &data_0209997c);
            func_0203844c(self, -1);
            return -1;
        }
    }
    switch (mode) {
        case 0:
            pos = offset;
            break;
        case 1:
            pos += offset;
            break;
        case 2:
            pos = size + offset;
            break;
        default:
            pos = -1;
            break;
    }
    if (pos < 0) {
        pos = 0;
    }
    self->pos = pos;
    return self->pos;
}
