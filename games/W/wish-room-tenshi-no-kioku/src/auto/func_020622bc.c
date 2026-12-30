#include "m2c.h"

typedef struct Scene {
    u8 pad_0[0x134];
    void *stage;
    s32 state;
    s32 step;
    u8 pad_140[0x14];
    s32 timer;
    u8 pad_158[0x18];
    s16 ready;
    s16 chosen;
    u8 pad_174[0x80];
    u8 active;
} Scene;

s32 func_020508f4();
void func_020502d8();
s32 func_02058e84();
void func_02062fcc();
void func_0206301c();
void func_02081740();
s32 func_020819a0();
void func_02081ce4(void *self, s32 screen, s32 frames, f32 level, s32 arg4);
s32 func_02097358();
void func_0209b1e0();
void func_020b3b0c();
extern u8 data_020fddfc[];
extern u8 data_020fe2d4[];
extern u8 data_020ffd7c[];
extern u8 data_02104738[];
extern u8 data_0210bc88[];

void func_020622bc(Scene *self) {
    switch (self->step) {
        case 0:
            func_020b3b0c(data_020fe2d4);
            if (func_02058e84(self->stage) == 0) {
                return;
            }
            self->step  = 2;
            self->timer = 0;
            func_02062fcc(self);
            func_0206301c(self);
            return;
        case 1:
            break;
        case 2:
            self->step = 3;
            func_02081740(data_0210bc88, 0, 0x34, 3, 0, 1, 0);
            func_02081740(data_0210bc88, 1, 0x30, 3, 0, 1, 0);
            func_020502d8(data_020ffd7c, 0, 0, 10);
            func_020502d8(data_020ffd7c, 1, 0, 10);
            if (func_02097358(data_02104738) != 0) {
                func_02081ce4(data_0210bc88, 0, 10, -16.0f, 1);
                return;
            }
            func_02081ce4(data_0210bc88, 0, 10, -16.0f, 1);
            return;
        case 3:
            if (func_020508f4(data_020ffd7c, 0) == 0) {
                return;
            }
            if (func_020508f4(data_020ffd7c, 1) != 0) {
                self->step = 4;
            }
            return;
        case 4:
            if (func_020819a0(data_0210bc88, 0) == 0) {
                return;
            }
            if (func_020819a0(data_0210bc88, 1) != 0) {
                self->step = 5;
            }
            return;
        case 5:
            if (self->ready != 0) {
                self->active = 1;
                if (self->chosen != 0) {
                    func_0206301c(self);
                    self->state = 1;
                    self->step  = 2;
                    func_0209b1e0(data_020fddfc, self->stage);
                    return;
                }
                self->state = 1;
                self->step  = 0;
                return;
            }
            self->state = 3;
            self->step  = 4;
            break;
    }
}
