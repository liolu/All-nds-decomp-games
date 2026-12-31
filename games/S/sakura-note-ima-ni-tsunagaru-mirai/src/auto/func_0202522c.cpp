/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: shared _ZN5ValueD1Ev */
#include "m2c.h"

struct String {
    s32 w[4];
    String();
    ~String();
};
struct Value {
    u8 unk_00[0x21];
    u8 type;
    u8 unk_22[2];
    union { s8 b; s16 h; s32 w; s64 d; f32 f; } v;
    String str;
};
struct Val { s32 handle; u16 type; u16 index; Val() : handle(0), type(0), index(0) {} };

extern "C" {
void func_0202a37c(void *, Value *, s32);
void func_01ffe2a0(void *, Value *, Val *);
void func_020275c0(Val *, s32);
void func_02027c74(Val *, s32);
void func_0202833c(Val *, s32);
void func_02028a04(Val *, s32, s32);
void func_02029114(Val *, s32);
void func_0202985c(Val *, String *);
s32 func_0202891c(Val *);
void func_01ff93ec(void *, s32);
s64 func_02029010(Val *);
void func_01ff9438(void *, s64);
s32 func_02029764(Val *);
void func_01ff9444(void *, s32);
void func_01ff9450(void *, String *);
}
extern "C" String func_02029f24(Val *);

extern "C" void func_0202522c(u8 *arg0) {
    Value i54;
    Value i18;
    Val v;

    func_0202a37c(*(u8 **) (arg0 + 0x70) + 0x58, &i18, 1);
    func_0202a37c(*(u8 **) (arg0 + 0x70) + 0x58, &i54, 0);
    func_01ffe2a0(arg0, &i54, &v);
    switch (i18.type) {
    default:
        break;
    case 0:
        func_020275c0(&v, M2C_FIELD(&i18, s8 *, 36));
        break;
    case 1:
        func_02027c74(&v, M2C_FIELD(&i18, s16 *, 36));
        break;
    case 2:
        func_0202833c(&v, M2C_FIELD(&i18, s32 *, 36));
        break;
    case 3:
        func_02028a04(&v, M2C_FIELD(&i18, s32 *, 36), M2C_FIELD(&i18, s32 *, 40));
        break;
    case 4:
        func_02029114(&v, M2C_FIELD(&i18, s32 *, 36));
        break;
    case 5:
        func_0202985c(&v, &i18.str);
        break;
    }
    switch (v.type) {
    default:
        break;
    case 0:
    case 1:
    case 2:
        func_01ff93ec(arg0, func_0202891c(&v));
        break;
    case 3:
        func_01ff9438(arg0, func_02029010(&v));
        break;
    case 4:
        func_01ff9444(arg0, func_02029764(&v));
        break;
    case 5:
        {
            String c = func_02029f24(&v);
            func_01ff9450(arg0, &c);
        }
        break;
    }
    u8 *p = *(u8 **) (arg0 + 0x70);
    *(s32 *) (p + 0x50) += 2;
    *(s32 *) (p + 0x54) += 1;
}
