/* compiler: 2.0/sp2p2 -Cpp_exceptions on -thumb */
/* thunkobj: keep func_01ff9580 = func_01ff9580 */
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

struct Cls_0202a894;
extern "C" {
void func_0202a6e8(Cls_0202a894 *, Program *);
void func_0202a788(Cls_0202a894 *, Cls_0202a894 *);
}
struct Cls_0202a894 {
    char name[0x40];
    u16 returnType;
    u8 pad_42[6];
    u16 count;
    u16 types[0x18];
    u8 pad_7A[2];
    void *values[0x18];
    Vm *vm;
    Cls_0202a894(Program *program) { func_0202a6e8(this, program); }
    Cls_0202a894(Cls_0202a894 *other) { func_0202a788(this, other); }
    ~Cls_0202a894();
};

struct Callback {
    s32 (*func)(Cls_0202a894 *);
    s32 Call(Cls_0202a894 *args) {
        if (func == 0) {
            return 0;
        }
        return func(args);
    }
};
struct Native {
    u8 pad_00[0x10];
    Cls_0202a894 args;
    Callback callback;
};
extern "C" {
s32 func_02026e80(Vm *);
s64 func_02026fb0(Vm *);
f32 func_02027114(Vm *);
String func_02027264(Vm *);
s32 func_0202aca8(Cls_0202a894 *, s32, u16);
u16 func_0202acd4(Cls_0202a894 *, s32);
s32 func_0202aa88(Cls_0202a894 *, s32, s8);
s32 func_0202aab8(Cls_0202a894 *, s32, s16);
s32 func_0202aae8(Cls_0202a894 *, s32, s32);
s32 func_0202ab18(Cls_0202a894 *, s32, s64);
s32 func_0202ab50(Cls_0202a894 *, s32, f32);
s32 func_0202ab80(Cls_0202a894 *, s32, const String &);
s32 func_0202ae20(Cls_0202a894 *, s8);
s32 func_0202ae50(Cls_0202a894 *, s16);
s32 func_0202ae80(Cls_0202a894 *, s32);
s32 func_0202aeb0(Cls_0202a894 *, s64);
s32 func_0202aee8(Cls_0202a894 *, f32);
s32 func_0202af18(Cls_0202a894 *, const String &);
s8 func_0202af48(Cls_0202a894 *);
s16 func_0202af6c(Cls_0202a894 *);
s32 func_0202af90(Cls_0202a894 *);
s64 func_0202afb4(Cls_0202a894 *);
f32 func_0202afdc(Cls_0202a894 *);
String func_0202b000(Cls_0202a894 *);
void func_01ff93ec(Vm *, s32);
void func_01ff9438(Vm *, s64);
void func_01ff9444(Vm *, f32);
void func_01ff9450(Vm *, const String &);
extern char data_02093594[];

s32 func_01ff9580(Vm *self, Native *native) {
    if (native == 0) {
        return 0;
    }
    Cls_0202a894 args(&native->args);
    args.vm = self;
    for (s32 i = args.count - 1; i >= 0; i--) {
        switch (func_0202acd4(&args, i)) {
        case 0:
            func_0202aa88(&args, i, func_02026e80(self));
            break;
        case 1:
            func_0202aab8(&args, i, func_02026e80(self));
            break;
        case 2:
            func_0202aae8(&args, i, func_02026e80(self));
            break;
        case 3:
            func_0202ab18(&args, i, func_02026fb0(self));
            break;
        case 4:
            func_0202ab50(&args, i, func_02027114(self));
            break;
        case 5:
            func_0202ab80(&args, i, func_02027264(self));
            break;
        default:
            return 0;
        }
    }
    switch (args.returnType) {
    case 0:
        func_0202ae20(&args, 0);
        break;
    case 1:
        func_0202ae50(&args, 0);
        break;
    case 2:
        func_0202ae80(&args, 0);
        break;
    case 3:
        func_0202aeb0(&args, 0);
        break;
    case 4:
        func_0202aee8(&args, 0);
        break;
    case 5:
        func_0202af18(&args, data_02093594);
        break;
    default:
        return 0;
    }
    if (native->callback.Call(&args) == 0) {
        return 0;
    }
    switch (args.returnType) {
    case 0:
        func_01ff93ec(self, func_0202af48(&args));
        break;
    case 1:
        func_01ff93ec(self, func_0202af6c(&args));
        break;
    case 2:
        func_01ff93ec(self, func_0202af90(&args));
        break;
    case 3:
        func_01ff9438(self, func_0202afb4(&args));
        break;
    case 4:
        func_01ff9444(self, func_0202afdc(&args));
        break;
    case 5:
        func_01ff9450(self, func_0202b000(&args));
        break;
    default:
        return 0;
    }
    return 1;
}
}
