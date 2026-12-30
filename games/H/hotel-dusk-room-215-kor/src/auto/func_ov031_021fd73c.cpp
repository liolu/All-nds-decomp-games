#include "m2c.h"

struct Message {
    struct {
        s32 kind;
        union {
            s32 i;
            f32 f;
        } u;
    } h;
    s32 value;
};

struct Source {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual Message get(s32);
};

struct Base {
    virtual void v();
    u8 unk_004[8];
    u8 unk_00C[0x29C];
};

struct Scene {
    s32 unk_2A8;
    s16 unk_2AC;
    u8 unk_2AE[0x382];
};

struct Obj : public Base, public Scene {
    s32 unk_630;
    u8 unk_634[8];
    f32 unk_63C;
    u8 unk_640[0xEC];
    s16 unk_72C;
    s16 unk_72E;
    u8 unk_730[4];
    s32 unk_734[6];
    u8 unk_74C[8];
    Scene *scene;
    u8 unk_758;
    s16 unk_75A;
};

extern "C" {
s32 func_01ff9878(void *);
s32 func_01ff987c(void *);
s32 func_01ff9880(void *, void *, void *);
s32 func_01ff98f8(void *);
s32 func_020a0234(void *, s32);
s32 func_020a023c(void *);
}

struct Archive {
    u8 unk_00[0x110];
    Archive() {
        func_01ff9878(this);
    }
    ~Archive() {
        func_01ff987c(this);
    }
};

struct Loader {
    s32 unk_00;
    Loader(s32 a) {
        func_020a0234(this, a);
    }
    ~Loader() {
        func_020a023c(this);
    }
};

