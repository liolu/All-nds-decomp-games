/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Registration {
    void *next;
    void *destructor;
    void *object;
};

extern "C" {
extern const s32 data_0209f6b4[];
extern const s32 data_0209f6c0[];
extern const s32 data_0209f6d8[];
}

struct Object {
    const void *vtable;
    const void *listVtable;
    s32 unk4;
    s32 unk8;
};

/* The node of the destructor chain is placed before the object. */
struct Storage {
    Registration registration;
    Object object;
};

namespace storage {
    extern "C" Storage data_020b8268;
}

extern "C" {
extern Registration data_020b8268;
extern Object data_020b8274;
void func_0204cb6c(Object *self);
void func_0201fc20(Object *object, void (*destructor)(Object *), Registration *registration);
}

#pragma define_section INIT ".init" \
                            ".init"

extern "C" __declspec(INIT) void __sinit_0208ecdc(void) {
    // inlined constructor: base class vtable, own vtable, then the list member (reset twice)
    storage::data_020b8268.object.vtable     = data_0209f6b4;
    storage::data_020b8268.object.vtable     = data_0209f6c0;
    storage::data_020b8268.object.listVtable = data_0209f6d8;
    storage::data_020b8268.object.unk4       = 1;
    storage::data_020b8268.object.unk8       = 0;
    storage::data_020b8268.object.unk4       = 1;
    storage::data_020b8268.object.unk8       = 0;
    func_0201fc20(&data_020b8274, func_0204cb6c, &data_020b8268);
}

#pragma define_section CTOR ".ctor"    \
                            ".ctor" RW

extern "C" {
__declspec(CTOR) void (*__sinit_0208ecdc_ctor)(void) = __sinit_0208ecdc;
}
