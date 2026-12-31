/* compiler: 2.0/sp2p2 -Cpp_exceptions on -thumb */
/* thunkobj: keep func_01ffe088 = func_01ffe088 */
/* thunkobj: extern _ll_sshr = func_02002b74 */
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

/* Opcode: shifts right, a >> b. */
extern "C" void func_01ffe088(Vm *self) {
    Value a;
    Value b;

    func_0202a37c(self->thread->stack, &b, 1);
    func_0202a37c(self->thread->stack, &a, 1);
    switch (a.type) {
    case 0:
        switch (b.type) {
        case 0:
            func_01ff93ec(self, a.v.b >> b.v.b);
            break;
        case 1:
            func_01ff93ec(self, a.v.b >> b.v.h);
            break;
        case 2:
            func_01ff93ec(self, a.v.b >> b.v.w);
            break;
        case 3:
            func_01ff9438(self, a.v.b >> b.v.d);
            break;
        }
        break;
    case 1:
        switch (b.type) {
        case 0:
            func_01ff93ec(self, a.v.h >> b.v.b);
            break;
        case 1:
            func_01ff93ec(self, a.v.h >> b.v.h);
            break;
        case 2:
            func_01ff93ec(self, a.v.h >> b.v.w);
            break;
        case 3:
            func_01ff9438(self, a.v.h >> b.v.d);
            break;
        }
        break;
    case 2:
        switch (b.type) {
        case 0:
            func_01ff93ec(self, a.v.w >> b.v.b);
            break;
        case 1:
            func_01ff93ec(self, a.v.w >> b.v.h);
            break;
        case 2:
            func_01ff93ec(self, a.v.w >> b.v.w);
            break;
        case 3:
            func_01ff9438(self, a.v.w >> b.v.d);
            break;
        }
        break;
    case 3:
        switch (b.type) {
        case 0:
            func_01ff9438(self, a.v.d >> b.v.b);
            break;
        case 1:
            func_01ff9438(self, a.v.d >> b.v.h);
            break;
        case 2:
            func_01ff9438(self, a.v.d >> b.v.w);
            break;
        case 3:
            func_01ff9438(self, a.v.d >> b.v.d);
            break;
        }
        break;
    }
    self->thread->Advance(1);
}
