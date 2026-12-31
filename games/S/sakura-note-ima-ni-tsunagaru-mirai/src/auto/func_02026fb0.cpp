/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: shared _ZN5ValueD1Ev */
#include "m2c.h"

struct String { s32 w[4]; String(); ~String(); };
struct Value {
    u8 unk_00[0x21];
    u8 type;
    u8 unk_22[2];
    union { s8 b; s16 h; s32 w; s64 d; f32 f; } v;
    String str;
};
extern "C" {
s32 func_0202a37c(void *, Value *, s32);
s32 func_01ffe80c(String *);
void func_02003200(void *, void *, void *, s32);
extern u8 data_020935d8[];
extern u8 data_020935dc[];
extern u8 data_0209315c[];
extern u8 data_020935e8[];
extern u8 data_020935ec[];
extern u8 data_0209316c[];
}

extern "C" s64 func_02026fb0(u8 *self) {
    Value a;

    if (func_0202a37c(*(u8 **) (self + 0x70) + 0x58, &a, 1) == 1) {
        switch (a.type) {
        case 5:
            return func_01ffe80c(&a.str);
        case 4:
            return a.v.f;
        case 3:
            return a.v.d;
        case 2:
            return a.v.w;
        case 1:
            return a.v.h;
        case 0:
            return a.v.b;
        default:
            func_02003200(data_020935d8, data_020935dc, data_0209315c, 0xD89);
            break;
        }
    }
    return 0;
}
