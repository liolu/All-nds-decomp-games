/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_02024c48 = _ZN13func_02024c48C1Elll */
/* thunkobj: extern _ZN4BaseC2Ell = func_01ff85cc */
/* thunkobj: extern _ZN4BaseD2Ev = func_02024128 */
/* thunkobj: extern _ZN12Cls_0202a06cC1Ev = func_0202a018 */
/* thunkobj: vtable _ZTV13func_02024c48 = data_020933bc */
#include "m2c.h"

extern "C" {
void func_020242e4(void *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f);
void func_0202a0e4(void *p, s32 a);
}

struct Base {
    u8 pad_04[0xc];
    s32 unk_10;
    s32 unk_14;
    Base(s32 a, s32 size);
    virtual ~Base();
};

struct Cls_020242d0 {
    u8 pad[0x34];
    s32 unk_34;
    s32 unk_38;
    s32 unk_3C;
    Cls_020242d0();
    ~Cls_020242d0();
};

struct Cls_0202a06c {
    u8 pad[0x78c];
    Cls_0202a06c();
    ~Cls_0202a06c();
};

struct String {
    s32 w[4];
    String();
    ~String();
};

struct Value {
    u8 pad[0x2c];
    String name;
    Value() {}
    ~Value();
};

struct func_02024c48 : Base {
    Cls_020242d0 m18;
    Cls_0202a06c m58;
    Value m7E4;
    func_02024c48(s32 a, s32 b, s32 c);
    virtual ~func_02024c48();
};

func_02024c48::func_02024c48(s32 a, s32 b, s32 c) : Base(a, 0x100) {
    unk_10 = b;
    unk_14 = c;
    m18.unk_34 = 0;
    m18.unk_38 = 0;
    m18.unk_3C = 0;
    func_020242e4(&m18, 4, 4, 4, 4, 4, 4);
    func_0202a0e4(&m58, b);
}
