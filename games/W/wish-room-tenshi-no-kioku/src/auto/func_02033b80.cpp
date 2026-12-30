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
void func_020341c4(...);
void func_02034190(...);
void func_02055440(...);
void func_020282ec(...);
void func_02082ba8(...);
void func_02033500(...);
void func_02038d98(...);
void func_02038d28(...);
void func_0204cdc0(...);
void func_020b494c(...);
void func_02004f48(...);
void func_020b4da0(...);
void func_020840a4(void *, s32, s16, s32, s32);
void func_02083870(void *, s32, s16);
void func_02005f1c(...);
void func_020864b0(...);
void func_02086510(...);
void func_02085f40(...);
void func_0204dbfc(...);
extern u8 data_0210bc88[];
extern u8 data_020ffd7c[];
extern u8 data_020fea78[];
extern u8 data_020fde94[];

void func_02033b80(Self *self) {
    s32 i;

    func_020341c4(self);
    func_02034190(self);
    func_02055440((u8 *) self->script + 0x4C);
    func_020282ec(self->script);
    delete self->script;
    func_02082ba8(data_0210bc88, 0, 0xF);
    func_02082ba8(data_0210bc88, 1, 0xE);
    func_02033500(self);
    if (self->model != 0) {
        func_02038d98(self->model);
        func_02038d28(self->model);
        delete self->model;
        self->model = 0;
    }
    func_0204cdc0(data_020ffd7c);
    if (self->unk_F8 != 0) {
        func_020b494c(self->unk_D4);
        func_02004f48(self->unk_F8);
        self->unk_F8 = 0;
    }
    if (self->unk_FC != 0) {
        func_020b4da0(self->unk_E8);
        func_02004f48(self->unk_FC);
        self->unk_FC = 0;
    }
    for (i = 0; i < 2; i++) {
        func_020840a4(data_020fea78, 5, i + 0x80, 1, 1);
        func_02083870(data_020fea78, 5, i + 0x80);
    }
    func_02005f1c(data_020fde94, 3);
    func_02005f1c(data_020fde94, 4);
    *(volatile u16 *) 0x04000008 &= ~3;
    *(volatile u16 *) 0x0400000C &= ~3;
    func_020864b0(data_020fea78);
    func_02086510(data_020fea78, 0);
    func_02085f40(data_020fea78);
    func_0204dbfc(data_020ffd7c, 0, 3);
    func_0204dbfc(data_020ffd7c, 1, 3);
}
}
