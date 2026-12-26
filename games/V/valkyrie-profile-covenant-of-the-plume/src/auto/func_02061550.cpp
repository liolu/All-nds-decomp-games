/* compiler: 2.0/sp2p2 */
#include "m2c.h"

struct Ent {
    virtual s32 v00();
    virtual s32 v04();
    virtual s32 v08();
    virtual s32 v0C();
    virtual s32 v10();
    virtual s32 v14();
    virtual s32 v18();
    virtual s32 v1C();
    virtual s32 v20();
    virtual s32 v24();
    virtual s32 v28();
    virtual s32 v2C();
    virtual s32 v30();
    virtual s32 v34();
    virtual s32 v38();
    virtual s32 v3C();
    virtual s32 v40();
    virtual s32 v44();
    virtual s32 v48();
    virtual s32 v4C();
    virtual s32 v50();
    virtual s32 v54();
    virtual s32 v58();
    virtual s32 v5C();
    virtual s32 v60();
    virtual s32 v64();
    virtual s32 v68();
    virtual s32 v6C();
    virtual s32 v70();
    virtual s32 v74();
    virtual s32 v78();
    virtual s32 v7C();
    virtual s32 v80();
    virtual void draw();
    u8 unk_04[0xEA];
    u8 unk_EE;
};

struct Mtx44 {
    s32 m[4][4];
};

struct Mtx34 {
    s32 m[3][4];
};

struct Camera {
    u8 unk_00[0xFC];
    Mtx44 proj;
    Mtx44 cur;
    u8 unk_17C[0x40];
    Mtx44 prev;
};

struct CameraHolder {
    s32 unk_00;
    Camera *camera;
};

struct Flags {
    u8 unk_00[0xC4];
    u8 unk_C4;
};

struct Obj {
    u8 unk_00[0xE8];
    void *unk_E8;
    u8 unk_EC[4];
    void *unk_F0;
    Ent **arrA;
    void *unk_F8;
    Ent **arrB;
    s32 cntA;
    s32 cntB;
    u8 unk_108[4];
    s32 unk_10C;
    s32 unk_110;
};

