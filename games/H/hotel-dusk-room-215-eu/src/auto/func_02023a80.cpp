#include "m2c.h"

struct Prop {
    struct {
        s32 kind;
        s16 *value;
    } h;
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
    s32 unk_000;
    s32 unk_004;
    s8 unk_008[0x14];
    s32 unk_01C;
    s32 unk_020;
    s16 *unk_024;
    s8 unk_028[0x15C];
    s8 unk_184[4];
} Obj;

extern "C" {
void func_01ff9878(Archive *);
void func_01ff987c(Archive *);
s32 func_01ff9880(Archive *, const char *, const char *);
void func_01ff98f8(Archive *);
s32 func_020247f8(Obj *, s32);
void func_02066f44(void *);
void func_020830a8(void *, f32, s32, f32, s32);
void func_020831b4(void *, f32, s32, f32, s32);
void func_020847b0(void *, s16, s16, const char *, const char *, Archive *);
void func_02084d10(void *, s16, s16, s32, s32);
void func_0208a778(void *, s32, s32, s32);
void func_0208a7c0(void *, s32, s32, s32, s32);
void func_0208a7d8(void *, s32);
void func_0208a888(void *, f32, f32);
void func_0209bc04(const char *, ...);
s32 func_020b6de4(void *, s32);
extern u8 data_02101a58[];
extern u8 data_02103e78[];
extern u8 data_0210f110[];
extern const char data_020e21c0[];
extern const char data_020e21e0[];
extern const char *data_020eeca4[];
extern const char data_020eed74[];

s32 func_02023a80(Obj *self, Node *node) {
    Archive arc;
    Prop prop;
    s32 i;

    self->unk_024 = 0;
    if (node != 0) {
        prop = node->Get(0x6C);
        if (prop.h.kind == 7) {
            self->unk_024 = prop.h.value;
            if (self->unk_024 != 0) {
                *self->unk_024 = 0;
            }
        }
    }
    self->unk_004 = 0;
    func_020830a8(data_0210f110, 0.0f, 10, -16.0f, 0);
    func_020831b4(data_0210f110, 0.0f, 10, -16.0f, 0);
    func_0208a778(self->unk_028, 0, 0, 0);
    func_0208a7c0(self->unk_028, 0, 0, 0xFF, 0xBF);
    func_0208a7d8(self->unk_028, 0);
    func_0208a888(self->unk_028, 0.1f, 60.0f);
    func_01ff9878(&arc);
    func_01ff9880(&arc, data_020e21c0, data_020e21e0);
    for (i = 0; i < 5; i++) {
        func_0209bc04(data_020eed74, i, data_020eeca4[i]);
        func_020847b0(data_02101a58, 6, i + 10, data_020eeca4[i], data_020eeca4[i], &arc);
        func_02084d10(data_02101a58, 6, i + 10, -1, -1);
    }
    func_01ff98f8(&arc);
    self->unk_01C = func_020247f8(self, func_020b6de4(data_02103e78, 0x27)) - 0x34;
    self->unk_020 = func_020247f8(self, func_020b6de4(data_02103e78, 0x28)) + 0x2C;
    func_02066f44(self->unk_184);
    func_01ff987c(&arc);
    return 1;
}
}
