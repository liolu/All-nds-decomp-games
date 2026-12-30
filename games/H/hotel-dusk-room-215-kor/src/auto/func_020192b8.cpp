#include "m2c.h"

struct Prop {
    s32 kind;
    s16 *value;
    s32 extra;
};

struct Node {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual Prop Get(s32 id);
};

typedef struct {
    s32 words[68];
} Archive;

typedef struct {
    s32 words[4];
} Matrix;

typedef struct {
    s32 unk_000;
    s16 state;
    s8 unk_006[2];
    s8 unk_008[0x160];
    s16 unk_168;
    s16 unk_16A;
    s16 unk_16C;
    s16 unk_16E;
    s16 unk_170;
    void *unk_174;
    void *unk_178;
    void *unk_17C;
    void *unk_180;
} Obj;

extern "C" {
void func_01ff9878(Archive *);
void func_01ff987c(Archive *);
s32 func_01ff9880(Archive *, const char *, const char *);
void func_01ff98f8(Archive *);
void func_02005f20(void *, s32);
void *func_02008728(void *, const char *, Archive *);
void func_02082010(void *, s32, s32, s32, f32, s32, s32);
void func_02083cbc(void *, s16, s16, const char *, s32, Archive *);
void func_02089c84(void *, s32, s32, s32);
void func_02089ccc(void *, s32, s32, s32, s32);
void func_02089ce4(void *, s32);
void func_02089d0c(void *, s32, f32, f32, f32);
void func_02089d94(void *, f32, f32);
void func_0208b3d4(void *, s32, s32);
void func_0208b458(void *, s32, s32);
void func_020bc904(Matrix *);
void func_020bfc28(volatile u16 *, Matrix *, s32, s32, s32, s32);
extern s32 data_020fdb1c;
extern u8 data_0210c074[];
extern u8 data_020fddd4[];
extern u8 data_020fe9bc[];
extern u8 data_02101f88[];
extern u8 data_020fdc58[];
extern const char *data_020eca34[];
extern const char *data_020eca94[];

s32 func_020192b8(Obj *self, Node *node) {
    Archive arc;
    Matrix mtx;
    s32 i;
    const char *name;
    const char *path;

    if (node != 0) {
        node->Get(0x6C);
    }
    func_02089c84(self->unk_008, 0, 0, 0);
    func_02089ccc(self->unk_008, 0, 0, 0xFF, 0xBF);
    func_02089d0c(self->unk_008, 0x1E, 1.3350785f, 6.5f, 7.5f);
    func_02089ce4(self->unk_008, 0);
    func_02089d94(self->unk_008, 0.1f, 60.0f);
    func_020bc904(&mtx);
    func_020bfc28((volatile u16 *) 0x04000020, &mtx, 0, 0, 0, 0);
    func_020bfc28((volatile u16 *) 0x04000030, &mtx, 0, 0, 0, 0);
    func_020bfc28((volatile u16 *) 0x04001020, &mtx, 0, 0, 0, 0);
    func_020bfc28((volatile u16 *) 0x04001030, &mtx, 0, 0, 0, 0);
    func_02005f20(data_020fddd4, 0);
    func_0208b458(data_02101f88, 0, 0);
    func_0208b3d4(data_02101f88, 0, 0);
    func_01ff9878(&arc);
    func_01ff9880(&arc, data_020eca34[10], data_020eca34[4]);
    for (i = 0; i < 4; i++) {
        func_02083cbc(data_020fe9bc, 6, i, data_020eca94[i], 0, &arc);
    }
    func_01ff98f8(&arc);
    switch (data_020fdb1c) {
        case 0:
        case 1:
            break;
        case 2:
            name = data_020eca34[8];
            path = data_020eca34[11];
            break;
        case 3:
            name = data_020eca34[1];
            path = data_020eca34[6];
            break;
        case 4:
            name = data_020eca34[9];
            path = data_020eca34[2];
            break;
        case 5:
            name = data_020eca34[3];
            path = data_020eca34[7];
            break;
        case 6:
            name = data_020eca34[0];
            path = data_020eca34[5];
            break;
    }
    func_01ff9880(&arc, name, path);
    self->unk_174 = func_02008728(data_020fdc58, data_020eca34[12], &arc);
    self->unk_178 = func_02008728(data_020fdc58, data_020eca34[14], &arc);
    self->unk_17C = func_02008728(data_020fdc58, data_020eca34[13], &arc);
    self->unk_180 = func_02008728(data_020fdc58, data_020eca34[15], &arc);
    self->unk_170 = 0;
    func_01ff98f8(&arc);
    self->state   = 0;
    self->unk_168 = 0;
    self->unk_16A = 0x68;
    self->unk_16C = 0;
    self->unk_16E = 0;
    func_02082010(data_0210c074, 0, 0x3F, 2, -16.0f, 1, 0);
    func_02082010(data_0210c074, 1, 0x3F, 2, -16.0f, 1, 0);
    func_01ff987c(&arc);
    return 1;
}
}
