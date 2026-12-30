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
void func_02004f18(void *);
void func_02007a44(void *, s32);
void func_02083870(void *, s32, s16);
void func_020840a4(void *, s32, s16, s32, s32);
void func_02089344(Camera *);
void func_020a64d0(Scene *);
extern void *data_020fc604[];
extern u8 data_020fdf08[];
extern u8 data_020fea78[];

Scene *func_020aa574(Scene *self) {
    s32 i;

    self->vtable = data_020fc604;
    func_02007a44(data_020fdf08, 0);
    for (i = 0; i <= 3; i++) {
        func_020840a4(data_020fea78, 6, i, 1, 1);
        func_02083870(data_020fea78, 6, i);
    }
    for (i = 0; i <= 3; i++) {
        func_020840a4(data_020fea78, 7, i, 1, 1);
        func_02083870(data_020fea78, 7, i);
    }
    func_01ff98f8(&self->archive);
    func_01ff987c(&self->archive);
    func_02089344(&self->camera);
    func_020a64d0(self);
    func_02004f18(self);
    return self;
}
