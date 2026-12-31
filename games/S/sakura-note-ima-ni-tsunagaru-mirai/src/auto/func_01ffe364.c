/* compiler: 2.0/sp2p2 -thumb */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x18];
    u8 vars[0x38];
    u16 *pc;
    s32 pos;
} Thread;
static inline void Advance(Thread *thread, s32 n) {
    thread->pc += n;
    thread->pos += n;
}
typedef struct {
    u8 unk_00[0x70];
    Thread *thread;
} Vm;

s32 func_020246f0(void *vars, s32 count);
s32 func_020247b4(void *vars, s32 count);
s32 func_02024884(void *vars, s32 count);
s32 func_02024954(void *vars, s32 count);
s32 func_02024a24(void *vars, s32 count);
s32 func_02024af4(void *vars, s32 count);

/* Opcode: grows the variable table of one type. */
void func_01ffe364(Vm *self) {
    u16 *pc = self->thread->pc;

    switch (pc[1]) {
    case 0:
        func_020246f0(self->thread->vars, pc[2] + 1);
        break;
    case 1:
        func_020247b4(self->thread->vars, pc[2] + 1);
        break;
    case 2:
        func_02024884(self->thread->vars, pc[2] + 1);
        break;
    case 3:
        func_02024954(self->thread->vars, pc[2] + 1);
        break;
    case 4:
        func_02024a24(self->thread->vars, pc[2] + 1);
        break;
    case 5:
        func_02024af4(self->thread->vars, pc[2] + 1);
        break;
    default:
        return;
    }
    Advance(self->thread, 3);
}
