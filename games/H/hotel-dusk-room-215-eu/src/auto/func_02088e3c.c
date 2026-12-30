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

void func_0209bc04();
char *func_020d2898();
s32 func_01ff9930();
void func_0208a1fc();
void func_0208a21c();
extern u8 data_020fbf4c[];
extern u8 data_020fbf68[];
extern u8 data_020fbf6c[];
extern u8 data_020fbf74[];
extern u8 data_020fbfa8[];
extern u8 data_020fbfb0[];
extern u8 data_020fbfc0[];
extern u8 data_020fbfd4[];
extern u8 data_020fbfdc[];

s32 func_02088e3c(Obj *self, char *name) {
    s32 file;
    s32 kind;

    func_0209bc04(data_020fbf4c, self->unk_00, name);
    if (func_020d2898(name, data_020fbf68) != 0 || func_020d2898(name, data_020fbf6c) != 0) {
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
    func_0209bc04(data_020fbf74, self->file, file);
    if (file < 0 || (file == self->file && self->kind == kind)) {
        return 0;
    }
    self->flag = 0;
    self->file = file;
    if (func_020d2898(name, data_020fbfa8) != 0) {
        func_0209bc04(data_020fbfb0);
        if (self->paused == 0) {
            func_0209bc04(data_020fbfc0);
            func_0208a1fc(self->sound);
        }
        self->paused = 1;
    } else if (self->paused != 0) {
        self->paused = 0;
        func_0208a21c(self->sound);
    }
    self->nextKind = kind;
    if (func_020d2898(name, data_020fbfd4) != 0) {
        self->flag = 1;
    }
    func_0209bc04(data_020fbfdc);
    return 1;
}
