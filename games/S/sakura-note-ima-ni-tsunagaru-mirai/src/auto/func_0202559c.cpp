/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: shared _ZN5ValueD1Ev */
#include "m2c.h"

struct String { s32 w[4]; String(); String(const String &); ~String(); };
typedef String Obj;
struct Value {
    u8 unk_00[0x21];
    u8 type;
    u8 unk_22[2];
    union { s8 b; s16 h; s32 w; s64 d; u32 p[2]; } v;
    String str;
};
typedef Value Arg;
extern "C" {
typedef struct { void *obj; u16 kind; u16 val; } Ent;

void func_0202a37c(void *, Arg *, s32);
s32 func_01ffe2a0(...);
s32 func_02027b70(Ent *);
void func_020275c0(Ent *, s8);
s32 func_02028240(Ent *);
void func_02027c74(Ent *, s16);
s32 func_0202891c(Ent *);
void func_0202833c(Ent *, s32);
s64 func_02029010(Ent *);
void func_02028a04(Ent *, s64);
void func_02027830(Ent *, s32);
void func_02027ef0(Ent *, s32);
void func_020285c4(Ent *, s32);
void func_02028ca4(Ent *, s64);
void func_020293d8(Ent *, s32);
void func_02029b0c(Ent *, const String &);
void func_01ff93ec(void *, s32);
void func_01ff9438(void *, s64);
s32 func_02029764(Ent *);
void func_01ff9444(void *, s32);
String func_02029f24(Ent *);
void func_01ff9450(void *, const String &);

void func_0202559c(u8 *arg0) {
    Arg a;
    Arg b;
    Ent e;

    e.obj = 0;
    e.kind = 0;
    e.val = 0;
    func_0202a37c(*(u8 **) (arg0 + 0x70) + 0x58, &b, 1);
    func_0202a37c(*(u8 **) (arg0 + 0x70) + 0x58, &a, 0);
    func_01ffe2a0(arg0, &a, &e);
    switch (b.type) {
    case 0:
        func_02027830(&e, b.v.b);
        break;
    case 1:
        func_02027ef0(&e, b.v.h);
        break;
    case 2:
        func_020285c4(&e, b.v.w);
        break;
    case 3:
        func_02028ca4(&e, b.v.d);
        break;
    case 4:
        func_020293d8(&e, b.v.w);
        break;
    case 5:
        func_02029b0c(&e, b.str);
        break;
    }
    switch (e.kind) {
    case 0:
    case 1:
    case 2:
        func_01ff93ec(arg0, func_0202891c(&e));
        break;
    case 3:
        func_01ff9438(arg0, func_02029010(&e));
        break;
    case 4:
        func_01ff9444(arg0, func_02029764(&e));
        break;
    case 5: {
        func_01ff9450(arg0, func_02029f24(&e));
        break;
    }
    }
    {
        u8 *p = *(u8 **) (arg0 + 0x70);
        *(s32 *) (p + 0x50) += 2;
        *(s32 *) (p + 0x54) += 1;
    }
}
}
