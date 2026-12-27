/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov002_020c0214 */
#include "m2c.h"

typedef unsigned long size_t;

extern "C" {
void *func_0204e330(unsigned long size);
void func_ov002_020ce6b0(void *self);
u8 func_ov002_020dbd3c(s32 a);
void func_ov002_020ce8c0(void *obj, s32 a, u8 b, s32 c);
void func_ov002_020cede8(void *obj, s32 a, s32 b, s32 c);
void func_ov002_020dbe38(s32 a);
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

struct Obj {
    /* 0x00 */ int unk_00[36];

    Obj() {
        func_ov002_020ce6b0(this);
    }
};

struct Inner {
    /* 0x00 */ u8 unk_00[0x84];
    /* 0x84 */ s32 unk_84;
    /* 0x88 */ s32 unk_88;
    /* 0x8C */ s32 unk_8C;
};

struct Sub {
    /* 0x000 */ u8 unk_000[0x20];
    /* 0x020 */ Inner *unk_20;
    /* 0x024 */ u8 unk_024[0x16C - 0x24];
    /* 0x16C */ u16 unk_16C;
    /* 0x16E */ u8 unk_16E[0x1B4 - 0x16E];
    /* 0x1B4 */ u8 unk_1B4;
};

struct Ctx {
    /* 0x00 */ int unk_00;
    /* 0x04 */ Sub *sub;
};
static inline int GetId(const Sub *sub) {
    return sub->unk_1B4;
}

extern "C" s32 func_ov002_020c0214(Ctx *arg0, u8 *arg1) {
    int flag     = GetId(arg0->sub);
    Inner *inner = arg0->sub->unk_20;
    Obj *obj     = new Obj;
    func_ov002_020ce8c0(obj, func_ov002_020dbd3c(flag), *arg1, 6);
    func_ov002_020cede8(obj, inner->unk_84, inner->unk_88, inner->unk_8C);
    arg0->sub->unk_16C &= ~0x200;
    func_ov002_020dbe38(flag);
    return 1;
}
