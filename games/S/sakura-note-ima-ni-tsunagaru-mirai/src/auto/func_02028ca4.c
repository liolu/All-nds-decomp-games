/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    void *handle;
    u16 type;
    u16 id;
} Param;

s8 func_02024480(void *, u16);
void func_02024438(void *, u16, s8);
s16 func_020244f4(void *, u16);
void func_020244a8(void *, u16, s16);
s32 func_02024568(void *, u16);
void func_02024520(void *, u16, s32);
s64 func_020245e4(void *, u16);
void func_02024590(void *, u16, s64);
f32 func_02024660(void *, u16);
void func_02024618(void *, u16, f32);
s32 func_02028ca4(Param *p, s64 value) {
    if (p->handle == 0) {
        return 0;
    }
    switch (p->type) {
    case 0:
        func_02024438(p->handle, p->id, func_02024480(p->handle, p->id) - (s8) value);
        break;
    case 1:
        func_020244a8(p->handle, p->id, func_020244f4(p->handle, p->id) - (s16) value);
        break;
    case 2:
        func_02024520(p->handle, p->id, func_02024568(p->handle, p->id) - (s32) value);
        break;
    case 3:
        func_02024590(p->handle, p->id, func_020245e4(p->handle, p->id) - value);
        break;
    case 4:
        func_02024618(p->handle, p->id, func_02024660(p->handle, p->id) - (f32) value);
        break;
    default:
        return 0;
    }
    return 1;
}
