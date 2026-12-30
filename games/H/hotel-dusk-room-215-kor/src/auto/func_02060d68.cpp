#include "m2c.h"

struct Task {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void update();
};

typedef struct TransferQueue {
    u8 pad_0[0x60];
    s32 busy;
} TransferQueue;

struct Notebook : Task {
    u8 pad_4[0xC];
    s32 state;
    u8 pad_14[0x12];
    s16 slot;
    u8 pad_28[0x3000];
    s32 count;
    u8 pad_302C[0x26];
    u8 left[0x20];
    u8 right[0x24];
    u8 closed;
    u8 pad_3097[0x19];
    s16 wait;
};

typedef struct Sprites {
    u8 pad_0[0x1D8];
    u8 enabled;
} Sprites;

extern "C" {
void func_02007d0c(...);
s32 func_02050dbc(...);
void func_0204e088(...);
void func_020507a0(...);
void func_020610c8(...);
void func_020614f8(...);
void func_020615cc(...);
void func_02061628(...);
void func_02061b18(...);
void func_0208b3d4(...);
void func_0208b458(...);
void func_0208f3e8(...);
void func_0208f510(...);
void func_0208f618(...);
void func_0208f6d0(...);
void func_020b50b4(...);
extern TransferQueue data_020fde48;
extern Sprites data_020fe218;
extern u8 data_020ffcc0[];
extern u8 data_02101f88[];
extern u8 data_02107bac[];

static inline void Push(void *job) {
    if (job != NULL) {
        job = (u8 *) job + 0xC;
    }
    func_02007d0c(&data_020fde48, job);
}

s32 func_02060d68(Notebook *self) {
    s32 result = 0;

    if (self->closed != 0) {
        return 2;
    }
    self->update();
    func_020b50b4(&data_020fe218);
    data_020fe218.enabled = 0;
    if (self->wait > 0) {
        self->wait--;
        return 0;
    }
    switch (self->state) {
        case 0:
            func_02061b18(self);
            if (self->count >= 3) {
                func_0208f3e8(data_02107bac, 0x30, self->slot, 0, self->left);
                func_0208f3e8(data_02107bac, 0x31, self->slot, 0, self->right);
                func_0208f510(data_02107bac, 0x30, self->slot, 0x50, 0, 0x80000000, -1);
                func_0208f510(data_02107bac, 0x31, self->slot, 0x50, 0xE0, 0x80000000, -1);
            }
            self->state = 2;
            func_0208b458(data_02101f88, 0, 1, 2);
            func_0208b3d4(data_02101f88, 0, 0);
            func_020614f8(self);
            func_02061628(self);
            func_020615cc(self);
            break;
        case 1:
            if (data_020fde48.busy == 0) {
                Push(self);
            }
            break;
        case 2:
            func_020507a0(data_020ffcc0, 0, -12, 10);
            func_020507a0(data_020ffcc0, 1, -12, 10);
            self->state = 3;
        case 3:
            if (func_02050dbc(data_020ffcc0, 0) != 0 && func_02050dbc(data_020ffcc0, 1) != 0) {
                self->state = 4;
            }
            break;
        case 4:
            data_020fe218.enabled = 1;
            func_020610c8(self);
            break;
        case 5:
            self->state = 6;
            func_020507a0(data_020ffcc0, 0, 0, 10);
            func_020507a0(data_020ffcc0, 1, 0, 10);
            break;
        case 6:
            if (func_02050dbc(data_020ffcc0, 0) != 0 && func_02050dbc(data_020ffcc0, 1) != 0) {
                if (self->count >= 3) {
                    func_0208f618(data_02107bac, 0x30, self->slot);
                    func_0208f618(data_02107bac, 0x31, self->slot);
                    func_0208f6d0(data_02107bac, 0x30, self->slot);
                    func_0208f6d0(data_02107bac, 0x31, self->slot);
                }
                result = 2;
            }
            break;
    }
    func_0204e088(data_020ffcc0);
    return result;
}
}
