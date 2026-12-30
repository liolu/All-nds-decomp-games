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

s32 func_020078ec();
void func_020078f8();
void func_0204de9c();
void func_0204e16c();
void func_0205244c(Renderer *self, void *stage);
void func_02059d48();
void func_020891d4();
void func_02089344();
void func_02089a44();
extern TransferQueue data_020fdf08;
extern u8 data_020ffd7c[];

static inline void SwapBuffers(void) {
    u16 enabled = *(volatile u16 *) 0x04000208;

    *(volatile u16 *) 0x04000208 = 0;
    *(volatile u32 *) 0x04000540 = 1;
    *(volatile u16 *) 0x04000208;
    *(volatile u16 *) 0x04000208 = enabled;
}

void func_020645f8(Scene *self) {
    if (self->playing != 0) {
        Renderer renderer;

        func_0205244c(&renderer, data_020ffd7c);
        func_02089a44(&renderer);
        func_02089344(&renderer);
        *(volatile u16 *) 0x04000060 &= 0xCFFB;
        *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 8;
        if (func_020078ec(&data_020fdf08) == 1) {
            *(volatile u32 *) 0x040004A8 = 0x5ED30000;
            func_020891d4(self->movie, (u32) (self->time / 4.0f), 5);
        } else {
            *(volatile u32 *) 0x040004A8 = 0x5ED34000;
            func_020891d4(self->movie, (u32) (self->time / 4.0f), 5);
        }
        self->time += 1.0f;
        if (self->time > 76.0f) {
            self->time = 76.0f;
        }
        SwapBuffers();
        data_020fdf08.swapped = 1;
        return;
    }
    if (self->state == 4) {
        return;
    }
    func_0204de9c(data_020ffd7c, 0);
    func_0204e16c(data_020ffd7c);
    if (self->stage != NULL) {
        func_02059d48(self->stage);
    }
    func_020078f8(&data_020fdf08);
}
