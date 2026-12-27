#include "m2c.h"

typedef struct {
    u8 unk_000[0x162];
    s16 mode;
    u8 unk_164[0x58];
    u8 bg[0x28C];
    s32 view;
    s32 movie;
    u8 unk_450[0x150];
    u8 unk_5A0[0x304];
    u8 sprite[0x340];
} Obj;

void func_02005f48();
void func_02038c5c();
void func_0205aa8c();
void func_0205c968();
void func_0205cab8();
void func_02082df0(void *, s32, s16, s8 *, s32, s32, s32);
void func_020834fc(void *, s32, s16, s32, s32);
void func_02087840();
void func_02090cbc();
void func_020d0218();
extern s8 *data_020f3d78[];
extern s8 data_020f3e08[];
extern s32 data_020fd994[];
extern s32 data_020fdfb4[];
extern s32 data_020fe578[];

void func_0204cb2c(Obj *self, s32 view, s32 load) {
    s8 path[0x100];
    s32 ok = 0;
    s32 i;

    if (self->mode == 0) {
        func_02090cbc(self->sprite);
        func_0205aa8c(data_020fdfb4, 0, 0);
        func_02087840(self->bg);
        func_0205cab8(self->unk_5A0);
        ok = 1;
    } else if (self->mode == 2) {
        self->movie = 0;
        ok          = 1;
    } else if (self->mode == 0xFF) {
        ok = 1;
    }
    if (!ok) {
        return;
    }
    func_02005f48(data_020fd994, 0);
    if (load) {
        for (i = 0; i < 2; i++) {
            func_020d0218(path, data_020f3e08, data_020f3d78[i]);
            func_02082df0(data_020fe578, 5, i + 0x80, path, 0, 0, 0);
            func_020834fc(data_020fe578, 5, i + 0x80, -1, -1);
        }
        func_0205c968(self->unk_5A0);
    }
    self->view = view;
    func_02038c5c(view, 0);
    self->mode = 1;
}
