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
void func_02005f30(void *, s32);
void *func_02008738(void *, const char *, Archive *);
void func_02081740(void *, s32, s32, s32, f32, s32, s32);
void func_020833ec(void *, s16, s16, const char *, s32, Archive *);
void func_020893b4(void *, s32, s32, s32);
void func_020893fc(void *, s32, s32, s32, s32);
void func_02089414(void *, s32);
void func_0208943c(void *, s32, f32, f32, f32);
void func_020894c4(void *, f32, f32);
void func_0208aaf0(void *, s32, s32);
void func_0208ab74(void *, s32, s32);
void func_020bc008(Matrix *);
void func_020bee3c(volatile u16 *, Matrix *, s32, s32, s32, s32);
extern u8 data_020fdd2c[];
extern u8 data_020fde94[];
extern u8 data_020fea78[];
extern u8 data_02102044[];
extern u8 data_0210bc88[];
extern const char *data_020eb630[];
extern const char *data_020eb684[];

s32 func_02018ea8(Obj *self, Node *node) {
    Archive arc;
    Matrix mtx;
    s32 i;

    if (node != 0) {
        node->Get(0x6C);
    }
    func_020893b4(self->unk_008, 0, 0, 0);
    func_020893fc(self->unk_008, 0, 0, 0xFF, 0xBF);
    func_0208943c(self->unk_008, 0x1E, 1.3350785f, 6.5f, 7.5f);
    func_02089414(self->unk_008, 0);
    func_020894c4(self->unk_008, 0.1f, 60.0f);
    func_020bc008(&mtx);
    func_020bee3c((volatile u16 *) 0x04000020, &mtx, 0, 0, 0, 0);
    func_020bee3c((volatile u16 *) 0x04000030, &mtx, 0, 0, 0, 0);
    func_020bee3c((volatile u16 *) 0x04001020, &mtx, 0, 0, 0, 0);
    func_020bee3c((volatile u16 *) 0x04001030, &mtx, 0, 0, 0, 0);
    func_02005f30(data_020fde94, 0);
    func_0208ab74(data_02102044, 0, 0);
    func_0208aaf0(data_02102044, 0, 0);
    func_01ff9878(&arc);
    func_01ff9880(&arc, data_020eb630[1], data_020eb630[2]);
    for (i = 0; i < 4; i++) {
        func_020833ec(data_020fea78, 6, i, data_020eb684[i], 0, &arc);
    }
    func_01ff98f8(&arc);
    func_01ff9880(&arc, data_020eb630[0], data_020eb630[3]);
    self->unk_174 = func_02008738(data_020fdd2c, data_020eb630[9], &arc);
    self->unk_178 = func_02008738(data_020fdd2c, data_020eb630[11], &arc);
    self->unk_17C = func_02008738(data_020fdd2c, data_020eb630[10], &arc);
    self->unk_180 = func_02008738(data_020fdd2c, data_020eb630[12], &arc);
    self->unk_170 = 0;
    func_01ff98f8(&arc);
    self->state   = 0;
    self->unk_168 = 0;
    self->unk_16A = 0x68;
    self->unk_16C = 0;
    self->unk_16E = 0;
    func_02081740(data_0210bc88, 0, 0x3F, 2, -16.0f, 1, 0);
    func_02081740(data_0210bc88, 1, 0x3F, 2, -16.0f, 1, 0);
    func_01ff987c(&arc);
    return 1;
}
}
