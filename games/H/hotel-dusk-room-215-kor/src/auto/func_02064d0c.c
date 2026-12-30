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

s32 func_020078dc();
void func_020078e8();
void func_0204e318();
void func_0204e5e8();
void func_02052914(Renderer *self, void *stage);
void func_0205a220();
void func_02089aa4();
void func_02089c14();
void func_0208a314();
extern TransferQueue data_020fde48;
extern u8 data_020ffcc0[];

static inline void SwapBuffers(void) {
    u16 enabled = *(volatile u16 *) 0x04000208;

    *(volatile u16 *) 0x04000208 = 0;
    *(volatile u32 *) 0x04000540 = 1;
    *(volatile u16 *) 0x04000208;
    *(volatile u16 *) 0x04000208 = enabled;
}

void func_02064d0c(Scene *self) {
    if (self->playing != 0) {
        Renderer renderer;

        func_02052914(&renderer, data_020ffcc0);
        func_0208a314(&renderer);
        func_02089c14(&renderer);
        *(volatile u16 *) 0x04000060 &= 0xCFFB;
        *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 8;
        if (func_020078dc(&data_020fde48) == 1) {
            *(volatile u32 *) 0x040004A8 = 0x5ED30000;
            func_02089aa4(self->movie, (u32) (self->time / 4.0f), 5);
        } else {
            *(volatile u32 *) 0x040004A8 = 0x5ED34000;
            func_02089aa4(self->movie, (u32) (self->time / 4.0f), 5);
        }
        self->time += 1.0f;
        if (self->time > 76.0f) {
            self->time = 76.0f;
        }
        SwapBuffers();
        data_020fde48.swapped = 1;
        return;
    }
    if (self->state == 4) {
        return;
    }
    func_0204e318(data_020ffcc0, 0);
    func_0204e5e8(data_020ffcc0);
    if (self->stage != NULL) {
        func_0205a220(self->stage);
    }
    func_020078e8(&data_020fde48);
}
