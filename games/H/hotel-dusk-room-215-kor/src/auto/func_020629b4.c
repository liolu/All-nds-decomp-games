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

s32 func_02050dbc();
void func_020507a0();
s32 func_0205935c();
void func_020636e0();
void func_02063730();
void func_02082010();
s32 func_02082270();
void func_020825b4(void *self, s32 screen, s32 frames, f32 level, s32 arg4);
s32 func_02098c64();
void func_0209cc84();
void func_020b4f6c();
extern u8 data_020fdd3c[];
extern u8 data_020fe218[];
extern u8 data_020ffcc0[];
extern u8 data_02104afc[];
extern u8 data_0210c074[];

void func_020629b4(Scene *self) {
    switch (self->step) {
        case 0:
            func_020b4f6c(data_020fe218);
            if (func_0205935c(self->stage) == 0) {
                return;
            }
            self->step  = 2;
            self->timer = 0;
            func_020636e0(self);
            func_02063730(self);
            return;
        case 1:
            break;
        case 2:
            self->step = 3;
            func_02082010(data_0210c074, 0, 0x34, 3, 0, 1, 0);
            func_02082010(data_0210c074, 1, 0x30, 3, 0, 1, 0);
            func_020507a0(data_020ffcc0, 0, 0, 10);
            func_020507a0(data_020ffcc0, 1, 0, 10);
            if (func_02098c64(data_02104afc) != 0) {
                func_020825b4(data_0210c074, 0, 10, -16.0f, 1);
                return;
            }
            func_020825b4(data_0210c074, 0, 10, -16.0f, 1);
            return;
        case 3:
            if (func_02050dbc(data_020ffcc0, 0) == 0) {
                return;
            }
            if (func_02050dbc(data_020ffcc0, 1) != 0) {
                self->step = 4;
            }
            return;
        case 4:
            if (func_02082270(data_0210c074, 0) == 0) {
                return;
            }
            if (func_02082270(data_0210c074, 1) != 0) {
                self->step = 5;
            }
            return;
        case 5:
            if (self->ready != 0) {
                self->active = 1;
                if (self->chosen != 0) {
                    func_02063730(self);
                    self->state = 1;
                    self->step  = 2;
                    func_0209cc84(data_020fdd3c, self->stage);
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
