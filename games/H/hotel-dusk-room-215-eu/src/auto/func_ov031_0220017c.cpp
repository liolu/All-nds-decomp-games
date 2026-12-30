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
s32 func_020a02cc(void *, s32);
s32 func_020a02d4(void *);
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
        func_020a02cc(this, a);
    }
    ~Loader() {
        func_020a02d4(this);
    }
};

extern "C" {
s32 func_02004f84(s32);
s32 func_02005348(void *, s32);
s32 func_02005fdc(void *, s32);
s32 func_020079d8(void *, s32);
s32 func_02007af0(void *, s32);
s32 func_02027530(void *, s32);
s32 func_02027cbc(void *, s32);
s32 func_02027d70(void *, Source *);
s32 func_02027ea8(void *, s32);
s32 func_02027f04(void *, s32);
s32 func_02028178(void *, s32, s32);
s32 func_020307d0(Scene *, s32);
s32 func_020307dc(Scene *, s32, s32, s32);
s32 func_02031110(Scene *, s32, s32, s32);
s32 func_0203127c(Scene *, s32, s32);
s32 func_020800bc(void *, s32, s32, s32, void *);
s32 func_020802d4(void *, s32, s32);
s32 *func_02080394(void *, s32, s32);
s32 func_020820f0(void *, s32, s32);
s32 func_020821b8(void *, s32, s32, s32, s32, s32);
s32 func_02082b04(void *, s32, s32, s32, s32, s32, s32);
s32 func_02084c34(void *, s32, s16);
s32 func_02085468(void *, s32, s16, s32, s32);
s32 func_0209135c(void *, s32, s32, s32);
s32 func_020913e8(void *, s32, s32, s32, s32, s32);
s32 func_0209154c(void *, s32, s32, s32);
s32 func_02098a88(void *);
s32 func_0209d72c(s32, s32, s32);
s32 func_020a02e0(void *, s32, s32, s32, void *);
s32 func_020b56dc(void *, s32, s32, s32);
s32 func_020b5870(void *, s32);
s32 func_020c5928(s32, s32, s32, s32);
s32 func_020c5bec(s32, s32, s32);
s32 func_ov031_02200c6c(Obj *);
void *func_ov031_02200c84(Obj *);
void func_ov031_02200c9c(Obj *, s16);
extern u8 data_02100e74[];
extern u8 data_02107b98[];
extern u8 data_02100ee8[];
extern u8 data_0210f110[];
extern u8 data_02100d58[];
extern u8 data_02101a58[];
extern u8 data_021012b4[];
extern u8 data_02100d78[];
extern s32 data_02100bb4;
extern u8 data_ov031_02201674[];
extern u8 data_ov031_0220168c[];
extern u8 data_ov031_022016a4[];
extern u8 data_ov031_022016bc[];
extern s32 data_ov031_02201530[];

s32 func_ov031_0220017c(Obj *self, Source *source) {
    func_02005fdc(data_02100e74, 0);
    func_02027d70(self->unk_00C, source);
    func_02027ea8(self->unk_00C, 0x38);
    func_02027f04(self->unk_00C, 2);
    if (source != 0) {
        Message msg;

        msg = source->get(0x5D);
        if (msg.h.kind == 10) {
            self->scene = (Scene *) msg.value;
        }
    }
    self->unk_75A = func_02098a88(data_02107b98);
    if (self->scene == 0) {
        self->scene   = self;
        self->unk_758 = 1;
    }
    self->unk_630 = 9;
    func_020079d8(data_02100ee8, 9);
    func_02007af0(data_02100ee8, 0);
    func_02027cbc(self->unk_00C, 1);
    func_02082b04(data_0210f110, 1, 0x3F, 2, 0, 1, 0);
    func_02005348(data_02100d58, 10);
    func_02005348(data_02100d58, 9);
    func_ov031_02200c9c(self, 1);
    if (self->unk_758 != 0) {
        void *archive;
        s32 n;

        for (n = 0; n < 20; n++) {
            func_02084c34(data_02101a58, 3, n);
            func_02085468(data_02101a58, 3, n, 1, 1);
        }
        func_0209d72c(func_ov031_02200c6c(self), 1, -1);
        archive = func_ov031_02200c84(self);
        func_01ff9880(archive, data_ov031_02201674, data_ov031_0220168c);
        func_020307dc(self->scene, 0x1E, 0x20, 0x20);
        Loader loader(func_ov031_02200c6c(self));
        func_020a02e0(&loader, 1, 0, 0, archive);
        self->unk_63C = 0.0f;
        func_020307d0(self->scene, 0);
        func_020b56dc(data_021012b4, 1, 0, 0);
        func_020b5870(data_021012b4, 2);
        func_02031110(self->scene, 1, 0, 0);
        if (data_02100bb4 != 0) {
            func_020c5928(0, data_02100bb4, 0x06820000, 0x8000);
        }
    } else {
        func_0203127c(self->scene, 1, -1);
        func_02031110(self->scene, 1, 0, 0);
    }
    for (s16 k = 0; k < 6; k++) {
        self->unk_734[k] = func_02004f84(0xC000);
    }
    {
        Archive archive;
        s32 i;
        s32 n;

        func_01ff9880(&archive, data_ov031_022016a4, data_ov031_022016bc);
        for (i = 0, n = 0; i < 3; n += 2, i++) {
            s32 *image;

            func_020800bc(data_02100d78, 8, 2, data_ov031_02201530[n], &archive);
            func_020800bc(data_02100d78, 8, 3, data_ov031_02201530[n + 1], &archive);
            image = func_02080394(data_02100d78, 8, 3);
            if (image != 0 && self->unk_734[n] != 0) {
                func_020c5bec(image[2], self->unk_734[n], 0xC000);
            }
            image = func_02080394(data_02100d78, 8, 2);
            if (image != 0 && self->unk_734[n + 1] != 0) {
                func_020c5bec(image[2], self->unk_734[n + 1], 0xC000);
            }
            if (i == 2) {
                break;
            }
            func_020802d4(data_02100d78, 8, 2);
            func_020802d4(data_02100d78, 8, 3);
        }
        func_01ff98f8(&archive);
        func_020820f0(data_0210f110, 1, 3);
        func_020821b8(data_0210f110, 1, 3, 8, 3, 3);
        func_020802d4(data_02100d78, 8, 3);
        func_020820f0(data_0210f110, 1, 2);
        func_020821b8(data_0210f110, 1, 2, 8, 2, 2);
        func_020802d4(data_02100d78, 8, 2);
        func_0209135c(self->unk_640, 1, 3, 3);
        func_0209135c(self->unk_640, 1, 2, 3);
        func_020913e8(self->unk_640, 1, 3, 0, 0, 0);
        func_020913e8(self->unk_640, 1, 3, 0xFF, 0, 0x100);
        func_020913e8(self->unk_640, 1, 3, 0x100, 0, 0);
        func_020913e8(self->unk_640, 1, 2, 0, 0, -0x100);
        func_020913e8(self->unk_640, 1, 2, 0xFF, 0, 0);
        func_020913e8(self->unk_640, 1, 2, 0x100, 0, 0);
        func_0209154c(self->unk_640, 1, 2, 0x100);
        func_0209154c(self->unk_640, 1, 3, 0x100);
        self->unk_72C = -0x100;
        self->unk_72E = 0;
    }
    func_02028178(self->unk_00C, 0x64, 0xFFFF);
    return 1;
}
}
