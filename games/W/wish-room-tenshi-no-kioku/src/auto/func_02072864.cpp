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
void *func_020078ec(...);
void func_02007d60(...);
void func_0200792c(...);
void func_02005f30(...);
void func_0206d8f8(...);
void func_0206d958(...);
void func_0206c840(...);
void func_0208ab74(...);
void func_0208aaf0(...);
void func_020664ec(...);
void func_0206686c(...);
void func_0206d700(...);
void func_0206cd34(...);
void func_0206cdc8(...);
extern s32 data_020fdf08;
extern s32 data_020fde94;
extern s32 data_02102044;
extern u8 data_021f4ba4;

s32 func_02072864(Obj *self, Params *params) {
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
            scene         = func_020078ec(&data_020fdf08);
            if (scene != 0) {
                func_02007d60(scene);
            }
            func_0200792c(&data_020fdf08);
            func_02005f30(&data_020fde94, 0);
        }
        func_0206d8f8(self);
    }
    func_0206d958(self, params);
    func_0206c840(self, params);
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
    func_0208ab74(&data_02102044, 1, 0);
    func_0208ab74(&data_02102044, 0, 0);
    func_0208aaf0(&data_02102044, 1, 0);
    func_0208aaf0(&data_02102044, 0, 0);
    self->unk_315 = self->unk_9C8 != 0;
    if (self->unk_9CA != 0) {
        self->mode = 3;
    } else if (self->unk_9C8 != 0) {
        self->mode = 4;
    } else {
        self->mode = 0;
    }
    func_020664ec(self->slots);
    func_0206686c(self->slots);
    func_0206d700(self, 1);
    self->windows[0] = -1;
    self->windows[1] = -1;
    func_0206cd34(self, 3, -1, -1, -1);
    func_0206cdc8(self, 0x75);
    data_021f4ba4 = 0;
    return 1;
}
}
