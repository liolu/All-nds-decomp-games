#include "m2c.h"

typedef struct Scene {
    u8 pad_0[0x134];
    void *stage;
    s32 state;
    u8 pad_13C[0xBC];
    u8 movie[0xAC];
    u8 playing;
    u8 pad_2A5[3];
    f32 time;
} Scene;

typedef struct Renderer {
    u8 data[0x15C];
} Renderer;

typedef struct TransferQueue {
    u8 pad_0[0x35];
    u8 swapped;
} TransferQueue;

s32 func_02007998();
void func_020079a4();
void func_0204e684();
void func_0204e954();
void func_02052c78(Renderer *self, void *stage);
void func_0205a57c();
void func_0208a598();
void func_0208a708();
void func_0208ae08();
extern TransferQueue data_02100ee8;
extern u8 data_02102d5c[];

static inline void SwapBuffers(void) {
    u16 enabled = *(volatile u16 *) 0x04000208;

    *(volatile u16 *) 0x04000208 = 0;
    *(volatile u32 *) 0x04000540 = 1;
    *(volatile u16 *) 0x04000208;
    *(volatile u16 *) 0x04000208 = enabled;
}

void func_02065034(Scene *self) {
    if (self->playing != 0) {
        Renderer renderer;

        func_02052c78(&renderer, data_02102d5c);
        func_0208ae08(&renderer);
        func_0208a708(&renderer);
        *(volatile u16 *) 0x04000060 &= 0xCFFB;
        *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 8;
        if (func_02007998(&data_02100ee8) == 1) {
            *(volatile u32 *) 0x040004A8 = 0x5ED30000;
            func_0208a598(self->movie, (u32) (self->time / 4.0f), 5);
        } else {
            *(volatile u32 *) 0x040004A8 = 0x5ED34000;
            func_0208a598(self->movie, (u32) (self->time / 4.0f), 5);
        }
        self->time += 1.0f;
        if (self->time > 76.0f) {
            self->time = 76.0f;
        }
        SwapBuffers();
        data_02100ee8.swapped = 1;
        return;
    }
    if (self->state == 4) {
        return;
    }
    func_0204e684(data_02102d5c, 0);
    func_0204e954(data_02102d5c);
    if (self->stage != NULL) {
        func_0205a57c(self->stage);
    }
    func_020079a4(&data_02100ee8);
}