extern "C" {
s32 func_02004ec8(s32);
s32 func_0200528c(void *, s32);
s32 func_02005f20(void *, s32);
s32 func_0200791c(void *, s32);
s32 func_02007a34(void *, s32);
s32 func_02026ed4(void *, s32);
s32 func_02027698(void *, s32);
s32 func_0202774c(void *, Source *);
s32 func_02027884(void *, s32);
s32 func_020278e0(void *, s32);
s32 func_02027b54(void *, s32, s32);
s32 func_0203019c(Scene *, s32);
s32 func_020301a8(Scene *, s32, s32, s32);
s32 func_02030adc(Scene *, s32, s32, s32);
s32 func_02030c48(Scene *, s32, s32);
s32 func_0207f5c8(void *, s32, s32, s32, void *);
s32 func_0207f7e0(void *, s32, s32);
s32 *func_0207f8a0(void *, s32, s32);
s32 func_020815fc(void *, s32, s32);
s32 func_020816c4(void *, s32, s32, s32, s32, s32);
s32 func_02082010(void *, s32, s32, s32, s32, s32, s32);
s32 func_02084140(void *, s32, s16);
s32 func_02084974(void *, s32, s16, s32, s32);
s32 func_020913b0(void *, s32, s32, s32);
s32 func_0209143c(void *, s32, s32, s32, s32, s32);
s32 func_020915a0(void *, s32, s32, s32);
s32 func_020989ec(void *);
s32 func_0209d694(s32, s32, s32);
s32 func_020a0248(void *, s32, s32, s32, void *);
s32 func_020b4e8c(void *, s32, s32, s32);
s32 func_020b5020(void *, s32);
s32 func_020c3260(s32, s32, s32, s32);
s32 func_020c38a4(s32, s32, s32);
s32 func_ov031_021fe22c(Obj *);
void *func_ov031_021fe244(Obj *);
void func_ov031_021fe25c(Obj *, s16);
extern u8 data_020fddd4[];
extern u8 data_02104afc[];
extern u8 data_020fde48[];
extern u8 data_0210c074[];
extern u8 data_020fdcb8[];
extern u8 data_020fe9bc[];
extern u8 data_020fe218[];
extern u8 data_020fdcd8[];
extern s32 data_020fdb14;
extern u8 data_ov031_021feb9c[];
extern u8 data_ov031_021febb4[];
extern u8 data_ov031_021febcc[];
extern u8 data_ov031_021febe4[];
extern s32 data_ov031_021feaf4[];

s32 func_ov031_021fd73c(Obj *self, Source *source) {
    func_02005f20(data_020fddd4, 0);
    func_0202774c(self->unk_00C, source);
    func_02027884(self->unk_00C, 0x38);
    func_020278e0(self->unk_00C, 2);
    if (source != 0) {
        Message msg;

        msg = source->get(0x5D);
        if (msg.h.kind == 10) {
            self->scene = (Scene *) msg.value;
        }
    }
    self->unk_75A = func_020989ec(data_02104afc);
    if (self->scene == 0) {
        self->scene   = self;
        self->unk_758 = 1;
    }
    self->unk_630 = 9;
    func_0200791c(data_020fde48, 9);
    func_02007a34(data_020fde48, 0);
    func_02027698(self->unk_00C, 1);
    func_02082010(data_0210c074, 1, 0x3F, 2, 0, 1, 0);
    func_0200528c(data_020fdcb8, 10);
    func_0200528c(data_020fdcb8, 9);
    func_ov031_021fe25c(self, 1);
    if (self->unk_758 != 0) {
        void *archive;
        s32 n;

        for (n = 0; n < 20; n++) {
            func_02084140(data_020fe9bc, 3, n);
            func_02084974(data_020fe9bc, 3, n, 1, 1);
        }
        func_0209d694(func_ov031_021fe22c(self), 1, -1);
        archive = func_ov031_021fe244(self);
        func_01ff9880(archive, data_ov031_021feb9c, data_ov031_021febb4);
        func_020301a8(self->scene, 0x1E, 0x20, 0x20);
        Loader loader(func_ov031_021fe22c(self));
        func_020a0248(&loader, 1, 0, 0, archive);
        self->unk_63C = 0.0f;
        func_0203019c(self->scene, 0);
        func_020b4e8c(data_020fe218, 1, 0, 0);
        func_020b5020(data_020fe218, 2);
        func_02030adc(self->scene, 1, 0, 0);
        if (data_020fdb14 != 0) {
            func_020c3260(0, data_020fdb14, 0x06820000, 0x8000);
        }
    } else {
        func_02030c48(self->scene, 1, -1);
        func_02030adc(self->scene, 1, 0, 0);
    }
    for (s16 k = 0; k < 6; k++) {
        self->unk_734[k] = func_02004ec8(0xC000);
    }
    {
        Archive archive;
        s32 i;
        s32 n;

        func_01ff9880(&archive, data_ov031_021febcc, data_ov031_021febe4);
        for (i = 0, n = 0; i < 3; n += 2, i++) {
            s32 *image;

            func_0207f5c8(data_020fdcd8, 8, 2, data_ov031_021feaf4[n], &archive);
            func_0207f5c8(data_020fdcd8, 8, 3, data_ov031_021feaf4[n + 1], &archive);
            image = func_0207f8a0(data_020fdcd8, 8, 3);
            if (image != 0 && self->unk_734[n] != 0) {
                func_020c38a4(image[2], self->unk_734[n], 0xC000);
            }
            image = func_0207f8a0(data_020fdcd8, 8, 2);
            if (image != 0 && self->unk_734[n + 1] != 0) {
                func_020c38a4(image[2], self->unk_734[n + 1], 0xC000);
            }
            if (i == 2) {
                break;
            }
            func_0207f7e0(data_020fdcd8, 8, 2);
            func_0207f7e0(data_020fdcd8, 8, 3);
        }
        func_01ff98f8(&archive);
        func_020815fc(data_0210c074, 1, 3);
        func_020816c4(data_0210c074, 1, 3, 8, 3, 3);
        func_0207f7e0(data_020fdcd8, 8, 3);
        func_020815fc(data_0210c074, 1, 2);
        func_020816c4(data_0210c074, 1, 2, 8, 2, 2);
        func_0207f7e0(data_020fdcd8, 8, 2);
        func_020913b0(self->unk_640, 1, 3, 3);
        func_020913b0(self->unk_640, 1, 2, 3);
        func_0209143c(self->unk_640, 1, 3, 0, 0, 0);
        func_0209143c(self->unk_640, 1, 3, 0xFF, 0, 0x100);
        func_0209143c(self->unk_640, 1, 3, 0x100, 0, 0);
        func_0209143c(self->unk_640, 1, 2, 0, 0, -0x100);
        func_0209143c(self->unk_640, 1, 2, 0xFF, 0, 0);
        func_0209143c(self->unk_640, 1, 2, 0x100, 0, 0);
        func_020915a0(self->unk_640, 1, 2, 0x100);
        func_020915a0(self->unk_640, 1, 3, 0x100);
        self->unk_72C = -0x100;
        self->unk_72E = 0;
    }
    func_02027b54(self->unk_00C, 0x64, 0xFFFF);
    return 1;
}
}
