#include "m2c.h"

typedef struct Object Object;

typedef struct {
    void (*unk_00[7])(Object *);
    void (*unk_1C)(Object *);
} VTable;

struct Object {
    VTable *vtable;
};

void func_020359fc(void *arg0) {
    Object *obj = M2C_FIELD(arg0, Object **, 0x34);

    if (obj != 0) {
        obj->vtable->unk_1C(obj);
    }
}
