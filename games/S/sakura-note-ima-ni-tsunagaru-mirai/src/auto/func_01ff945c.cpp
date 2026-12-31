/* compiler: 2.0/sp2p2 -Cpp_exceptions on -thumb */
/* thunkobj: keep func_01ff945c = func_01ff945c */
/* thunkobj: extern _ZN5FramenwEm = func_020241a0 */
/* thunkobj: extern _ZN5FramedlEPv = _ZN12Mem_02024218dlEPv */
#include "m2c.h"

struct String { s32 w[4]; String(); String(const char *); String(const String &); ~String(); };
struct Stack { u8 pad[0x78c]; };
struct Program { s32 unk_00; u16 unk_04; u16 argCount; u16 *argTypes; u16 *code; u32 count; };
struct Vm;
struct Frame;
extern "C" void func_02024c48(Frame *, void *, Vm *, Vm *);
struct Frame {
    void *vtable;
    s32 unk_04;
    Frame *next;
    s32 unk_0C;
    Vm *owner;
    Vm *module;
    u8 pad_18[0x34];
    Program *program;
    u16 *pc;
    s32 pos;
    Stack stack;
    u8 result[0x3C];
    Frame(void *heap, Vm *vm, Vm *module) { func_02024c48(this, heap, vm, module); }
    static void *operator new(unsigned long size);
    static void operator delete(void *p);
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
s32 func_01ff8a0c(Frame *, Cls_0202a894 *);

Frame *func_01ff945c(Vm *self, Program *program, Vm *module) {
    Frame *frame = new Frame(self->m60, self, module);

    if (frame == 0) {
        return 0;
    }
    Cls_0202a894 args(program);
    if (program->argTypes != 0) {
        for (s32 i = program->argCount - 1; i >= 0; i--) {
            func_0202aca8(&args, i, program->argTypes[i]);
            switch (program->argTypes[i]) {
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
    }
    frame->program = program;
    func_01ff8a0c(frame, &args);
    return frame;
}
}
