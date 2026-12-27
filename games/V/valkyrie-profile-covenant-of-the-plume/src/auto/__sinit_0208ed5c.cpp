/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Registration {
    void *next;
    void *destructor;
    void *object;
};

extern "C" {
extern const s32 data_0209f6b4[];
extern const s32 data_020a1328[];
extern const s32 data_020a88ec[];
}

struct Pair {
    u16 a;
    u16 b;
};

struct World {
    /* 0x0000 */ const void *vtable;
    /* 0x0004 */ u8 unk4[0x3D88];
    /* 0x3D8C */ const void *listenerVtable;
    /* 0x3D90 */ u8 unk3D90[0xC82];
    /* 0x4A12 */ Pair pairs[3];
};

/* The node of the destructor chain is placed before the object. */
struct Storage {
    Registration registration;
    World world;
};

namespace storage {
    extern "C" Storage data_020b8bf4;
}

extern "C" {
extern Registration data_020b8bf4;
extern World data_020b8c00;
void func_0204c80c(World *self);
void func_02066894(World *self);
void func_0201fc20(World *object, void (*destructor)(World *), Registration *registration);
}

#pragma define_section INIT ".init" \
                            ".init"

extern "C" __declspec(INIT) void __sinit_0208ed5c(void) {
    func_0204c80c(&data_020b8c00);
    // inlined constructor: own vtable, the listener member (base vtable, own vtable), three pairs
    storage::data_020b8bf4.world.vtable     = data_020a1328;
    data_020b8c00.listenerVtable            = data_0209f6b4;
    data_020b8c00.listenerVtable            = data_020a88ec;
    storage::data_020b8bf4.world.pairs[0].a = data_020b8c00.pairs[0].b = 0;
    storage::data_020b8bf4.world.pairs[1].a = data_020b8c00.pairs[1].b = 0;
    storage::data_020b8bf4.world.pairs[2].a = data_020b8c00.pairs[2].b = 0;
    func_0201fc20(&data_020b8c00, func_02066894, &data_020b8bf4);
}

#pragma define_section CTOR ".ctor"    \
                            ".ctor" RW

extern "C" {
__declspec(CTOR) void (*__sinit_0208ed5c_ctor)(void) = __sinit_0208ed5c;
}
