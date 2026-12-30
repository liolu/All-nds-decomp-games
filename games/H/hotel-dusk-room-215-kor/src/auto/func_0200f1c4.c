#include "m2c.h"

struct Ret3 {
    s32 kind;
    union {
        s32 word;
        s16 half;
        void *ptr;
    } value;
    s32 extra;
};

typedef struct {
    u8 pad_00[0x10];
    s32 unk_10;
    u8 pad_14[4];
    s16 unk_18;
    s16 unk_1A;
    u8 pad_1C[0x94];
    void *unk_B0;
} Self;

struct Ret3 func_0200f1c4(Self *self, s32 id) {
    struct Ret3 ret;

    ret.kind = 0;
    if (id == 0) {
        ret.kind       = 0xA;
        ret.value.word = 0;
        ret.extra      = self->unk_10;
    }
    if (id == 0x22) {
        ret.kind      = 7;
        ret.value.ptr = &self->unk_1A;
    }
    if (id == 0x74) {
        ret.kind      = 6;
        ret.value.ptr = self->unk_B0;
    }
    if (id == 0x21) {
        ret.kind      = 7;
        self->unk_18  = 0;
        ret.value.ptr = &self->unk_18;
    }
    if (id == 0x80) {
        ret.kind       = 1;
        ret.value.half = 1;
    }
    return ret;
}
