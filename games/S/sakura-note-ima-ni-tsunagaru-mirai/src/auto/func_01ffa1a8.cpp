/* compiler: 2.0/sp2p2 -Cpp_exceptions on -thumb */
/* thunkobj: keep func_01ffa1a8 = func_01ffa1a8 */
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
struct Vm {
    u8 unk_00[0x50];
    s32 pc;
    s32 count;
    u8 stack[4];
};
struct Script {
    u8 unk_00[0x70];
    Vm *vm;
};

extern "C" {
s32 func_0202a37c(void *, Value *, s32);
void func_01ff93ec(Script *, s32);
void func_01ff9438(Script *, s64);
void func_01ff9444(Script *, f32);
s32 func_01ffeb20(s8, String *);
s32 func_01ffeb34(s16, String *);
s32 func_01ffeb48(s32, String *);
s64 func_01ffeb58(s64, String *);
f32 func_01ffeb70(f32, String *);
String func_020251f8(const String &, s8);
String func_02025204(const String &, s16);
String func_01ffe920(const String &, s32);
String func_02025210(const String &, s64);
String func_01ffea04(const String &, f32);
String func_0202521c(const String &, const String &);
void func_01ff9450(Script *, const String &);

void func_01ffa1a8(Script *self) {
    Value a;
    Value b;

    func_0202a37c(self->vm->stack, &b, 1);
    func_0202a37c(self->vm->stack, &a, 1);
    switch (a.type) {
    case 0:
        switch (b.type) {
        case 0:
            func_01ff93ec(self, a.v.b + b.v.b);
            break;
        case 1:
            func_01ff93ec(self, a.v.b + b.v.h);
            break;
        case 2:
            func_01ff93ec(self, a.v.b + b.v.w);
            break;
        case 3:
            func_01ff9438(self, a.v.b + b.v.d);
            break;
        case 4:
            func_01ff9444(self, a.v.b + b.v.f);
            break;
        case 5:
            func_01ff93ec(self, func_01ffeb20(a.v.b, &b.str));
            break;
        }
        break;
    case 1:
        switch (b.type) {
        case 0:
            func_01ff93ec(self, a.v.h + b.v.b);
            break;
        case 1:
            func_01ff93ec(self, a.v.h + b.v.h);
            break;
        case 2:
            func_01ff93ec(self, a.v.h + b.v.w);
            break;
        case 3:
            func_01ff9438(self, a.v.h + b.v.d);
            break;
        case 4:
            func_01ff9444(self, a.v.h + b.v.f);
            break;
        case 5:
            func_01ff93ec(self, func_01ffeb34(a.v.h, &b.str));
            break;
        }
        break;
    case 2:
        switch (b.type) {
        case 0:
            func_01ff93ec(self, a.v.w + b.v.b);
            break;
        case 1:
            func_01ff93ec(self, a.v.w + b.v.h);
            break;
        case 2:
            func_01ff93ec(self, a.v.w + b.v.w);
            break;
        case 3:
            func_01ff9438(self, a.v.w + b.v.d);
            break;
        case 4:
            func_01ff9444(self, a.v.w + b.v.f);
            break;
        case 5:
            func_01ff93ec(self, func_01ffeb48(a.v.w, &b.str));
            break;
        }
        break;
    case 3:
        switch (b.type) {
        case 0:
            func_01ff9438(self, a.v.d + b.v.b);
            break;
        case 1:
            func_01ff9438(self, a.v.d + b.v.h);
            break;
        case 2:
            func_01ff9438(self, a.v.d + b.v.w);
            break;
        case 3:
            func_01ff9438(self, a.v.d + b.v.d);
            break;
        case 4:
            func_01ff9444(self, a.v.d + b.v.f);
            break;
        case 5:
            func_01ff9438(self, func_01ffeb58(a.v.d, &b.str));
            break;
        }
        break;
    case 4:
        switch (b.type) {
        case 0:
            func_01ff9444(self, a.v.f + b.v.b);
            break;
        case 1:
            func_01ff9444(self, a.v.f + b.v.h);
            break;
        case 2:
            func_01ff9444(self, a.v.f + b.v.w);
            break;
        case 3:
            func_01ff9444(self, a.v.f + b.v.d);
            break;
        case 4:
            func_01ff9444(self, a.v.f + b.v.f);
            break;
        case 5:
            func_01ff93ec(self, func_01ffeb70(a.v.f, &b.str));
            break;
        }
        break;
    case 5:
        switch (b.type) {
        case 0:
            func_01ff9450(self, func_020251f8(a.str, b.v.b));
            break;
        case 1:
            func_01ff9450(self, func_02025204(a.str, b.v.h));
            break;
        case 2:
            func_01ff9450(self, func_01ffe920(a.str, b.v.w));
            break;
        case 3:
            func_01ff9450(self, func_02025210(a.str, b.v.d));
            break;
        case 4:
            func_01ff9450(self, func_01ffea04(a.str, b.v.f));
            break;
        case 5:
            func_01ff9450(self, func_0202521c(a.str, b.str));
            break;
        }
        break;
    }
    Vm *vm = self->vm;
    vm->pc += 2;
    vm->count += 1;
}
}
