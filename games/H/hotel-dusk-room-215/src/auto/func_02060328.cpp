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
void func_02007d34(...);
s32 func_02050474(...);
void func_0204d78c(...);
void func_0204fe58(...);
void func_02060688(...);
void func_02060a98(...);
void func_02060b6c(...);
void func_02060bc8(...);
void func_020610b8(...);
void func_0208a3e8(...);
void func_0208a46c(...);
void func_0208da50(...);
void func_0208db78(...);
void func_0208dc80(...);
void func_0208dd38(...);
void func_020b3928(...);
extern TransferQueue data_020fda08;
extern Sprites data_020fddd4;
extern u8 data_020ff87c[];
extern u8 data_02101b44[];
extern u8 data_02107740[];

static inline void Push(void *job) {
    if (job != NULL) {
        job = (u8 *) job + 0xC;
    }
    func_02007d34(&data_020fda08, job);
}

s32 func_02060328(Notebook *self) {
    s32 result = 0;

    if (self->closed != 0) {
        return 2;
    }
    self->update();
    func_020b3928(&data_020fddd4);
    data_020fddd4.enabled = 0;
    if (self->wait > 0) {
        self->wait--;
        return 0;
    }
    switch (self->state) {
        case 0:
            func_020610b8(self);
            if (self->count >= 3) {
                func_0208da50(data_02107740, 0x30, self->slot, 0, self->left);
                func_0208da50(data_02107740, 0x31, self->slot, 0, self->right);
                func_0208db78(data_02107740, 0x30, self->slot, 0x50, 0, 0x80000000, -1);
                func_0208db78(data_02107740, 0x31, self->slot, 0x50, 0xE0, 0x80000000, -1);
            }
            self->state = 2;
            func_0208a46c(data_02101b44, 0, 1, 2);
            func_0208a3e8(data_02101b44, 0, 0);
            func_02060a98(self);
            func_02060bc8(self);
            func_02060b6c(self);
            break;
        case 1:
            if (data_020fda08.busy == 0) {
                Push(self);
            }
            break;
        case 2:
            func_0204fe58(data_020ff87c, 0, -12, 10);
            func_0204fe58(data_020ff87c, 1, -12, 10);
            self->state = 3;
        case 3:
            if (func_02050474(data_020ff87c, 0) != 0 && func_02050474(data_020ff87c, 1) != 0) {
                self->state = 4;
            }
            break;
        case 4:
            data_020fddd4.enabled = 1;
            func_02060688(self);
            break;
        case 5:
            self->state = 6;
            func_0204fe58(data_020ff87c, 0, 0, 10);
            func_0204fe58(data_020ff87c, 1, 0, 10);
            break;
        case 6:
            if (func_02050474(data_020ff87c, 0) != 0 && func_02050474(data_020ff87c, 1) != 0) {
                if (self->count >= 3) {
                    func_0208dc80(data_02107740, 0x30, self->slot);
                    func_0208dc80(data_02107740, 0x31, self->slot);
                    func_0208dd38(data_02107740, 0x30, self->slot);
                    func_0208dd38(data_02107740, 0x31, self->slot);
                }
                result = 2;
            }
            break;
    }
    func_0204d78c(data_020ff87c);
    return result;
}
}
