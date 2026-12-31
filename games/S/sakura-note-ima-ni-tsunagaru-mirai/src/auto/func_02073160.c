/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 pad0[0x384];
    u32 state;
    u8 pad388[0x170];
    s32 handle;
    u8 pad4fc[0x10];
    s32 cursor;
    s32 result;
    s32 kind;
} Obj;

typedef struct { u16 x0; u16 trg; } Pad;

s32 func_0203c76c(void *, s32);
s32 func_0203dfb4(void *, s32, s32, s32, s32, s32, s32);
void func_0203ebdc(s32, s32, s32);
void func_0203ed50(s32, s32);
void func_0203ec98(s32, s32);
void func_0203ef50(s32, s32);
s32 func_0207309c(Obj *);
void func_020740cc(Obj *, s32, s32);
void func_02072040(Obj *, s32);
extern u8 data_020a3e10[];
extern u8 data_020a3e4c[][4];
extern u8 data_020a3e4d[][4];
extern Pad data_020af544;
extern u8 data_021bca48;

s32 func_02073160(Obj *self, s32 arg1, s32 arg2) {
    s32 h = 0;

    if (self->handle != -1) {
        h = func_0203c76c(&data_021bca48, self->handle);
    }
    switch (self->state) {
    case 0:
    case 3:
    case 6:
    case 7:
        break;
    case 1:
        self->cursor = arg1;
        self->result = 0;
        if (self->handle == -1) {
            self->handle = func_0203dfb4(&data_021bca48, 1, -1, 0x1017, 0x1015, 0x1018, 0x1019);
        }
        if (self->handle >= 0) {
            h = func_0203c76c(&data_021bca48, self->handle);
            func_0203ebdc(h, 0x80000, data_020a3e4d[data_020a3e10[self->kind]][self->cursor] << 12);
            func_0203ed50(h, 0x4A38);
            func_0203ec98(h, 0);
            func_0203ef50(h, 5);
        }
        self->state = 2;
        break;
    case 2:
        arg1 = func_0207309c(self);
        if (arg1 != -1) {
            if (self->cursor != arg1) {
                self->cursor = arg1;
                func_0203ebdc(h, 0x80000, data_020a3e4d[data_020a3e10[self->kind]][self->cursor] << 12);
                func_020740cc(self, 0, 9);
                arg1 = -1;
            }
        } else if (data_020af544.trg & 0x80) {
            self->cursor++;
            if (self->cursor >= data_020a3e4c[data_020a3e10[self->kind]][0]) {
                self->cursor = 0;
            }
            func_0203ebdc(h, 0x80000, data_020a3e4d[data_020a3e10[self->kind]][self->cursor] << 12);
            func_020740cc(self, 0, 9);
        } else if (data_020af544.trg & 0x40) {
            self->cursor--;
            if (self->cursor < 0) {
                self->cursor = data_020a3e4c[data_020a3e10[self->kind]][0] - 1;
            }
            func_0203ebdc(h, 0x80000, data_020a3e4d[data_020a3e10[self->kind]][self->cursor] << 12);
            func_020740cc(self, 0, 9);
        } else if (data_020af544.trg & 2) {
            self->result = 1;
            func_020740cc(self, 0, 8);
            self->state = 4;
        }
        if ((data_020af544.trg & 1) || arg1 != -1) {
            self->result = self->cursor;
            self->state = 4;
            func_020740cc(self, 0, 7);
        }
        break;
    case 4:
        func_02072040(self, arg2);
        self->state = 5;
        break;
    case 5:
        return 1;
    }
    return 0;
}
