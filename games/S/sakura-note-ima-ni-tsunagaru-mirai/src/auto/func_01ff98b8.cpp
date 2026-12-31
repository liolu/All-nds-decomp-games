/* compiler: 2.0/sp2p2 -Cpp_exceptions on -thumb */
/* thunkobj: keep func_01ff98b8 = func_01ff98b8 */
/* thunkobj: shared _ZN5ValueD1Ev */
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
void func_0202a37c(Stack *, Value *, s32);
void func_01ff93ec(Vm *, s32);
void func_01ff9438(Vm *, s64);
void func_01ff9444(Vm *, f32);
void func_02003200(void *, void *, void *, s32);
extern u8 data_02093598[];
extern u8 data_0209359c[];
extern u8 data_02093200[];

void func_01ff98b8(Vm *self) {
    Value a;

    func_0202a37c(&self->frame->stack, &a, 1);
    switch (a.type) {
    case 0:
        func_01ff93ec(self, -a.v.b);
        break;
    case 1:
        func_01ff93ec(self, -a.v.h);
        break;
    case 2:
        func_01ff93ec(self, -a.v.w);
        break;
    case 3:
        func_01ff9438(self, -a.v.d);
        break;
    case 4:
        func_01ff9444(self, -a.v.f);
        break;
    case 5:
        func_02003200(data_02093598, data_0209359c, data_02093200, 0x90C);
        break;
    }
    self->frame->Skip(1);
}
}
