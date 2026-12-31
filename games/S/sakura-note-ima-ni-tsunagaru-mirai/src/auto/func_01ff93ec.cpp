/* compiler: 2.0/sp2p2 -thumb */
#include "m2c.h"

struct String { s32 w[4]; String(); String(const char *); String(const String &); ~String(); };
struct Value {
    u8 unk_00[0x21];
    u8 type;
    u8 unk_22[2];
    union { s8 b; s16 h; s32 w; s64 d; f32 f; } v;
    String str;
};
struct Stack { u8 pad[0x78c]; };
struct Program { s32 unk_00; u16 unk_04; u16 argCount; u16 *argTypes; u16 *code; u32 count; };
struct Vm;
struct Frame {
    u8 pad_04[4];
    Frame *next;
    s32 unk_0C;
    Vm *owner;
    Vm *module;
    u8 pad_18[0x34];
    Program *program;
    u16 *pc;
    s32 pos;
    Stack stack;
    Value result;
    virtual ~Frame();
    void Skip(s32 n) { pc += n; pos += n; }
};
struct Vm {
    u8 pad_00[0x58];
    void *unk_58;
    void *native;
    u8 m60[0x10];
    Frame *frame;
};

extern "C" {
s32 func_0202a164(Stack *, s8);
s32 func_0202a1a4(Stack *, s16);
s32 func_0202a1e4(Stack *, s64);

void func_01ff93ec(Vm *self, s32 value) {
    if (value <= 0x7F && value >= -0x80) {
        func_0202a164(&self->frame->stack, value);
    } else if (value <= 0x7FFF && value >= -0x8000) {
        func_0202a1a4(&self->frame->stack, value);
    } else {
        func_0202a1e4(&self->frame->stack, value);
    }
}
}
