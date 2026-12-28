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
s32 func_0209e788(void *, s32);
s32 func_0209e790(void *);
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
        func_0209e788(this, a);
    }
    ~Loader() {
        func_0209e790(this);
    }
};

extern "C" {
s32 func_02004ef0(s32);
s32 func_020052b4(void *, s32);
s32 func_02005f48(void *, s32);
s32 func_02007944(void *, s32);
s32 func_02007a5c(void *, s32);
s32 func_020264d8(void *, s32);
s32 func_02026c20(void *, s32);
s32 func_02026cd4(void *, Source *);
s32 func_02026e0c(void *, s32);
s32 func_02026e68(void *, s32);
s32 func_020270dc(void *, s32, s32);
s32 func_0202fc8c(Scene *, s32);
s32 func_0202fc98(Scene *, s32, s32, s32);
s32 func_020305cc(Scene *, s32, s32, s32);
s32 func_02030738(Scene *, s32, s32);
s32 func_0207e8a8(void *, s32, s32, s32, void *);
s32 func_0207eac0(void *, s32, s32);
s32 *func_0207eb80(void *, s32, s32);
s32 func_020808dc(void *, s32, s32);
s32 func_020809a4(void *, s32, s32, s32, s32, s32);
s32 func_020812f0(void *, s32, s32, s32, s32, s32, s32);
s32 func_02083420(void *, s32, s16);
s32 func_02083c54(void *, s32, s16, s32, s32);
s32 func_0208fa18(void *, s32, s32, s32);
s32 func_0208faa4(void *, s32, s32, s32, s32, s32);
s32 func_0208fc08(void *, s32, s32, s32);
s32 func_020970d8(void *);
s32 func_0209bbe8(s32, s32, s32);
s32 func_0209e79c(void *, s32, s32, s32, void *);
s32 func_020b3700(void *, s32, s32, s32);
s32 func_020b3894(void *, s32);
s32 func_020c3780(s32, s32, s32, s32);
s32 func_020c3a44(s32, s32, s32);
s32 func_ov031_021fd72c(Obj *);
void *func_ov031_021fd744(Obj *);
void func_ov031_021fd75c(Obj *, s16);
extern u8 data_020fd994[];
extern u8 data_021046b8[];
extern u8 data_020fda08[];
extern u8 data_0210bc08[];
extern u8 data_020fd878[];
extern u8 data_020fe578[];
extern u8 data_020fddd4[];
extern u8 data_020fd898[];
extern s32 data_020fd6d4;
extern u8 data_ov031_021fe134[];
extern u8 data_ov031_021fe14c[];
extern u8 data_ov031_021fe164[];
extern u8 data_ov031_021fe17c[];
extern s32 data_ov031_021fdff0[];

s32 func_ov031_021fcc3c(Obj *self, Source *source) {
    func_02005f48(data_020fd994, 0);
    func_02026cd4(self->unk_00C, source);
    func_02026e0c(self->unk_00C, 0x38);
    func_02026e68(self->unk_00C, 2);
    if (source != 0) {
        Message msg;

        msg = source->get(0x5D);
        if (msg.h.kind == 10) {
            self->scene = (Scene *) msg.value;
        }
    }
    self->unk_75A = func_020970d8(data_021046b8);
    if (self->scene == 0) {
        self->scene   = self;
        self->unk_758 = 1;
    }
    self->unk_630 = 9;
    func_02007944(data_020fda08, 9);
    func_02007a5c(data_020fda08, 0);
    func_02026c20(self->unk_00C, 1);
    func_020812f0(data_0210bc08, 1, 0x3F, 2, 0, 1, 0);
    func_020052b4(data_020fd878, 10);
    func_020052b4(data_020fd878, 9);
    func_ov031_021fd75c(self, 1);
    if (self->unk_758 != 0) {
        void *archive;
        s32 n;

        for (n = 0; n < 20; n++) {
            func_02083420(data_020fe578, 3, n);
            func_02083c54(data_020fe578, 3, n, 1, 1);
        }
        func_0209bbe8(func_ov031_021fd72c(self), 1, -1);
        archive = func_ov031_021fd744(self);
        func_01ff9880(archive, data_ov031_021fe134, data_ov031_021fe14c);
        func_0202fc98(self->scene, 0x1E, 0x20, 0x20);
        Loader loader(func_ov031_021fd72c(self));
        func_0209e79c(&loader, 1, 0, 0, archive);
        self->unk_63C = 0.0f;
        func_0202fc8c(self->scene, 0);
        func_020b3700(data_020fddd4, 1, 0, 0);
        func_020b3894(data_020fddd4, 2);
        func_020305cc(self->scene, 1, 0, 0);
        if (data_020fd6d4 != 0) {
            func_020c3780(0, data_020fd6d4, 0x06820000, 0x8000);
        }
    } else {
        func_02030738(self->scene, 1, -1);
        func_020305cc(self->scene, 1, 0, 0);
    }
    for (s16 k = 0; k < 6; k++) {
        self->unk_734[k] = func_02004ef0(0xC000);
    }
    {
        Archive archive;
        s32 i;
        s32 n;

        func_01ff9880(&archive, data_ov031_021fe164, data_ov031_021fe17c);
        for (i = 0, n = 0; i < 3; n += 2, i++) {
            s32 *image;

            func_0207e8a8(data_020fd898, 8, 2, data_ov031_021fdff0[n], &archive);
            func_0207e8a8(data_020fd898, 8, 3, data_ov031_021fdff0[n + 1], &archive);
            image = func_0207eb80(data_020fd898, 8, 3);
            if (image != 0 && self->unk_734[n] != 0) {
                func_020c3a44(image[2], self->unk_734[n], 0xC000);
            }
            image = func_0207eb80(data_020fd898, 8, 2);
            if (image != 0 && self->unk_734[n + 1] != 0) {
                func_020c3a44(image[2], self->unk_734[n + 1], 0xC000);
            }
            if (i == 2) {
                break;
            }
            func_0207eac0(data_020fd898, 8, 2);
            func_0207eac0(data_020fd898, 8, 3);
        }
        func_01ff98f8(&archive);
        func_020808dc(data_0210bc08, 1, 3);
        func_020809a4(data_0210bc08, 1, 3, 8, 3, 3);
        func_0207eac0(data_020fd898, 8, 3);
        func_020808dc(data_0210bc08, 1, 2);
        func_020809a4(data_0210bc08, 1, 2, 8, 2, 2);
        func_0207eac0(data_020fd898, 8, 2);
        func_0208fa18(self->unk_640, 1, 3, 3);
        func_0208fa18(self->unk_640, 1, 2, 3);
        func_0208faa4(self->unk_640, 1, 3, 0, 0, 0);
        func_0208faa4(self->unk_640, 1, 3, 0xFF, 0, 0x100);
        func_0208faa4(self->unk_640, 1, 3, 0x100, 0, 0);
        func_0208faa4(self->unk_640, 1, 2, 0, 0, -0x100);
        func_0208faa4(self->unk_640, 1, 2, 0xFF, 0, 0);
        func_0208faa4(self->unk_640, 1, 2, 0x100, 0, 0);
        func_0208fc08(self->unk_640, 1, 2, 0x100);
        func_0208fc08(self->unk_640, 1, 3, 0x100);
        self->unk_72C = -0x100;
        self->unk_72E = 0;
    }
    func_020270dc(self->unk_00C, 0x64, 0xFFFF);
    return 1;
}
}
