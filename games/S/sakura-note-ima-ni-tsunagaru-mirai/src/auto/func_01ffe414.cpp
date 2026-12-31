/* compiler: 2.0/sp2p2 -Cpp_exceptions on -thumb */
/* thunkobj: keep func_01ffe414 = func_01ffe414 */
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
struct Thread {
    u8 unk_00[0x18];
    u8 vars[0x38];
    u16 *pc;
    s32 pos;
    u8 stack[0x78C];
    Value result;

    void Advance(s32 n) {
        pc += n;
        pos += n;
    }
};
struct Vm {
    u8 unk_00[0x70];
    Thread *thread;
};

extern "C" {
s32 func_0202a37c(void *stack, Value *out, s32 flag);
void func_0202a6dc(void *stack);
s32 func_01ffe80c(String *self);
void func_01ff93ec(Vm *self, s32 value);
void func_01ff9438(Vm *self, s64 value);
}

/* Opcode: skips the next instruction (a jump) when the popped value is true. */
extern "C" void func_01ffe414(Vm *self) {
    Value a;
    s32 n;

    func_0202a37c(self->thread->stack, &a, 1);
    func_0202a6dc(self->thread->stack);
    switch (a.type) {
    case 5:
        n = func_01ffe80c(&a.str) ? 4 : 1;
        break;
    case 4:
        n = a.v.f ? 4 : 1;
        break;
    case 3:
        n = a.v.d ? 4 : 1;
        break;
    case 2:
        n = a.v.w ? 4 : 1;
        break;
    case 1:
        n = a.v.h ? 4 : 1;
        break;
    case 0:
        n = a.v.b ? 4 : 1;
        break;
    default:
        return;
    }
    self->thread->Advance(n);
}
