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
void func_02007dc8(...);
s32 func_02051120(...);
void func_0204e3f4(...);
void func_02050b04(...);
void func_02061410(...);
void func_02061840(...);
void func_02061914(...);
void func_02061970(...);
void func_02061e40(...);
void func_0208bbfc(...);
void func_0208bc80(...);
void func_0208f394(...);
void func_0208f4bc(...);
void func_0208f5c4(...);
void func_0208f67c(...);
void func_020b5904(...);
extern TransferQueue data_02100ee8;
extern Sprites data_021012b4;
extern u8 data_02102d5c[];
extern u8 data_02105024[];
extern u8 data_0210ac48[];

static inline void Push(void *job) {
    if (job != NULL) {
        job = (u8 *) job + 0xC;
    }
    func_02007dc8(&data_02100ee8, job);
}

s32 func_020610b0(Notebook *self) {
    s32 result = 0;

    if (self->closed != 0) {
        return 2;
    }
    self->update();
    func_020b5904(&data_021012b4);
    data_021012b4.enabled = 0;
    if (self->wait > 0) {
        self->wait--;
        return 0;
    }
    switch (self->state) {
        case 0:
            func_02061e40(self);
            if (self->count >= 3) {
                func_0208f394(data_0210ac48, 0x30, self->slot, 0, self->left);
                func_0208f394(data_0210ac48, 0x31, self->slot, 0, self->right);
                func_0208f4bc(data_0210ac48, 0x30, self->slot, 0x50, 0, 0x80000000, -1);
                func_0208f4bc(data_0210ac48, 0x31, self->slot, 0x50, 0xE0, 0x80000000, -1);
            }
            self->state = 2;
            func_0208bc80(data_02105024, 0, 1, 2);
            func_0208bbfc(data_02105024, 0, 0);
            func_02061840(self);
            func_02061970(self);
            func_02061914(self);
            break;
        case 1:
            if (data_02100ee8.busy == 0) {
                Push(self);
            }
            break;
        case 2:
            func_02050b04(data_02102d5c, 0, -12, 10);
            func_02050b04(data_02102d5c, 1, -12, 10);
            self->state = 3;
        case 3:
            if (func_02051120(data_02102d5c, 0) != 0 && func_02051120(data_02102d5c, 1) != 0) {
                self->state = 4;
            }
            break;
        case 4:
            data_021012b4.enabled = 1;
            func_02061410(self);
            break;
        case 5:
            self->state = 6;
            func_02050b04(data_02102d5c, 0, 0, 10);
            func_02050b04(data_02102d5c, 1, 0, 10);
            break;
        case 6:
            if (func_02051120(data_02102d5c, 0) != 0 && func_02051120(data_02102d5c, 1) != 0) {
                if (self->count >= 3) {
                    func_0208f5c4(data_0210ac48, 0x30, self->slot);
                    func_0208f5c4(data_0210ac48, 0x31, self->slot);
                    func_0208f67c(data_0210ac48, 0x30, self->slot);
                    func_0208f67c(data_0210ac48, 0x31, self->slot);
                }
                result = 2;
            }
            break;
    }
    func_0204e3f4(data_02102d5c);
    return result;
}
}
