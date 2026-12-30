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

void func_02005f30();
void func_02038d44();
void func_0205af0c();
void func_0205cde8();
void func_0205cf38();
void func_02083240(void *, s32, s16, s8 *, s32, s32, s32);
void func_0208394c(void *, s32, s16, s32, s32);
void func_02087c90();
void func_02090d88();
void func_020d0504();
extern s8 *data_020f3aac[];
extern s8 data_020f3b34[];
extern s32 data_020fde94[];
extern s32 data_020fe4b4[];
extern s32 data_020fea78[];

void func_0204cfc8(Obj *self, s32 view, s32 load) {
    s8 path[0x100];
    s32 ok = 0;
    s32 i;

    if (self->mode == 0) {
        func_02090d88(self->sprite);
        func_0205af0c(data_020fe4b4, 0, 0);
        func_02087c90(self->bg);
        func_0205cf38(self->unk_5A0);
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
    func_02005f30(data_020fde94, 0);
    if (load) {
        for (i = 0; i < 2; i++) {
            func_020d0504(path, data_020f3b34, data_020f3aac[i]);
            func_02083240(data_020fea78, 5, i + 0x80, path, 0, 0, 0);
            func_0208394c(data_020fea78, 5, i + 0x80, -1, -1);
        }
        func_0205cde8(self->unk_5A0);
    }
    self->view = view;
    func_02038d44(view, 0);
    self->mode = 1;
}
