/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_020708ac = _ZN13func_020708acC1Elll */
/* thunkobj: extern _ZN12Cls_02073814C2Ev = func_0207375c */
/* thunkobj: vtable _ZTV13func_020708ac = data_020a3eec */
#include "m2c.h"

extern "C" {
void func_0207375c(void *);
void func_02070a78(void *);
void func_02071684(void *);
extern s32 data_021c28d8[];
}

struct Cls_02073814 {
    u8 pad_04[0x20];
    s32 kind;
    u8 pad_28[0xb0 - 0x28];
    s32 unk_B0;
    u8 pad_B4[0x4e4 - 0xb4];
    Cls_02073814();
    virtual ~Cls_02073814();
};


struct func_020708ac : Cls_02073814 {
    s32 unk_4E4;
    s32 a;
    s32 b;
    func_020708ac(s32 kind, s32 unused, s32 flags);
    virtual ~func_020708ac();
};

func_020708ac::func_020708ac(s32 kind_, s32 unused, s32 flags) {
    a = 0;
    b = 0;
    if (flags & 1) {
        unk_B0 = 0;
    }
    if (flags & 0x10) {
        a = 1;
    }
    if (flags & 0x20) {
        b = 1;
    }
    func_02070a78(this);
    func_02071684(this);
    data_021c28d8[0x64 / 4] = flags % 100;
    kind = kind_;
    unk_4E4 = -1;
}
