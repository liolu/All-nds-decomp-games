#include "m2c.h"

typedef struct {
    s32 v[8];
} Block32;

typedef struct {
    u8 pad_000[0x428];
    u8 unk_428[0x568];
    Block32 unk_990;
} Obj;

void func_ov002_022002b0(Obj *, s32, s32, void *, Block32, s32);

void func_ov002_021fe92c(Obj *self, s32 arg1) {
    func_ov002_022002b0(self, 6, 4, self->unk_428, self->unk_990, arg1);
}
