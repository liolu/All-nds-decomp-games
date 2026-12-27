#include "m2c.h"
typedef struct {
    s8 pad[0x10];
    s16 x, y, z;
} S;
void func_02124c34(S *);
void func_02139e90(s32, S *, s32);
void func_02124b58(S *s, s32 a, s32 b) {
    s->x = a / 8;
    s->y = b / 8;
    s->z = 0x7F;
    func_02139e90(-1, s, 0x10);
    func_02124c34(s);
}
