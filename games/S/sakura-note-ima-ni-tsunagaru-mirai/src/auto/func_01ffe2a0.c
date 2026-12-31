/* compiler: 2.0/sp2p2 -thumb */
#include "m2c.h"

typedef struct { void *buf; void *src; } Table;
typedef struct { void *obj; u16 kind; u16 val; } Ref;
typedef struct {
    u8 unk_00[0x18];
    u8 vars[0x38];
} Thread;
typedef struct {
    u8 unk_00[0x14];
    s32 count;
    Table *tables;
    u8 vars[0x54];
    Thread *thread;
} Vm;
extern u8 data_027e00bc[];
void *func_02027584(Table *table, s32 i);

/* Decodes a variable operand into a reference (scope object, type, index). */
s32 func_01ffe2a0(Vm *self, u16 *op, Ref *out) {
    s32 i;

    out->val = op[1];
    switch (op[0] & 7) {
    case 0:
        out->kind = 0;
        break;
    case 1:
        out->kind = 1;
        break;
    case 2:
        out->kind = 2;
        break;
    case 3:
        out->kind = 3;
        break;
    case 4:
        out->kind = 4;
        break;
    case 5:
        out->kind = 5;
        break;
    default:
        return 0;
    }
    switch (op[0] & 0x18) {
    case 0:
        out->obj = self->vars;
        break;
    case 0x18:
        out->obj = self->thread->vars;
        break;
    case 8:
        out->obj = data_027e00bc;
        break;
    case 0x10:
        i = op[2] & ~0xF000;
        if (i < 0 || i >= self->count || self->tables == 0) {
            return 0;
        }
        out->obj = func_02027584(&self->tables[i], op[3]);
        if (out->obj == 0) {
            return 0;
        }
        break;
    default:
        return 0;
    }
    return 1;
}
