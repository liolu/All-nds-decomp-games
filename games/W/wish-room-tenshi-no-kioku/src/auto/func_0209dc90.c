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

void func_0209dce0();

void func_0209dc90(Obj *self) {
    s32 i;

    for (i = 0; i < self->count; i++) {
        func_0209dce0(self, self->requests[i].a, self->requests[i].b, self->requests[i].c);
    }
}
