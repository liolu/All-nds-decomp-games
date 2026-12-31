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
s32 func_01ff8888(Vm *, s32);
s32 func_01ff8818(Vm *, s32, Vm **);
s32 func_01ff87ac(s32);
s32 func_01ff9580(Vm *, s32);
void func_01ff93ec(Vm *, s32);
Frame *func_01ff945c(Vm *, s32, Vm *);

void func_01ff97a0(Vm *self) {
    Vm *module;
    s32 name = func_01ff8888(self, self->frame->pc[1]);
    s32 func = func_01ff8818(self, name, &module);

    if (func == 0) {
        if (func_01ff9580(self, func_01ff87ac(name)) == 0) {
            func_01ff93ec(self, -1);
        }
        self->frame->Skip(2);
    } else {
        Frame *next = func_01ff945c(self, func, module);
        self->frame->Skip(2);
        self->frame = next;
    }
}
}
