#include "m2c.h"

struct Object {
    virtual ~Object();
};

struct Self {
    u8 pad_00[0xCC];
    Object *model;
    Object *script;
    u8 unk_D4[0x14];
    u8 unk_E8[0x10];
    void *unk_F8;
    void *unk_FC;
};

extern "C" {
void func_020345d0(...);
void func_0203459c(...);
void func_02055914(...);
void func_02028c84(...);
void func_02083478(...);
void func_0203390c(...);
void func_02039294(...);
void func_02039224(...);
void func_0204d220(...);
void func_020b5dac(...);
void func_02004f38(...);
void func_020b6200(...);
void func_02084974(void *, s32, s16, s32, s32);
void func_02084140(void *, s32, s16);
void func_02005f0c(...);
void func_02086d80(...);
void func_02086de0(...);
void func_02086810(...);
void func_0204e078(...);
extern u8 data_0210c074[];
extern u8 data_020ffcc0[];
extern u8 data_020fe9bc[];
extern u8 data_020fddd4[];

void func_02033f8c(Self *self) {
    s32 i;

    func_020345d0(self);
    func_0203459c(self);
    func_02055914((u8 *) self->script + 0x4C);
    func_02028c84(self->script);
    delete self->script;
    func_02083478(data_0210c074, 0, 0xF);
    func_02083478(data_0210c074, 1, 0xE);
    func_0203390c(self);
    if (self->model != 0) {
        func_02039294(self->model);
        func_02039224(self->model);
        delete self->model;
        self->model = 0;
    }
    func_0204d220(data_020ffcc0);
    if (self->unk_F8 != 0) {
        func_020b5dac(self->unk_D4);
        func_02004f38(self->unk_F8);
        self->unk_F8 = 0;
    }
    if (self->unk_FC != 0) {
        func_020b6200(self->unk_E8);
        func_02004f38(self->unk_FC);
        self->unk_FC = 0;
    }
    for (i = 0; i < 2; i++) {
        func_02084974(data_020fe9bc, 5, i + 0x80, 1, 1);
        func_02084140(data_020fe9bc, 5, i + 0x80);
    }
    func_02005f0c(data_020fddd4, 3);
    func_02005f0c(data_020fddd4, 4);
    *(volatile u16 *) 0x04000008 &= ~3;
    *(volatile u16 *) 0x0400000C &= ~3;
    func_02086d80(data_020fe9bc);
    func_02086de0(data_020fe9bc, 0);
    func_02086810(data_020fe9bc);
    func_0204e078(data_020ffcc0, 0, 3);
    func_0204e078(data_020ffcc0, 1, 3);
}
}
