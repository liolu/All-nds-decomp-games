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
void func_02004f08(void *);
void func_02007a34(void *, s32);
void func_02084140(void *, s32, s16);
void func_02084974(void *, s32, s16, s32, s32);
void func_02089c14(Camera *);
void func_020a77bc(Scene *);
extern void *data_020fc2b0[];
extern u8 data_020fde48[];
extern u8 data_020fe9bc[];

Scene *func_020ab860(Scene *self) {
    s32 i;

    self->vtable = data_020fc2b0;
    func_02007a34(data_020fde48, 0);
    for (i = 0; i <= 3; i++) {
        func_02084974(data_020fe9bc, 6, i, 1, 1);
        func_02084140(data_020fe9bc, 6, i);
    }
    for (i = 0; i <= 3; i++) {
        func_02084974(data_020fe9bc, 7, i, 1, 1);
        func_02084140(data_020fe9bc, 7, i);
    }
    func_01ff98f8(&self->archive);
    func_01ff987c(&self->archive);
    func_02089c14(&self->camera);
    func_020a77bc(self);
    func_02004f08(self);
    return self;
}
