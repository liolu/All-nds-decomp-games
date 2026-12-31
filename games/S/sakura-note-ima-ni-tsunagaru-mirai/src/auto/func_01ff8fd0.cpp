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
s32 func_01ff9580(Vm *, void *);
void func_01ff93ec(Vm *, s32);
void func_0202a37c(Stack *, Value *, s32);
void func_0202a6dc(Stack *);
s32 func_0202a120(Stack *, u16 *, s32);
s32 func_01ff89ec(Frame *);
s32 func_01ff8f44(Vm *);
void func_01ff9804(Vm *);
void func_01ff97a0(Vm *);
void func_01ff9878(Vm *);
void func_01ffe4e0(Vm *);
void func_01ffe414(Vm *);
void func_01ffe3e4(Vm *);
void func_01ffe364(Vm *);
void func_01ff98a8(Vm *);
void func_01ff98b8(Vm *);
void func_01ff9974(Vm *);
void func_01ff9a60(Vm *);
void func_01ff9b1c(Vm *);
void func_01ff9e50(Vm *);
void func_01ffa1a8(Vm *);
void func_01ffa5ec(Vm *);
void func_01ffa8f8(Vm *);
void func_01ffae08(Vm *);
void func_01ffb318(Vm *);
void func_01ffb828(Vm *);
void func_01ffbd38(Vm *);
void func_01ffc264(Vm *);
void func_01ffc790(Vm *);
void func_01ffcab8(Vm *);
void func_01ffcde0(Vm *);
void func_01ffd108(Vm *);
void func_01ffd598(Vm *);
void func_01ffda28(Vm *);
void func_01ffdc4c(Vm *);
void func_01ffde70(Vm *);
void func_01ffe088(Vm *);
void func_0202522c(Vm *);
void func_020253e4(Vm *);
void func_0202559c(Vm *);
void func_02025754(Vm *);
void func_0202590c(Vm *);
void func_02025ac4(Vm *);
void func_02025cb0(Vm *);
void func_02025e9c(Vm *);
void func_02026088(Vm *);
void func_020262a4(Vm *);
void func_020264d0(Vm *);
void func_020266ec(Vm *);
void func_02026918(Vm *);
void func_02026a70(Vm *);
void func_02026bc8(Vm *);
void func_02026d24(Vm *);

s32 func_01ff8fd0(Vm *self) {
    if (self->frame == 0) {
        return 0;
    }
    if (self->native != 0) {
        if (func_01ff9580(self, self->native) == 0) {
            func_01ff93ec(self, -1);
            self->native = 0;
            return 0;
        }
        func_0202a37c(&self->frame->stack, &self->frame->result, 1);
        func_0202a6dc(&self->frame->stack);
        self->native = 0;
        return 1;
    }
    if (func_01ff89ec(self->frame) == 1) {
        return func_01ff8f44(self);
    }
    u16 op = *self->frame->pc;
    switch (op & 0xF000) {
    case 0xC000:
        return func_01ff8f44(self);
    case 0xA000:
        func_0202a6dc(&self->frame->stack);
        self->frame->Skip(1);
        break;
    case 0x8000:
        break;
    case 0x6000:
        if ((op & 0x18) == 0x10) {
            func_0202a120(&self->frame->stack, self->frame->pc, 4);
            self->frame->Skip(4);
        } else {
            func_0202a120(&self->frame->stack, self->frame->pc, 2);
            self->frame->Skip(2);
        }
        break;
    case 0x4000:
        switch (op & 7) {
        case 0:
        case 1:
            func_0202a120(&self->frame->stack, self->frame->pc, 2);
            self->frame->Skip(2);
            break;
        case 2:
            func_0202a120(&self->frame->stack, self->frame->pc, 3);
            self->frame->Skip(3);
            break;
        case 3:
            func_0202a120(&self->frame->stack, self->frame->pc, 5);
            self->frame->Skip(5);
            break;
        case 4:
            func_0202a120(&self->frame->stack, self->frame->pc, 3);
            self->frame->Skip(3);
            break;
        case 5:
            func_0202a120(&self->frame->stack, self->frame->pc, 2);
            self->frame->Skip(2);
            break;
        }
        break;
    case 0x2000:
        switch (op & 0x300) {
        case 0:
            func_01ff9804(self);
            break;
        case 0x100:
            func_01ff97a0(self);
            break;
        case 0x200:
            func_01ff9878(self);
            break;
        }
        break;
    case 0:
        switch (op) {
        case 0:
        case 0x100:
        case 0x102:
            break;
        case 1:
            func_01ff98a8(self);
            break;
        case 2:
            func_01ff98b8(self);
            break;
        case 3:
            func_01ff9974(self);
            break;
        case 4:
            func_01ff9a60(self);
            break;
        case 5:
            func_01ff9b1c(self);
            break;
        case 6:
            func_01ff9e50(self);
            break;
        case 7:
            func_01ffa1a8(self);
            break;
        case 8:
            func_01ffa5ec(self);
            break;
        case 9:
            func_01ffa8f8(self);
            break;
        case 10:
            func_01ffae08(self);
            break;
        case 11:
            func_01ffb318(self);
            break;
        case 12:
            func_01ffb828(self);
            break;
        case 13:
            func_01ffbd38(self);
            break;
        case 14:
            func_01ffc264(self);
            break;
        case 15:
            func_01ffc790(self);
            break;
        case 16:
            func_01ffcab8(self);
            break;
        case 17:
            func_01ffcde0(self);
            break;
        case 18:
            func_01ffd108(self);
            break;
        case 19:
            func_01ffd598(self);
            break;
        case 32:
            func_01ffda28(self);
            break;
        case 33:
            func_01ffdc4c(self);
            break;
        case 34:
            func_01ffde70(self);
            break;
        case 35:
            func_01ffe088(self);
            break;
        case 20:
            func_0202522c(self);
            break;
        case 23:
            func_020253e4(self);
            break;
        case 24:
            func_0202559c(self);
            break;
        case 21:
            func_02025754(self);
            break;
        case 22:
            func_0202590c(self);
            break;
        case 25:
            func_02025ac4(self);
            break;
        case 26:
            func_02025cb0(self);
            break;
        case 27:
            func_02025e9c(self);
            break;
        case 36:
            func_02026088(self);
            break;
        case 37:
            func_020262a4(self);
            break;
        case 38:
            func_020264d0(self);
            break;
        case 39:
            func_020266ec(self);
            break;
        case 28:
            func_02026918(self);
            break;
        case 29:
            func_02026a70(self);
            break;
        case 30:
            func_02026bc8(self);
            break;
        case 31:
            func_02026d24(self);
            break;
        case 0x103:
        case 0x107:
        case 0x10B:
            func_01ffe4e0(self);
            break;
        case 0x101:
        case 0x104:
        case 0x106:
            func_01ffe414(self);
            break;
        case 0x108:
            func_01ffe3e4(self);
            return func_01ff8f44(self);
        case 0x109:
            func_01ffe364(self);
            break;
        }
        break;
    }
    return 1;
}
}
