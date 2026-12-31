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
void func_01ff93ec(Vm *, s32);
void func_01ff9438(Vm *, s64);
void func_01ff9444(Vm *, f32);
void func_01ff9450(Vm *, const String &);

s32 func_01ff8f44(Vm *self) {
    Frame *frame = self->frame;

    if (frame == 0 || frame->next == 0) {
        return 0;
    }
    self->frame = frame->next;
    switch (frame->result.type) {
    case 0:
        func_01ff93ec(self, frame->result.v.b);
        break;
    case 1:
        func_01ff93ec(self, frame->result.v.h);
        break;
    case 2:
        func_01ff93ec(self, frame->result.v.w);
        break;
    case 3:
        func_01ff9438(self, frame->result.v.d);
        break;
    case 4:
        func_01ff9444(self, frame->result.v.f);
        break;
    case 5:
        func_01ff9450(self, frame->result.str);
        break;
    default:
        return 0;
    }
    delete frame;
    return 1;
}
}
