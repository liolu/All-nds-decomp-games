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
void func_02083420(void *, s32, s16);
void func_02083c54(void *, s32, s16, s32, s32);
void func_02088ef4(Camera *);
void func_020a64c8(Scene *);
extern void *data_020fbd10[];
extern u8 data_020fe578[];

Scene *func_020ac374(Scene *self) {
    s32 i;

    self->vtable = data_020fbd10;
    for (i = 0; i < 5; i++) {
        func_02083c54(data_020fe578, 6, i, 1, 1);
        func_02083420(data_020fe578, 6, i);
    }
    for (i = 0; i < 6; i++) {
        func_02083c54(data_020fe578, 7, i, 1, 1);
        func_02083420(data_020fe578, 7, i);
    }
    func_01ff98f8(&self->archive);
    func_01ff987c(&self->archive);
    func_02088ef4(&self->camera);
    func_020a64c8(self);
    return self;
}
