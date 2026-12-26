/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    void *vtable;
    u8 unk_04[0x800];
    s32 unk_804;
    s32 unk_808;
    s32 unk_80C;
    u8 unk_810[0xC0];
    u8 unk_8D0[0x18];
    s32 unk_8E8;
    s32 unk_8EC;
    s32 unk_8F0;
    s32 unk_8F4;
    s32 unk_8F8;
    s32 unk_8FC;
    s32 unk_900;
} Obj;

extern u8 data_020972ac[];

void func_0202d004(void *self);
s32 func_020101b4(void *p, s32 v, s32 n);

Obj *func_0202d088(Obj *self) {
    func_0202d004(self);
    self->vtable  = data_020972ac;
    self->unk_804 = 0;
    self->unk_808 = 0;
    self->unk_80C = 0;
    func_020101b4(self->unk_810, 0, 0xC0);
    __builtin__clear(self->unk_8D0, sizeof(self->unk_8D0));
    self->unk_8E8 = 0;
    self->unk_8EC = 0;
    self->unk_8F0 = 0;
    self->unk_8F4 = 0;
    self->unk_8F8 = 0;
    self->unk_8FC = 0;
    self->unk_900 = 0;
    return self;
}
