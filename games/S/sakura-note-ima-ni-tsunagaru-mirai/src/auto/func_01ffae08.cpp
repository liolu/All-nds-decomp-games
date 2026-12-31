/* compiler: 2.0/sp2p2 -Cpp_exceptions on -thumb */
/* thunkobj: keep func_01ffae08 = func_01ffae08 */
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
void func_01ff93ec(void *, s32);
void func_01ff9438(void *, s64);
void func_01ff9444(void *, f32);
s32 func_01ffe8bc(String *, s32);
s32 func_01ffe89c(String *, s32);
s32 func_01ffea94(String *, void *);

/* Pops rhs then lhs from the script stack and pushes the result of "lhs is below or equal rhs". */
void func_01ffae08(u8 *self) {
    Value lhs;
    Value rhs;

    func_0202a37c(*(u8 **) (self + 0x70) + 0x58, &rhs, 1);
    func_0202a37c(*(u8 **) (self + 0x70) + 0x58, &lhs, 1);
    switch (lhs.type) {
    case 0:
        switch (rhs.type) {
        case 0:
            func_01ff93ec(self, lhs.v.b <= rhs.v.b);
            break;
        case 1:
            func_01ff93ec(self, lhs.v.b <= rhs.v.h);
            break;
        case 2:
            func_01ff93ec(self, lhs.v.b <= rhs.v.w);
            break;
        case 3:
            func_01ff9438(self, lhs.v.b <= rhs.v.d);
            break;
        case 4:
            func_01ff9444(self, lhs.v.b <= rhs.v.f);
            break;
        case 5:
            func_01ff93ec(self, func_01ffe8bc(&rhs.str, lhs.v.b));
            break;
        }
        break;
    case 1:
        switch (rhs.type) {
        case 0:
            func_01ff93ec(self, lhs.v.h <= rhs.v.b);
            break;
        case 1:
            func_01ff93ec(self, lhs.v.h <= rhs.v.h);
            break;
        case 2:
            func_01ff93ec(self, lhs.v.h <= rhs.v.w);
            break;
        case 3:
            func_01ff9438(self, lhs.v.h <= rhs.v.d);
            break;
        case 4:
            func_01ff9444(self, lhs.v.h <= rhs.v.f);
            break;
        case 5:
            func_01ff93ec(self, func_01ffe8bc(&rhs.str, lhs.v.h));
            break;
        }
        break;
    case 2:
        switch (rhs.type) {
        case 0:
            func_01ff93ec(self, lhs.v.w <= rhs.v.b);
            break;
        case 1:
            func_01ff93ec(self, lhs.v.w <= rhs.v.h);
            break;
        case 2:
            func_01ff93ec(self, lhs.v.w <= rhs.v.w);
            break;
        case 3:
            func_01ff9438(self, lhs.v.w <= rhs.v.d);
            break;
        case 4:
            func_01ff9444(self, lhs.v.w <= rhs.v.f);
            break;
        case 5:
            func_01ff93ec(self, func_01ffe8bc(&rhs.str, lhs.v.w));
            break;
        }
        break;
    case 3:
        switch (rhs.type) {
        case 0:
            func_01ff9438(self, lhs.v.d <= rhs.v.b);
            break;
        case 1:
            func_01ff9438(self, lhs.v.d <= rhs.v.h);
            break;
        case 2:
            func_01ff9438(self, lhs.v.d <= rhs.v.w);
            break;
        case 3:
            func_01ff9438(self, lhs.v.d <= rhs.v.d);
            break;
        case 4:
            func_01ff9444(self, lhs.v.d <= rhs.v.f);
            break;
        case 5:
            func_01ff9438(self, func_01ffe8bc(&rhs.str, lhs.v.d));
            break;
        }
        break;
    case 4:
        switch (rhs.type) {
        case 0:
            func_01ff9444(self, lhs.v.f <= rhs.v.b);
            break;
        case 1:
            func_01ff9444(self, lhs.v.f <= rhs.v.h);
            break;
        case 2:
            func_01ff9444(self, lhs.v.f <= rhs.v.w);
            break;
        case 3:
            func_01ff9444(self, lhs.v.f <= rhs.v.d);
            break;
        case 4:
            func_01ff9444(self, lhs.v.f <= rhs.v.f);
            break;
        case 5:
            func_01ff93ec(self, func_01ffe8bc(&rhs.str, lhs.v.f));
            break;
        }
        break;
    case 5:
        switch (rhs.type) {
        case 0:
            func_01ff93ec(self, func_01ffe89c(&lhs.str, rhs.v.b));
            break;
        case 1:
            func_01ff93ec(self, func_01ffe89c(&lhs.str, rhs.v.h));
            break;
        case 2:
            func_01ff93ec(self, func_01ffe89c(&lhs.str, rhs.v.w));
            break;
        case 3:
            func_01ff93ec(self, func_01ffe89c(&lhs.str, rhs.v.d));
            break;
        case 4:
            func_01ff93ec(self, func_01ffe89c(&lhs.str, rhs.v.f));
            break;
        case 5:
            func_01ff93ec(self, func_01ffea94(&lhs.str, (void *) rhs.str.w[1]));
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
