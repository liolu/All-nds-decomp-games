#include "m2c.h"

typedef struct {
    s32 unk_00;
    s16 unk_04;
    s16 kind;
    s16 nextKind;
    u8 pad_0A[6];
    s32 unk_10;
    s32 file;
    u8 pad_18[0xE];
    s16 paused;
    u8 pad_28[0x20];
    u8 *archives[2];
    u8 pad_50[0x48];
    void *sound;
    u8 pad_9C[0x89];
    u8 flag;
} Obj;

void func_0209bb68();
char *func_020d0b44();
s32 func_01ff9930();
void func_02089708();
void func_02089728();
extern u8 data_020f94c8[];
extern u8 data_020f94e4[];
extern u8 data_020f94e8[];
extern u8 data_020f94f0[];
extern u8 data_020f9524[];
extern u8 data_020f952c[];
extern u8 data_020f953c[];
extern u8 data_020f9550[];
extern u8 data_020f9558[];

s32 func_02088348(Obj *self, char *name) {
    s32 file;
    s32 kind;

    func_0209bb68(data_020f94c8, self->unk_00, name);
    if (func_020d0b44(name, data_020f94e4) != 0 || func_020d0b44(name, data_020f94e8) != 0) {
        file = func_01ff9930(self->archives[0], name);
        kind = 0;
        if (self->kind == 1) {
            if (file == self->file) {
                self->unk_10 = 0;
            }
            self->file = -1;
        }
    } else {
        file = func_01ff9930(self->archives[1], name);
        kind = 1;
        if (self->kind == 0) {
            if (file == self->file) {
                self->unk_10 = 0;
            }
            self->file = -1;
        }
    }
    func_0209bb68(data_020f94f0, self->file, file);
    if (file < 0 || (file == self->file && self->kind == kind)) {
        return 0;
    }
    self->flag = 0;
    self->file = file;
    if (func_020d0b44(name, data_020f9524) != 0) {
        func_0209bb68(data_020f952c);
        if (self->paused == 0) {
            func_0209bb68(data_020f953c);
            func_02089708(self->sound);
        }
        self->paused = 1;
    } else if (self->paused != 0) {
        self->paused = 0;
        func_02089728(self->sound);
    }
    self->nextKind = kind;
    if (func_020d0b44(name, data_020f9550) != 0) {
        self->flag = 1;
    }
    func_0209bb68(data_020f9558);
    return 1;
}
