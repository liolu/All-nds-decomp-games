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
void func_02034c04(...);
void func_02034bd0(...);
void func_02055c78(...);
void func_020292a8(...);
void func_02083f6c(...);
void func_02033f40(...);
void func_020397f8(...);
void func_02039788(...);
void func_0204d58c(...);
void func_020b65fc(...);
void func_02004ff4(...);
void func_020b6a50(...);
void func_02085468(void *, s32, s16, s32, s32);
void func_02084c34(void *, s32, s16);
void func_02005fc8(...);
void func_02087874(...);
void func_020878d4(...);
void func_02087304(...);
void func_0204e3e4(...);
extern u8 data_0210f110[];
extern u8 data_02102d5c[];
extern u8 data_02101a58[];
extern u8 data_02100e74[];

void func_020345c0(Self *self) {
    s32 i;

    func_02034c04(self);
    func_02034bd0(self);
    func_02055c78((u8 *) self->script + 0x4C);
    func_020292a8(self->script);
    delete self->script;
    func_02083f6c(data_0210f110, 0, 0xF);
    func_02083f6c(data_0210f110, 1, 0xE);
    func_02033f40(self);
    if (self->model != 0) {
        func_020397f8(self->model);
        func_02039788(self->model);
        delete self->model;
        self->model = 0;
    }
    func_0204d58c(data_02102d5c);
    if (self->unk_F8 != 0) {
        func_020b65fc(self->unk_D4);
        func_02004ff4(self->unk_F8);
        self->unk_F8 = 0;
    }
    if (self->unk_FC != 0) {
        func_020b6a50(self->unk_E8);
        func_02004ff4(self->unk_FC);
        self->unk_FC = 0;
    }
    for (i = 0; i < 2; i++) {
        func_02085468(data_02101a58, 5, i + 0x80, 1, 1);
        func_02084c34(data_02101a58, 5, i + 0x80);
    }
    func_02005fc8(data_02100e74, 3);
    func_02005fc8(data_02100e74, 4);
    *(volatile u16 *) 0x04000008 &= ~3;
    *(volatile u16 *) 0x0400000C &= ~3;
    func_02087874(data_02101a58);
    func_020878d4(data_02101a58, 0);
    func_02087304(data_02101a58);
    func_0204e3e4(data_02102d5c, 0, 3);
    func_0204e3e4(data_02102d5c, 1, 3);
}
}
