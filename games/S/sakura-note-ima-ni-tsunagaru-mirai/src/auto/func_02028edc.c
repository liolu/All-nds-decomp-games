/* compiler: 2.0/sp2p2 */
#include "m2c.h"



s32 func_02024480();
void func_02024438();
s32 func_020244f4();
void func_020244a8();
s32 func_02024568();
void func_02024520();
s64 func_020245e4();
void func_02024590();
f32 func_02024660();
void func_02024618(s32, s32, f32);

typedef struct { s32 handle; u16 type; u16 index; } Ent;

s32 func_02028edc(Ent *ent, s64 value) {
    if (ent->handle == 0) {
        return 0;
    }
    switch (ent->type) {
    case 0:
        func_02024438(ent->handle, ent->index, (s8) (func_02024480(ent->handle, ent->index) / (s8) value));
        break;
    case 1:
        func_020244a8(ent->handle, ent->index, (s16) (func_020244f4(ent->handle, ent->index) / (s16) value));
        break;
    case 2:
        func_02024520(ent->handle, ent->index, func_02024568(ent->handle, ent->index) / (s32) value);
        break;
    case 3:
        func_02024590(ent->handle, ent->index, func_020245e4(ent->handle, ent->index) / value);
        break;
    case 4:
        func_02024618(ent->handle, ent->index, func_02024660(ent->handle, ent->index) / (f32) value);
        break;
    default:
        return 0;
    }
    return 1;
}
