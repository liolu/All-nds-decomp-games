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

void func_02005f20();
void func_02039240();
void func_0205b3e4();
void func_0205d2c0();
void func_0205d410();
void func_02083b10(void *, s32, s16, s8 *, s32, s32, s32);
void func_0208421c(void *, s32, s16, s32, s32);
void func_02088560();
void func_02092478();
void func_020d066c();
extern s8 *data_020f420c[];
extern s8 data_020f42cc[];
extern s32 data_020fddd4[];
extern s32 data_020fe3f8[];
extern s32 data_020fe9bc[];

void func_0204d428(Obj *self, s32 view, s32 load) {
    s8 path[0x100];
    s32 ok = 0;
    s32 i;

    if (self->mode == 0) {
        func_02092478(self->sprite);
        func_0205b3e4(data_020fe3f8, 0, 0);
        func_02088560(self->bg);
        func_0205d410(self->unk_5A0);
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
    func_02005f20(data_020fddd4, 0);
    if (load) {
        for (i = 0; i < 2; i++) {
            func_020d066c(path, data_020f42cc, data_020f420c[i]);
            func_02083b10(data_020fe9bc, 5, i + 0x80, path, 0, 0, 0);
            func_0208421c(data_020fe9bc, 5, i + 0x80, -1, -1);
        }
        func_0205d2c0(self->unk_5A0);
    }
    self->view = view;
    func_02039240(view, 0);
    self->mode = 1;
}
