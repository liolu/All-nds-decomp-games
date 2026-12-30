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

void func_02005fdc();
void func_020397a4();
void func_0205b740();
void func_0205d61c();
void func_0205d76c();
void func_02084604(void *, s32, s16, s8 *, s32, s32, s32);
void func_02084d10(void *, s32, s16, s32, s32);
void func_02089054();
void func_0209264c();
void func_020d23c0();
extern s8 *data_020f645c[];
extern s8 data_020f652c[];
extern s32 data_02100e74[];
extern s32 data_02101494[];
extern s32 data_02101a58[];

void func_0204d794(Obj *self, s32 view, s32 load) {
    s8 path[0x100];
    s32 ok = 0;
    s32 i;

    if (self->mode == 0) {
        func_0209264c(self->sprite);
        func_0205b740(data_02101494, 0, 0);
        func_02089054(self->bg);
        func_0205d76c(self->unk_5A0);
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
    func_02005fdc(data_02100e74, 0);
    if (load) {
        for (i = 0; i < 2; i++) {
            func_020d23c0(path, data_020f652c, data_020f645c[i]);
            func_02084604(data_02101a58, 5, i + 0x80, path, 0, 0, 0);
            func_02084d10(data_02101a58, 5, i + 0x80, -1, -1);
        }
        func_0205d61c(self->unk_5A0);
    }
    self->view = view;
    func_020397a4(view, 0);
    self->mode = 1;
}
