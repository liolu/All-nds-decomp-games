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

s32 func_02007904();
void func_02007910();
void func_0204da1c();
void func_0204dcec();
void func_02051fcc(Renderer *self, void *stage);
void func_020598c8();
void func_02088d84();
void func_02088ef4();
void func_020895f4();
extern TransferQueue data_020fda08;
extern u8 data_020ff87c[];

static inline void SwapBuffers(void) {
    u16 enabled = *(volatile u16 *) 0x04000208;

    *(volatile u16 *) 0x04000208 = 0;
    *(volatile u32 *) 0x04000540 = 1;
    *(volatile u16 *) 0x04000208;
    *(volatile u16 *) 0x04000208 = enabled;
}

void func_02064144(Scene *self) {
    if (self->playing != 0) {
        Renderer renderer;

        func_02051fcc(&renderer, data_020ff87c);
        func_020895f4(&renderer);
        func_02088ef4(&renderer);
        *(volatile u16 *) 0x04000060 &= 0xCFFB;
        *(volatile u16 *) 0x04000060 = (*(volatile u16 *) 0x04000060 & ~0x3000) | 8;
        if (func_02007904(&data_020fda08) == 1) {
            *(volatile u32 *) 0x040004A8 = 0x5ED30000;
            func_02088d84(self->movie, (u32) (self->time / 4.0f), 5);
        } else {
            *(volatile u32 *) 0x040004A8 = 0x5ED34000;
            func_02088d84(self->movie, (u32) (self->time / 4.0f), 5);
        }
        self->time += 1.0f;
        if (self->time > 76.0f) {
            self->time = 76.0f;
        }
        SwapBuffers();
        data_020fda08.swapped = 1;
        return;
    }
    if (self->state == 4) {
        return;
    }
    func_0204da1c(data_020ff87c, 0);
    func_0204dcec(data_020ff87c);
    if (self->stage != NULL) {
        func_020598c8(self->stage);
    }
    func_02007910(&data_020fda08);
}
