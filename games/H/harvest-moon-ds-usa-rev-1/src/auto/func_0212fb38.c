#include "m2c.h"
typedef struct {
    s8 pad[0x10];
    s16 x, y, z;
} S;
void func_0212fc14(S *);
void func_02144460(s32, S *, s32);
void func_0212fb38(S *s, s32 a, s32 b) {
    s->x = a / 8;
    s->y = b / 8;
    s->z = 0x7F;
    func_02144460(-1, s, 0x10);
    func_0212fc14(s);
}
