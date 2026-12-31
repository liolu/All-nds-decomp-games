/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Pair {
    u16 a;
    u16 b;
};
struct A {
    s32 v[167];
};
struct B {
    s32 v[240];
};
struct C {
    s32 v[187];
};

struct Save {
    s32 unk_000;
    s32 unk_004;
    s32 unk_008[167];
    Pair unk_2A4[20];
    s32 unk_2F4[240];
    s32 unk_6B4[187];
};

struct Self {
    u8 pad_000[0x24];
    Save save;
};

extern "C" void func_0208223c(Self *self, Save *out) {
    *out = self->save;
}
