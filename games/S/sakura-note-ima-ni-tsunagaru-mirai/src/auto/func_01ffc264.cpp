/* compiler: 2.0/sp2p2 -Cpp_exceptions on -thumb */
/* thunkobj: keep func_01ffc264 = func_01ffc264 */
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
struct Stream {
    u8 unk_00[0x50];
    s32 pos;
    s32 count;
    u8 stack[4];
    void advance() { pos += 2; count += 1; }
};
struct Script {
    u8 unk_00[0x70];
    Stream *stream;
};
extern "C" {
s32 func_0202a37c(void *stack, Value *out, s32 flag);
void func_01ff93ec(Script *self, s32 value);
void func_01ff9438(Script *self, s64 value);
void func_01ff9444(Script *self, f32 value);
s32 func_01ffe85c(String *str, s32 value);
s32 func_01ffea54(String *str, char *text);
}

/* Script opcode: pops two values and pushes whether they are different. */
extern "C" void func_01ffc264(Script *self) {
    Value a;
    Value b;

    func_0202a37c(self->stream->stack, &b, 1);
    func_0202a37c(self->stream->stack, &a, 1);
    switch (a.type) {
    case 0:
        switch (b.type) {
        case 0:
            func_01ff93ec(self, a.v.b != b.v.b);
            break;
        case 1:
            func_01ff93ec(self, a.v.b != b.v.h);
            break;
        case 2:
            func_01ff93ec(self, a.v.b != b.v.w);
            break;
        case 3:
            func_01ff9438(self, a.v.b != b.v.d);
            break;
        case 4:
            func_01ff9444(self, a.v.b != b.v.f);
            break;
        case 5:
            func_01ff93ec(self, func_01ffe85c(&b.str, a.v.b));
            break;
        }
        break;
    case 1:
        switch (b.type) {
        case 0:
            func_01ff93ec(self, a.v.h != b.v.b);
            break;
        case 1:
            func_01ff93ec(self, a.v.h != b.v.h);
            break;
        case 2:
            func_01ff93ec(self, a.v.h != b.v.w);
            break;
        case 3:
            func_01ff9438(self, a.v.h != b.v.d);
            break;
        case 4:
            func_01ff9444(self, a.v.h != b.v.f);
            break;
        case 5:
            func_01ff93ec(self, func_01ffe85c(&b.str, a.v.h));
            break;
        }
        break;
    case 2:
        switch (b.type) {
        case 0:
            func_01ff93ec(self, a.v.w != b.v.b);
            break;
        case 1:
            func_01ff93ec(self, a.v.w != b.v.h);
            break;
        case 2:
            func_01ff93ec(self, a.v.w != b.v.w);
            break;
        case 3:
            func_01ff9438(self, a.v.w != b.v.d);
            break;
        case 4:
            func_01ff9444(self, a.v.w != b.v.f);
            break;
        case 5:
            func_01ff93ec(self, func_01ffe85c(&b.str, a.v.w));
            break;
        }
        break;
    case 3:
        switch (b.type) {
        case 0:
            func_01ff9438(self, a.v.d != b.v.b);
            break;
        case 1:
            func_01ff9438(self, a.v.d != b.v.h);
            break;
        case 2:
            func_01ff9438(self, a.v.d != b.v.w);
            break;
        case 3:
            func_01ff9438(self, a.v.d != b.v.d);
            break;
        case 4:
            func_01ff9444(self, a.v.d != b.v.f);
            break;
        case 5:
            func_01ff9438(self, func_01ffe85c(&b.str, a.v.d));
            break;
        }
        break;
    case 4:
        switch (b.type) {
        case 0:
            func_01ff9444(self, a.v.f != b.v.b);
            break;
        case 1:
            func_01ff9444(self, a.v.f != b.v.h);
            break;
        case 2:
            func_01ff9444(self, a.v.f != b.v.w);
            break;
        case 3:
            func_01ff9444(self, a.v.f != b.v.d);
            break;
        case 4:
            func_01ff9444(self, a.v.f != b.v.f);
            break;
        case 5:
            func_01ff93ec(self, func_01ffe85c(&b.str, a.v.f));
            break;
        }
        break;
    case 5:
        switch (b.type) {
        case 0:
            func_01ff93ec(self, func_01ffe85c(&a.str, b.v.b));
            break;
        case 1:
            func_01ff93ec(self, func_01ffe85c(&a.str, b.v.h));
            break;
        case 2:
            func_01ff93ec(self, func_01ffe85c(&a.str, b.v.w));
            break;
        case 3:
            func_01ff93ec(self, func_01ffe85c(&a.str, b.v.d));
            break;
        case 4:
            func_01ff93ec(self, func_01ffe85c(&a.str, b.v.f));
            break;
        case 5:
            func_01ff93ec(self, func_01ffea54(&a.str, (char *) b.str.w[1]));
            break;
        }
        break;
    }
    self->stream->advance();
}
