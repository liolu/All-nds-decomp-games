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
void func_020340c0(...);
void func_0203408c(...);
void func_02054fc0(...);
void func_0202820c(...);
void func_02082758(...);
void func_020333fc(...);
void func_02038cb0(...);
void func_02038c40(...);
void func_0204c924(...);
void func_020b4620(...);
void func_02004f60(...);
void func_020b4a74(...);
void func_02083c54(void *, s32, s16, s32, s32);
void func_02083420(void *, s32, s16);
void func_02005f34(...);
void func_02086060(...);
void func_020860c0(...);
void func_02085af0(...);
void func_0204d77c(...);
extern u8 data_0210bc08[];
extern u8 data_020ff87c[];
extern u8 data_020fe578[];
extern u8 data_020fd994[];

void func_02033a7c(Self *self) {
    s32 i;

    func_020340c0(self);
    func_0203408c(self);
    func_02054fc0((u8 *) self->script + 0x4C);
    func_0202820c(self->script);
    delete self->script;
    func_02082758(data_0210bc08, 0, 0xF);
    func_02082758(data_0210bc08, 1, 0xE);
    func_020333fc(self);
    if (self->model != 0) {
        func_02038cb0(self->model);
        func_02038c40(self->model);
        delete self->model;
        self->model = 0;
    }
    func_0204c924(data_020ff87c);
    if (self->unk_F8 != 0) {
        func_020b4620(self->unk_D4);
        func_02004f60(self->unk_F8);
        self->unk_F8 = 0;
    }
    if (self->unk_FC != 0) {
        func_020b4a74(self->unk_E8);
        func_02004f60(self->unk_FC);
        self->unk_FC = 0;
    }
    for (i = 0; i < 2; i++) {
        func_02083c54(data_020fe578, 5, i + 0x80, 1, 1);
        func_02083420(data_020fe578, 5, i + 0x80);
    }
    func_02005f34(data_020fd994, 3);
    func_02005f34(data_020fd994, 4);
    *(volatile u16 *) 0x04000008 &= ~3;
    *(volatile u16 *) 0x0400000C &= ~3;
    func_02086060(data_020fe578);
    func_020860c0(data_020fe578, 0);
    func_02085af0(data_020fe578);
    func_0204d77c(data_020ff87c, 0, 3);
    func_0204d77c(data_020ff87c, 1, 3);
}
}
