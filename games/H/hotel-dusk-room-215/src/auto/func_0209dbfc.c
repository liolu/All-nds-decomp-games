#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
    s32 c;
} Request;

typedef struct {
    u8 pad[0x17FC];
    Request requests[3];
    u8 pad2[0x6C];
    s32 count;
} Obj;

void func_0209dbfc(Obj *self, s32 a, s32 b, s32 c) {
    if (self->count > 2) {
        return;
    }
    self->requests[self->count].a = a;
    self->requests[self->count].b = b;
    self->requests[self->count].c = c;
    self->count++;
}