extern "C" {
s64 func_0204eb20(void *, s32);
void func_0204eb40(void *, s32);
void func_02079d90(void *);
void func_0206453c(void *);
void func_02070ea8(void *);
s32 func_02061da0(Obj *, void *, s32, Ent **);
void func_0205bb94(Camera *);
void func_02002d40(const Mtx44 *);
void func_02061998(Obj *, Camera *);
void func_020618e0(Obj *, Camera *);
void func_02000c3c(s32 t, s32 b, s32 l, s32 r, s32 n, s32 f, s32 scale, Mtx44 *mtx);
extern void *data_020b8aa0;
extern CameraHolder *data_020b8ba0;
extern void *data_020be0ac;
extern Flags *data_020be0f0;
extern void *data_020be0f8;

static inline void MtxMode(u32 mode) {
    *(volatile u32 *) 0x04000440 = mode;
}
static inline void MtxPush(void) {
    *(volatile u32 *) 0x04000444 = 0;
}
static inline void MtxPop(s32 n) {
    *(volatile u32 *) 0x04000448 = n;
}
static inline void MtxStore(s32 n) {
    *(volatile u32 *) 0x0400044C = n;
}
static inline void MtxIdentity(void) {
    *(volatile u32 *) 0x04000454 = 0;
}

static inline void LoadProj(const Mtx44 *m) {
    MtxMode(0);
    func_02002d40(m);
    MtxStore(0);
    MtxMode(2);
}

static inline void Transpose(Mtx44 *d, const Mtx44 *s) {
    d->m[0][0] = s->m[0][0];
    d->m[0][1] = s->m[1][0];
    d->m[0][2] = s->m[2][0];
    d->m[0][3] = s->m[3][0];
    d->m[1][0] = s->m[0][1];
    d->m[1][1] = s->m[1][1];
    d->m[1][2] = s->m[2][1];
    d->m[1][3] = s->m[3][1];
    d->m[2][0] = s->m[0][2];
    d->m[2][1] = s->m[1][2];
    d->m[2][2] = s->m[2][2];
    d->m[2][3] = s->m[3][2];
    d->m[3][0] = s->m[0][3];
    d->m[3][1] = s->m[1][3];
    d->m[3][2] = s->m[2][3];
    d->m[3][3] = s->m[3][3];
}

static inline void ApplyProj(Camera *camera) {
    if (camera != 0) {
        Mtx44 m;
        Transpose(&m, &camera->proj);
        LoadProj(&m);
    }
}

void func_02061550(Obj *self) {
    Mtx44 m;
    s32 i2;
    s32 i;
    Mtx44 ortho;
    s32 n2;
    s32 n;
    Camera *camera;

    if (data_020be0f0->unk_C4 == 0) {
        return;
    }
    func_0204eb20(data_020b8aa0, 1);
    func_0204eb20(data_020b8aa0, 2);
    camera = data_020b8ba0->camera;
    func_02079d90(data_020be0f8);
    func_0206453c(self->unk_E8);
    self->unk_10C = 0;
    self->unk_110 = 0;
    func_02070ea8(data_020be0ac);
    self->cntA = func_02061da0(self, self->unk_F0, self->cntA, self->arrA);
    self->cntB = func_02061da0(self, self->unk_F8, self->cntB, self->arrB);
    if (camera != 0) {
        func_0205bb94(camera);
        if (camera != 0) {
            Transpose(&m, &camera->proj);
            LoadProj(&m);
        }
        func_02061998(self, camera);
    }
    func_020618e0(self, camera);
    if (camera != 0) {
        {
            n = self->cntA;
            for (i = 0; i < n; i++) {
                Ent *e = self->arrA[i];
                if (e->unk_EE != 0) {
                    MtxPush();
                    e->draw();
                    MtxPop(1);
                }
            }
        }
    }
    {
        func_02000c3c(0, 0xC0000, 0, 0x100000, 0x1000, 0x400000, 0x7FFF0, &ortho);
        ortho.m[2][2] = 0x20000;
        ortho.m[3][2] = 0xFFF80010;
        LoadProj(&ortho);
    }
    MtxMode(2);
    MtxIdentity();
    {
        n2 = self->cntB;
        for (i2 = 0; i2 < n2; i2++) {
            Ent *e = self->arrB[i2];
            if (e->unk_EE != 0) {
                MtxPush();
                e->draw();
                MtxPop(1);
            }
        }
    }
    if (camera != 0) {
        camera->prev.m[0][0] = camera->cur.m[0][0];
        camera->prev.m[0][1] = camera->cur.m[0][1];
        camera->prev.m[0][2] = camera->cur.m[0][2];
        camera->prev.m[0][3] = camera->cur.m[0][3];
        camera->prev.m[1][0] = camera->cur.m[1][0];
        camera->prev.m[1][1] = camera->cur.m[1][1];
        camera->prev.m[1][2] = camera->cur.m[1][2];
        camera->prev.m[1][3] = camera->cur.m[1][3];
        camera->prev.m[2][0] = camera->cur.m[2][0];
        camera->prev.m[2][1] = camera->cur.m[2][1];
        camera->prev.m[2][2] = camera->cur.m[2][2];
        camera->prev.m[2][3] = camera->cur.m[2][3];
        camera->prev.m[3][0] = camera->cur.m[3][0];
        camera->prev.m[3][1] = camera->cur.m[3][1];
        camera->prev.m[3][2] = camera->cur.m[3][2];
        camera->prev.m[3][3] = camera->cur.m[3][3];
    }
    func_0204eb40(data_020b8aa0, 2);
    while (*(volatile u32 *) 0x04000600 & 0x08000000) {
    }
    func_0204eb40(data_020b8aa0, 1);
}
}
