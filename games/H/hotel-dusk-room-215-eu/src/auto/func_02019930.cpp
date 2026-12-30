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
void func_02005fdc(void *, s32);
void *func_020087e4(void *, const char *, Archive *);
void func_02082b04(void *, s32, s32, s32, f32, s32, s32);
void func_020847b0(void *, s16, s16, const char *, s32, Archive *);
void func_0208a778(void *, s32, s32, s32);
void func_0208a7c0(void *, s32, s32, s32, s32);
void func_0208a7d8(void *, s32);
void func_0208a800(void *, s32, f32, f32, f32);
void func_0208a888(void *, f32, f32);
void func_0208bbfc(void *, s32, s32);
void func_0208bc80(void *, s32, s32);
void func_020bddc0(Matrix *);
void func_020c0bf4(volatile u16 *, Matrix *, s32, s32, s32, s32);
extern s32 data_02100bbc;
extern u8 data_0210f110[];
extern u8 data_02100e74[];
extern u8 data_02101a58[];
extern u8 data_02105024[];
extern u8 data_02100cf8[];
extern const char *data_020ee298[];
extern const char *data_020ee30c[];

s32 func_02019930(Obj *self, Node *node) {
    Archive arc;
    Matrix mtx;
    s32 i;
    const char *name;
    const char *path;

    if (node != 0) {
        node->Get(0x6C);
    }
    func_0208a778(self->unk_008, 0, 0, 0);
    func_0208a7c0(self->unk_008, 0, 0, 0xFF, 0xBF);
    func_0208a800(self->unk_008, 0x1E, 1.3350785f, 6.5f, 7.5f);
    func_0208a7d8(self->unk_008, 0);
    func_0208a888(self->unk_008, 0.1f, 60.0f);
    func_020bddc0(&mtx);
    func_020c0bf4((volatile u16 *) 0x04000020, &mtx, 0, 0, 0, 0);
    func_020c0bf4((volatile u16 *) 0x04000030, &mtx, 0, 0, 0, 0);
    func_020c0bf4((volatile u16 *) 0x04001020, &mtx, 0, 0, 0, 0);
    func_020c0bf4((volatile u16 *) 0x04001030, &mtx, 0, 0, 0, 0);
    func_02005fdc(data_02100e74, 0);
    func_0208bc80(data_02105024, 0, 0);
    func_0208bbfc(data_02105024, 0, 0);
    func_01ff9878(&arc);
    func_01ff9880(&arc, data_020ee298[10], data_020ee298[4]);
    for (i = 0; i < 4; i++) {
        func_020847b0(data_02101a58, 6, i, data_020ee30c[i], 0, &arc);
    }
    func_01ff98f8(&arc);
    switch (data_02100bbc) {
        case 0:
        case 1:
            break;
        case 2:
            name = data_020ee298[8];
            path = data_020ee298[11];
            break;
        case 3:
            name = data_020ee298[1];
            path = data_020ee298[6];
            break;
        case 4:
            name = data_020ee298[9];
            path = data_020ee298[2];
            break;
        case 5:
            name = data_020ee298[3];
            path = data_020ee298[7];
            break;
        case 6:
            name = data_020ee298[0];
            path = data_020ee298[5];
            break;
    }
    func_01ff9880(&arc, name, path);
    self->unk_174 = func_020087e4(data_02100cf8, data_020ee298[17], &arc);
    self->unk_178 = func_020087e4(data_02100cf8, data_020ee298[19], &arc);
    self->unk_17C = func_020087e4(data_02100cf8, data_020ee298[18], &arc);
    self->unk_180 = func_020087e4(data_02100cf8, data_020ee298[20], &arc);
    self->unk_170 = 0;
    func_01ff98f8(&arc);
    self->state   = 0;
    self->unk_168 = 0;
    self->unk_16A = 0x68;
    self->unk_16C = 0;
    self->unk_16E = 0;
    func_02082b04(data_0210f110, 0, 0x3F, 2, -16.0f, 1, 0);
    func_02082b04(data_0210f110, 1, 0x3F, 2, -16.0f, 1, 0);
    func_01ff987c(&arc);
    return 1;
}
}
