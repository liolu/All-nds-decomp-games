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
    s32 unk_8;
    Camera camera;
    Archive archive;
} Scene;

void func_01ff987c(Archive *);
void func_01ff98f8(Archive *);
void func_02084c34(void *, s32, s16);
void func_02085468(void *, s32, s16, s32, s32);
void func_0208a708(Camera *);
void func_020a800c(Scene *);
extern void *data_020fe8e0[];
extern u8 data_02101a58[];

Scene *func_020ae040(Scene *self) {
    s32 i;

    self->vtable = data_020fe8e0;
    for (i = 0; i < 5; i++) {
        func_02085468(data_02101a58, 6, i, 1, 1);
        func_02084c34(data_02101a58, 6, i);
    }
    for (i = 0; i < 6; i++) {
        func_02085468(data_02101a58, 7, i, 1, 1);
        func_02084c34(data_02101a58, 7, i);
    }
    func_01ff98f8(&self->archive);
    func_01ff987c(&self->archive);
    func_0208a708(&self->camera);
    func_020a800c(self);
    return self;
}
