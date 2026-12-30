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
void *func_02007998(...);
void func_02007e0c(...);
void func_020079d8(...);
void func_02005fdc(...);
void func_0206e694(...);
void func_0206e6f4(...);
void func_0206d560(...);
void func_0208bc80(...);
void func_0208bbfc(...);
void func_02066f44(...);
void func_020672c4(...);
void func_0206e49c(...);
void func_0206dad0(...);
void func_0206db64(...);
extern s32 data_02100ee8;
extern s32 data_02100e74;
extern s32 data_02105024;
extern u8 data_021f8050;

s32 func_02073b78(Obj *self, Params *params) {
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
            scene         = func_02007998(&data_02100ee8);
            if (scene != 0) {
                func_02007e0c(scene);
            }
            func_020079d8(&data_02100ee8);
            func_02005fdc(&data_02100e74, 0);
        }
        func_0206e694(self);
    }
    func_0206e6f4(self, params);
    func_0206d560(self, params);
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
    func_0208bc80(&data_02105024, 1, 0);
    func_0208bc80(&data_02105024, 0, 0);
    func_0208bbfc(&data_02105024, 1, 0);
    func_0208bbfc(&data_02105024, 0, 0);
    self->unk_315 = self->unk_9C8 != 0;
    if (self->unk_9CA != 0) {
        self->mode = 3;
    } else if (self->unk_9C8 != 0) {
        self->mode = 4;
    } else {
        self->mode = 0;
    }
    func_02066f44(self->slots);
    func_020672c4(self->slots);
    func_0206e49c(self, 1);
    self->windows[0] = -1;
    self->windows[1] = -1;
    func_0206dad0(self, 3, -1, -1, -1);
    func_0206db64(self, 0x75);
    data_021f8050 = 0;
    return 1;
}
}
