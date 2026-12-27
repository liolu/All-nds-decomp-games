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

void func_0209a0c0();
char *func_020d06f0();
s32 func_01ff9930();
void func_020889e8();
void func_02088a08();
extern u8 data_020f9604[];
extern u8 data_020f9620[];
extern u8 data_020f9624[];
extern u8 data_020f962c[];
extern u8 data_020f9660[];
extern u8 data_020f9668[];
extern u8 data_020f9678[];
extern u8 data_020f968c[];
extern u8 data_020f9694[];

s32 func_02087628(Obj *self, char *name) {
    s32 file;
    s32 kind;

    func_0209a0c0(data_020f9604, self->unk_00, name);
    if (func_020d06f0(name, data_020f9620) != 0 || func_020d06f0(name, data_020f9624) != 0) {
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
    func_0209a0c0(data_020f962c, self->file, file);
    if (file < 0 || (file == self->file && self->kind == kind)) {
        return 0;
    }
    self->flag = 0;
    self->file = file;
    if (func_020d06f0(name, data_020f9660) != 0) {
        func_0209a0c0(data_020f9668);
        if (self->paused == 0) {
            func_0209a0c0(data_020f9678);
            func_020889e8(self->sound);
        }
        self->paused = 1;
    } else if (self->paused != 0) {
        self->paused = 0;
        func_02088a08(self->sound);
    }
    self->nextKind = kind;
    if (func_020d06f0(name, data_020f968c) != 0) {
        self->flag = 1;
    }
    func_0209a0c0(data_020f9694);
    return 1;
}
