#include "m2c.h"

typedef struct {
    u8 pad_00[0x18C];
} Camera;

typedef struct {
    u8 pad_00[0x110];
} Archive;

typedef struct {
    void *vtable;
    s32 state;
    Camera camera;
    Archive archive;
} Scene;

void func_01ff987c(Archive *);
void func_01ff98f8(Archive *);
void func_02004fc4(void *);
void func_02007af0(void *, s32);
void func_02084c34(void *, s32, s16);
void func_02085468(void *, s32, s16, s32, s32);
void func_0208a708(Camera *);
void func_020a800c(Scene *);
extern void *data_020fe9e0[];
extern u8 data_02100ee8[];
extern u8 data_02101a58[];

Scene *func_020ac0b0(Scene *self) {
    s32 i;

    self->vtable = data_020fe9e0;
    func_02007af0(data_02100ee8, 0);
    for (i = 0; i <= 3; i++) {
        func_02085468(data_02101a58, 6, i, 1, 1);
        func_02084c34(data_02101a58, 6, i);
    }
    for (i = 0; i <= 3; i++) {
        func_02085468(data_02101a58, 7, i, 1, 1);
        func_02084c34(data_02101a58, 7, i);
    }
    func_01ff98f8(&self->archive);
    func_01ff987c(&self->archive);
    func_0208a708(&self->camera);
    func_020a800c(self);
    func_02004fc4(self);
    return self;
}
