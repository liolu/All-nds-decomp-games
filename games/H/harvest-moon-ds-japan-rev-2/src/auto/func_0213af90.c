/* compiler: 1.2/base */
#include "m2c.h"
typedef struct {
    s32 first;
    s32 pad;
    s32 last;
} L;
typedef struct {
    s8 pad[0x18];
    s32 x;
} S;
void func_0213af90(S *s) {
    L *l     = (L *) ((u32) s + 0x24);
    l->first = s->x;
    l->last  = 0;
}
