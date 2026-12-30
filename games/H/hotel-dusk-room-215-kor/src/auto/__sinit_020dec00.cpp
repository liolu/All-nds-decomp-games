#include "m2c.h"

struct Obj {
    s32 unk0;
    s32 unk4;
    s32 unk8;
    s32 unkC;
};

extern "C" {
void *__register_global_object(Obj *object, void (*destructor)(Obj *), void *node);
void func_0200e9d0(Obj *self);
extern Obj data_020fd168;
extern s32 data_021f5d08[3];
}

/* The same storage seen twice: the initial values are written relative to its start. */
namespace storage {
    extern "C" {
    extern Obj data_020fd168;
    }
} // namespace storage

extern "C" {
#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_020dec00(void) {
    storage::data_020fd168.unk0 = 0x6c;
    storage::data_020fd168.unk4 = 0x56;
    storage::data_020fd168.unkC = 0x6b;
    storage::data_020fd168.unk8 = 0xaf;
    __register_global_object(&data_020fd168, func_0200e9d0, data_021f5d08);
}
}
