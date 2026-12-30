#include "m2c.h"

typedef struct TransferQueue {
    u8 pad_0[0x60];
    s32 busy;
} TransferQueue;

typedef struct Keys {
    void *keys;
    s32 capacity;
    s32 count;
} Keys;

typedef struct Banner {
    u8 pad_0[8];
    u8 listener[4];
    s16 state;
    u16 image;
    s16 frame;
    s16 closing;
    u8 pad_14[4];
    u8 job[0x24];
    Keys height;
    Keys slide;
} Banner;

typedef struct Archive {
    u8 data[0x110];
} Archive;

void func_01ff9878();
void func_01ff987c();
void func_01ff9880();
void func_01ff98f8();
s32 func_01ff9930();
s32 func_01ff99ac();
s32 func_01ff99f0();
void func_02007d1c();
void func_0204c5f8();
void func_02060218();
void func_020836ac();
s32 func_020837c8();
void func_02083870();
void func_02083984();
void func_020840a4();
void func_020dbe48();
extern char *data_020f49a0[2];
extern char *data_020f4a2c[];
extern TransferQueue data_020fdf08;
extern u8 data_020fea78[];

static inline void Push(void *job) {
    if (job != NULL) {
        job = (u8 *) job + 8;
    }
    func_02007d1c(&data_020fdf08, job);
}

static inline void Free(Keys *self) {
    func_020dbe48(self->keys, 8, 8, func_0204c5f8);
    self->keys     = NULL;
    self->capacity = 0;
    self->count    = 0;
}

void func_0205ff74(Banner *self) {
    switch (self->state) {
        case 0:
            break;
        case 1: {
            Archive archive;
            s32 index;
            s32 offset;
            s32 size;

            func_01ff9878(&archive);
            func_01ff9880(&archive, data_020f49a0[1], data_020f49a0[0]);
            index  = func_01ff9930(&archive, data_020f4a2c[self->image]);
            offset = func_01ff99ac(&archive, index);
            size   = func_01ff99f0(&archive, index);
            func_020836ac(data_020fea78, 9, 2, data_020f49a0[0], offset, size, 0, 0);
            func_01ff98f8(&archive);
            self->state = 2;
            self->frame = 0;
            func_01ff987c(&archive);
            break;
        }
        case 2:
            if (func_020837c8(data_020fea78, 9, 2) == 0) {
                return;
            }
            if (data_020fdf08.busy != 0) {
                return;
            }
            func_02083984(data_020fea78, 9, 2, self->job, -1, -1);
            Push(self);
            self->state = 3;
            return;
        case 3:
            break;
        case 4:
            func_02060218(self);
            self->state = 5;
            return;
        case 5:
            self->frame++;
            if (self->frame <= 100) {
                return;
            }
            self->state   = 6;
            self->closing = 0;
            return;
        case 6:
            if (self->closing == 0) {
                return;
            }
            self->frame++;
            if (self->frame > 125) {
                self->state = 7;
            }
            return;
        case 7:
            self->state = 0;
            func_020840a4(data_020fea78, 9, 2, 1, 1);
            func_02083870(data_020fea78, 9, 2);
            Free(&self->height);
            Free(&self->slide);
            break;
    }
}
