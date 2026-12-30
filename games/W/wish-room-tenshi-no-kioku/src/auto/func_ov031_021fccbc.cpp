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
s32 func_0209e790(void *, s32);
s32 func_0209e798(void *);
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
        func_0209e790(this, a);
    }
    ~Loader() {
        func_0209e798(this);
    }
};

extern "C" {
s32 func_02004ed8(s32);
s32 func_0200529c(void *, s32);
s32 func_02005f30(void *, s32);
s32 func_0200792c(void *, s32);
s32 func_02007a44(void *, s32);
s32 func_020265b8(void *, s32);
s32 func_02026d00(void *, s32);
s32 func_02026db4(void *, Source *);
s32 func_02026eec(void *, s32);
s32 func_02026f48(void *, s32);
s32 func_020271bc(void *, s32, s32);
s32 func_0202fd90(Scene *, s32);
s32 func_0202fd9c(Scene *, s32, s32, s32);
s32 func_020306d0(Scene *, s32, s32, s32);
s32 func_0203083c(Scene *, s32, s32);
s32 func_0207ecf8(void *, s32, s32, s32, void *);
s32 func_0207ef10(void *, s32, s32);
s32 *func_0207efd0(void *, s32, s32);
s32 func_02080d2c(void *, s32, s32);
s32 func_02080df4(void *, s32, s32, s32, s32, s32);
s32 func_02081740(void *, s32, s32, s32, s32, s32, s32);
s32 func_02083870(void *, s32, s16);
s32 func_020840a4(void *, s32, s16, s32, s32);
s32 func_0208fae4(void *, s32, s32, s32);
s32 func_0208fb70(void *, s32, s32, s32, s32, s32);
s32 func_0208fcd4(void *, s32, s32, s32);
s32 func_020970e0(void *);
s32 func_0209bbf0(s32, s32, s32);
s32 func_0209e7a4(void *, s32, s32, s32, void *);
s32 func_020b3a2c(void *, s32, s32, s32);
s32 func_020b3bc0(void *, s32);
s32 func_020c3a6c(s32, s32, s32, s32);
s32 func_020c3d30(s32, s32, s32);
s32 func_ov031_021fd7ac(Obj *);
void *func_ov031_021fd7c4(Obj *);
void func_ov031_021fd7dc(Obj *, s16);
extern u8 data_020fde94[];
extern u8 data_02104738[];
extern u8 data_020fdf08[];
extern u8 data_0210bc88[];
extern u8 data_020fdd78[];
extern u8 data_020fea78[];
extern u8 data_020fe2d4[];
extern u8 data_020fdd98[];
extern s32 data_020fdbd4;
extern u8 data_ov031_021fe1b4[];
extern u8 data_ov031_021fe1cc[];
extern u8 data_ov031_021fe1e4[];
extern u8 data_ov031_021fe1fc[];
extern s32 data_ov031_021fe070[];

s32 func_ov031_021fccbc(Obj *self, Source *source) {
    func_02005f30(data_020fde94, 0);
    func_02026db4(self->unk_00C, source);
    func_02026eec(self->unk_00C, 0x38);
    func_02026f48(self->unk_00C, 2);
    if (source != 0) {
        Message msg;

        msg = source->get(0x5D);
        if (msg.h.kind == 10) {
            self->scene = (Scene *) msg.value;
        }
    }
    self->unk_75A = func_020970e0(data_02104738);
    if (self->scene == 0) {
        self->scene   = self;
        self->unk_758 = 1;
    }
    self->unk_630 = 9;
    func_0200792c(data_020fdf08, 9);
    func_02007a44(data_020fdf08, 0);
    func_02026d00(self->unk_00C, 1);
    func_02081740(data_0210bc88, 1, 0x3F, 2, 0, 1, 0);
    func_0200529c(data_020fdd78, 10);
    func_0200529c(data_020fdd78, 9);
    func_ov031_021fd7dc(self, 1);
    if (self->unk_758 != 0) {
        void *archive;
        s32 n;

        for (n = 0; n < 20; n++) {
            func_02083870(data_020fea78, 3, n);
            func_020840a4(data_020fea78, 3, n, 1, 1);
        }
        func_0209bbf0(func_ov031_021fd7ac(self), 1, -1);
        archive = func_ov031_021fd7c4(self);
        func_01ff9880(archive, data_ov031_021fe1b4, data_ov031_021fe1cc);
        func_0202fd9c(self->scene, 0x1E, 0x20, 0x20);
        Loader loader(func_ov031_021fd7ac(self));
        func_0209e7a4(&loader, 1, 0, 0, archive);
        self->unk_63C = 0.0f;
        func_0202fd90(self->scene, 0);
        func_020b3a2c(data_020fe2d4, 1, 0, 0);
        func_020b3bc0(data_020fe2d4, 2);
        func_020306d0(self->scene, 1, 0, 0);
        if (data_020fdbd4 != 0) {
            func_020c3a6c(0, data_020fdbd4, 0x06820000, 0x8000);
        }
    } else {
        func_0203083c(self->scene, 1, -1);
        func_020306d0(self->scene, 1, 0, 0);
    }
    for (s16 k = 0; k < 6; k++) {
        self->unk_734[k] = func_02004ed8(0xC000);
    }
    {
        Archive archive;
        s32 i;
        s32 n;

        func_01ff9880(&archive, data_ov031_021fe1e4, data_ov031_021fe1fc);
        for (i = 0, n = 0; i < 3; n += 2, i++) {
            s32 *image;

            func_0207ecf8(data_020fdd98, 8, 2, data_ov031_021fe070[n], &archive);
            func_0207ecf8(data_020fdd98, 8, 3, data_ov031_021fe070[n + 1], &archive);
            image = func_0207efd0(data_020fdd98, 8, 3);
            if (image != 0 && self->unk_734[n] != 0) {
                func_020c3d30(image[2], self->unk_734[n], 0xC000);
            }
            image = func_0207efd0(data_020fdd98, 8, 2);
            if (image != 0 && self->unk_734[n + 1] != 0) {
                func_020c3d30(image[2], self->unk_734[n + 1], 0xC000);
            }
            if (i == 2) {
                break;
            }
            func_0207ef10(data_020fdd98, 8, 2);
            func_0207ef10(data_020fdd98, 8, 3);
        }
        func_01ff98f8(&archive);
        func_02080d2c(data_0210bc88, 1, 3);
        func_02080df4(data_0210bc88, 1, 3, 8, 3, 3);
        func_0207ef10(data_020fdd98, 8, 3);
        func_02080d2c(data_0210bc88, 1, 2);
        func_02080df4(data_0210bc88, 1, 2, 8, 2, 2);
        func_0207ef10(data_020fdd98, 8, 2);
        func_0208fae4(self->unk_640, 1, 3, 3);
        func_0208fae4(self->unk_640, 1, 2, 3);
        func_0208fb70(self->unk_640, 1, 3, 0, 0, 0);
        func_0208fb70(self->unk_640, 1, 3, 0xFF, 0, 0x100);
        func_0208fb70(self->unk_640, 1, 3, 0x100, 0, 0);
        func_0208fb70(self->unk_640, 1, 2, 0, 0, -0x100);
        func_0208fb70(self->unk_640, 1, 2, 0xFF, 0, 0);
        func_0208fb70(self->unk_640, 1, 2, 0x100, 0, 0);
        func_0208fcd4(self->unk_640, 1, 2, 0x100);
        func_0208fcd4(self->unk_640, 1, 3, 0x100);
        self->unk_72C = -0x100;
        self->unk_72E = 0;
    }
    func_020271bc(self->unk_00C, 0x64, 0xFFFF);
    return 1;
}
}
