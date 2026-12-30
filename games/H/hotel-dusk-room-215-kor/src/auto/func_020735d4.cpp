#include "m2c.h"

typedef struct {
    struct {
        s32 type;
        union {
            s16 h;
            s32 w;
        } value;
    } h;
    s32 unk_08;
} Value;

struct Params {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual Value get(s32);
};

struct Obj {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void clear();

    u8 unk_004[0x305 - 4];
    u8 mode;
    u8 key;
    u8 nextKey;
    u8 unk_308;
    u8 unk_309;
    u8 unk_30A;
    u8 unk_30B;
    u8 unk_30C;
    u8 unk_30D;
    u8 unk_30E;
    u8 unk_30F;
    s32 timer;
    u8 unk_314;
    u8 unk_315;
    u8 unk_316;
    u8 unk_317;
    u8 unk_318[8];
    u8 slots[0x9B4 - 0x320];
    u8 unk_9B4;
    u8 unk_9B5[0x9C2 - 0x9B5];
    s16 windows[3];
    s16 unk_9C8;
    s16 unk_9CA;
    u8 unk_9CC[4];
    u8 unk_9D0;
};

extern "C" {
void *func_020078dc(...);
void func_02007d50(...);
void func_0200791c(...);
void func_02005f20(...);
void func_0206e314(...);
void func_0206e374(...);
void func_0206d1e0(...);
void func_0208b458(...);
void func_0208b3d4(...);
void func_02066c1c(...);
void func_02066f9c(...);
void func_0206e11c(...);
void func_0206d750(...);
void func_0206d7e4(...);
extern s32 data_020fde48;
extern s32 data_020fddd4;
extern s32 data_02101f88;
extern u8 data_021f4fb0;

s32 func_020735d4(Obj *self, Params *params) {
    self->unk_9C8 = 0;
    self->unk_9CA = 0;
    if (params != 0) {
        Value value;
        value = params->get(0x68);
        if (value.h.type == 1) {
            self->unk_9C8 = value.h.value.h;
        }
        value = params->get(0x69);
        if (value.h.type == 1) {
            void *scene;
            self->unk_9CA = value.h.value.h;
            scene         = func_020078dc(&data_020fde48);
            if (scene != 0) {
                func_02007d50(scene);
            }
            func_0200791c(&data_020fde48);
            func_02005f20(&data_020fddd4, 0);
        }
        func_0206e314(self);
    }
    func_0206e374(self, params);
    func_0206d1e0(self, params);
    self->mode    = 0;
    self->key     = 0;
    self->nextKey = 0;
    self->unk_309 = 0;
    self->unk_30A = 0;
    self->unk_30B = 0;
    self->timer   = 0;
    self->unk_9B4 = 0;
    self->unk_30C = 0;
    self->unk_30D = 0;
    self->unk_317 = 0;
    self->unk_9D0 = 0;
    self->clear();
    func_0208b458(&data_02101f88, 1, 0);
    func_0208b458(&data_02101f88, 0, 0);
    func_0208b3d4(&data_02101f88, 1, 0);
    func_0208b3d4(&data_02101f88, 0, 0);
    self->unk_315 = self->unk_9C8 != 0;
    if (self->unk_9CA != 0) {
        self->mode = 3;
    } else if (self->unk_9C8 != 0) {
        self->mode = 4;
    } else {
        self->mode = 0;
    }
    func_02066c1c(self->slots);
    func_02066f9c(self->slots);
    func_0206e11c(self, 1);
    self->windows[0] = -1;
    self->windows[1] = -1;
    func_0206d750(self, 3, -1, -1, -1);
    func_0206d7e4(self, 0x75);
    data_021f4fb0 = 0;
    return 1;
}
}
