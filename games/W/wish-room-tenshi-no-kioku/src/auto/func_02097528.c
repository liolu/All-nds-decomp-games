#include "m2c.h"

typedef struct {
    u16 v[3];
} Triple;

typedef struct {
    u8 pad[0x24];
    Triple t;
} Obj;

void func_02097528(Triple *out, Obj *self) {
    *out = self->t;
}
