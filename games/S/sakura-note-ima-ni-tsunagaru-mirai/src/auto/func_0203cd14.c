/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 kind;
    s32 unk_04;
    u16 id;
    u16 pad_0A;
    s32 handle;
    u8 data[0x28];
} Obj;

typedef struct {
    u8 pad_000[0x80C];
    u16 count;
    u16 pad_80E;
    Obj *objs[1];
} Owner;

s32 func_0203cc94(Owner *self);
void *func_01ffeb88(void *heap, s32 size, s32 align);
void func_0200f3ac(void *dst, s32 value, s32 size);
s32 func_0203ded0(Owner *self, void *dst, s32 id);
s32 func_0203df68(Owner *self, void *dst, s32 id);
extern u8 data_020af480[];

s32 func_0203cd14(Owner *self, s32 kind, s32 id) {
    s32 idx;
    Obj *obj;

    idx = func_0203cc94(self);
    if (idx >= 0) {
        obj = func_01ffeb88(data_020af480, sizeof(Obj), 4);
        func_0200f3ac(obj, 0, sizeof(Obj));
        self->objs[idx] = obj;
        obj->id = id;
        obj->kind = kind;
        switch (kind) {
        case 1:
        case 2:
            obj->handle = func_0203ded0(self, obj->data, id);
            break;
        case 0:
            obj->handle = func_0203df68(self, obj->data, id);
            break;
        default:
            return -1;
        }
        if (obj->handle != 0) {
            self->count++;
        }
    }
    return idx;
}
