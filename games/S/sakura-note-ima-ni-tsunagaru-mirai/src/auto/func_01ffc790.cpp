/* compiler: 2.0/sp2p2 -Cpp_exceptions on -thumb */
/* thunkobj: keep func_01ffc790 = func_01ffc790 */
/* thunkobj: shared _ZN5ValueD1Ev */
#include "m2c.h"

struct String { s32 w[4]; String(); String(const String &); ~String(); };
struct Value {
    u8 unk_00[0x21];
    u8 type;
    u8 unk_22[2];
    union { s8 b; s16 h; s32 w; s64 d; f32 f; } v;
    String str;
};
extern "C" {
s32 func_0202a37c(void *, Value *, s32);
void func_01ff93ec(void *, s32);
void func_01ff9438(void *, s64);
void func_01ff9444(void *, f32);

/* binary operator & of the script machine: pops two values, pushes the result */
void func_01ffc790(u8 *self) {
    Value a;
    Value b;

    func_0202a37c(*(u8 **) (self + 0x70) + 0x58, &b, 1);
    func_0202a37c(*(u8 **) (self + 0x70) + 0x58, &a, 1);
    switch (a.type) {
    case 0:
        switch (b.type) {
        case 0:
            func_01ff93ec(self, a.v.b & b.v.b);
            break;
        case 1:
            func_01ff93ec(self, a.v.b & b.v.h);
            break;
        case 2:
            func_01ff93ec(self, a.v.b & b.v.w);
            break;
        case 3:
            func_01ff9438(self, a.v.b & b.v.d);
            break;
        case 4:
            func_01ff9444(self, a.v.b & (s32) b.v.f);
            break;
        }
        break;
    case 1:
        switch (b.type) {
        case 0:
            func_01ff93ec(self, a.v.h & b.v.b);
            break;
        case 1:
            func_01ff93ec(self, a.v.h & b.v.h);
            break;
        case 2:
            func_01ff93ec(self, a.v.h & b.v.w);
            break;
        case 3:
            func_01ff9438(self, a.v.h & b.v.d);
            break;
        case 4:
            func_01ff9444(self, a.v.h & (s32) b.v.f);
            break;
        }
        break;
    case 2:
        switch (b.type) {
        case 0:
            func_01ff93ec(self, a.v.w & b.v.b);
            break;
        case 1:
            func_01ff93ec(self, a.v.w & b.v.h);
            break;
        case 2:
            func_01ff93ec(self, a.v.w & b.v.w);
            break;
        case 3:
            func_01ff9438(self, a.v.w & b.v.d);
            break;
        case 4:
            func_01ff9444(self, a.v.w & (s32) b.v.f);
            break;
        }
        break;
    case 3:
        switch (b.type) {
        case 0:
            func_01ff9438(self, a.v.d & b.v.b);
            break;
        case 1:
            func_01ff9438(self, a.v.d & b.v.h);
            break;
        case 2:
            func_01ff9438(self, a.v.d & b.v.w);
            break;
        case 3:
            func_01ff9438(self, a.v.d & b.v.d);
            break;
        case 4:
            func_01ff9444(self, a.v.d & (s32) b.v.f);
            break;
        }
        break;
    case 4:
        switch (b.type) {
        case 0:
            func_01ff93ec(self, (s32) a.v.f & b.v.b);
            break;
        case 1:
            func_01ff93ec(self, (s32) a.v.f & b.v.h);
            break;
        case 2:
            func_01ff93ec(self, (s32) a.v.f & b.v.w);
            break;
        case 3:
            func_01ff9438(self, (s32) a.v.f & b.v.d);
            break;
        case 4:
            func_01ff93ec(self, (s32) a.v.f & (s32) b.v.f);
            break;
        }
        break;
    }
    {
        u8 *p = *(u8 **) (self + 0x70);
        *(s32 *) (p + 0x50) += 2;
        *(s32 *) (p + 0x54) += 1;
    }
}
}
