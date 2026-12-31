/* compiler: 2.0/sp2p2 -Cpp_exceptions on -thumb */
/* thunkobj: keep func_01ffdc4c = func_01ffdc4c */
/* thunkobj: extern _ll_ushr = func_02002f94 */
/* thunkobj: shared _ZN5ValueD1Ev */
#include "m2c.h"

struct String { s32 w[4]; String(); ~String(); };
/* One entry of the script stack: a typed value. */
struct Value {
    u8 unk_00[0x21];
    u8 type;
    u8 unk_22[2];
    union { s8 b; s16 h; s32 w; s64 d; f32 f; } v;
    String str;
};
struct Stack {
    u8 unk_00[0x50];
    s32 unk_50;
    s32 unk_54;
    u8 entries[4];
};
struct Machine {
    u8 unk_00[0x70];
    Stack *stack;
};

extern "C" {
void func_0202a37c(void *, Value *, s32);
void func_01ff93ec(Machine *, s32);
void func_01ff9438(Machine *, s64);
void func_01ff9444(Machine *, f32);

/* push left >> right (logical) */
void func_01ffdc4c(Machine *self) {
    Value a;
    Value b;

    func_0202a37c(self->stack->entries, &b, 1);
    func_0202a37c(self->stack->entries, &a, 1);
    switch (a.type) {
    case 0:
        switch (b.type) {
        case 0:
            func_01ff93ec(self, a.v.b >> (u8) b.v.b);
            break;
        case 1:
            func_01ff93ec(self, (u32) a.v.b >> (u16) b.v.h);
            break;
        case 2:
            func_01ff93ec(self, (u32) a.v.b >> b.v.w);
            break;
        case 3:
            func_01ff9438(self, (u64) a.v.b >> b.v.w);
            break;
        }
        break;
    case 1:
        switch (b.type) {
        case 0:
            func_01ff93ec(self, (u16) a.v.h >> (u8) b.v.b);
            break;
        case 1:
            func_01ff93ec(self, (u32) a.v.h >> (u16) b.v.h);
            break;
        case 2:
            func_01ff93ec(self, (u32) a.v.h >> b.v.w);
            break;
        case 3:
            func_01ff9438(self, (u64) a.v.h >> b.v.w);
            break;
        }
        break;
    case 2:
        switch (b.type) {
        case 0:
            func_01ff93ec(self, (u32) a.v.w >> (u8) b.v.b);
            break;
        case 1:
            func_01ff93ec(self, (u32) a.v.w >> (u16) b.v.h);
            break;
        case 2:
            func_01ff93ec(self, (u32) a.v.w >> b.v.w);
            break;
        case 3:
            func_01ff9438(self, (u64) a.v.w >> b.v.w);
            break;
        }
        break;
    case 3:
        switch (b.type) {
        case 0:
            func_01ff9438(self, (u64) a.v.d >> (u8) b.v.b);
            break;
        case 1:
            func_01ff9438(self, (u64) a.v.d >> (u16) b.v.h);
            break;
        case 2:
            func_01ff9438(self, (u64) a.v.d >> b.v.w);
            break;
        case 3:
            func_01ff9438(self, (u64) a.v.d >> b.v.d);
            break;
        }
        break;
    }
    {
        Stack *stack = self->stack;
        stack->unk_50 += 2;
        stack->unk_54 += 1;
    }
}
}
