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
void func_02007d1c(...);
s32 func_020508f4(...);
void func_0204dc0c(...);
void func_020502d8(...);
void func_02060b08(...);
void func_02060f18(...);
void func_02060fec(...);
void func_02061048(...);
void func_02061538(...);
void func_0208aaf0(...);
void func_0208ab74(...);
void func_0208db1c(...);
void func_0208dc44(...);
void func_0208dd4c(...);
void func_0208de04(...);
void func_020b3c54(...);
extern TransferQueue data_020fdf08;
extern Sprites data_020fe2d4;
extern u8 data_020ffd7c[];
extern u8 data_02102044[];
extern u8 data_021077c0[];

static inline void Push(void *job) {
    if (job != NULL) {
        job = (u8 *) job + 0xC;
    }
    func_02007d1c(&data_020fdf08, job);
}

s32 func_020607a8(Notebook *self) {
    s32 result = 0;

    if (self->closed != 0) {
        return 2;
    }
    self->update();
    func_020b3c54(&data_020fe2d4);
    data_020fe2d4.enabled = 0;
    if (self->wait > 0) {
        self->wait--;
        return 0;
    }
    switch (self->state) {
        case 0:
            func_02061538(self);
            if (self->count >= 3) {
                func_0208db1c(data_021077c0, 0x30, self->slot, 0, self->left);
                func_0208db1c(data_021077c0, 0x31, self->slot, 0, self->right);
                func_0208dc44(data_021077c0, 0x30, self->slot, 0x50, 0, 0x80000000, -1);
                func_0208dc44(data_021077c0, 0x31, self->slot, 0x50, 0xE0, 0x80000000, -1);
            }
            self->state = 2;
            func_0208ab74(data_02102044, 0, 1, 2);
            func_0208aaf0(data_02102044, 0, 0);
            func_02060f18(self);
            func_02061048(self);
            func_02060fec(self);
            break;
        case 1:
            if (data_020fdf08.busy == 0) {
                Push(self);
            }
            break;
        case 2:
            func_020502d8(data_020ffd7c, 0, -12, 10);
            func_020502d8(data_020ffd7c, 1, -12, 10);
            self->state = 3;
        case 3:
            if (func_020508f4(data_020ffd7c, 0) != 0 && func_020508f4(data_020ffd7c, 1) != 0) {
                self->state = 4;
            }
            break;
        case 4:
            data_020fe2d4.enabled = 1;
            func_02060b08(self);
            break;
        case 5:
            self->state = 6;
            func_020502d8(data_020ffd7c, 0, 0, 10);
            func_020502d8(data_020ffd7c, 1, 0, 10);
            break;
        case 6:
            if (func_020508f4(data_020ffd7c, 0) != 0 && func_020508f4(data_020ffd7c, 1) != 0) {
                if (self->count >= 3) {
                    func_0208dd4c(data_021077c0, 0x30, self->slot);
                    func_0208dd4c(data_021077c0, 0x31, self->slot);
                    func_0208de04(data_021077c0, 0x30, self->slot);
                    func_0208de04(data_021077c0, 0x31, self->slot);
                }
                result = 2;
            }
            break;
    }
    func_0204dc0c(data_020ffd7c);
    return result;
}
}
