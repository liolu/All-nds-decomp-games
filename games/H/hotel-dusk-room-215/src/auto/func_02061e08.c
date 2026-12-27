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

s32 func_02050474();
void func_0204fe58();
s32 func_02058a04();
void func_02062b18();
void func_02062b68();
void func_020812f0();
s32 func_02081550();
void func_02081894(void *self, s32 screen, s32 frames, f32 level, s32 arg4);
s32 func_02097350();
void func_0209b1d8();
void func_020b37e0();
extern u8 data_020fd8fc[];
extern u8 data_020fddd4[];
extern u8 data_020ff87c[];
extern u8 data_021046b8[];
extern u8 data_0210bc08[];

void func_02061e08(Scene *self) {
    switch (self->step) {
        case 0:
            func_020b37e0(data_020fddd4);
            if (func_02058a04(self->stage) == 0) {
                return;
            }
            self->step  = 2;
            self->timer = 0;
            func_02062b18(self);
            func_02062b68(self);
            return;
        case 1:
            break;
        case 2:
            self->step = 3;
            func_020812f0(data_0210bc08, 0, 0x34, 3, 0, 1, 0);
            func_020812f0(data_0210bc08, 1, 0x30, 3, 0, 1, 0);
            func_0204fe58(data_020ff87c, 0, 0, 10);
            func_0204fe58(data_020ff87c, 1, 0, 10);
            if (func_02097350(data_021046b8) != 0) {
                func_02081894(data_0210bc08, 0, 10, -16.0f, 1);
                return;
            }
            func_02081894(data_0210bc08, 0, 10, -16.0f, 1);
            return;
        case 3:
            if (func_02050474(data_020ff87c, 0) == 0) {
                return;
            }
            if (func_02050474(data_020ff87c, 1) != 0) {
                self->step = 4;
            }
            return;
        case 4:
            if (func_02081550(data_0210bc08, 0) == 0) {
                return;
            }
            if (func_02081550(data_0210bc08, 1) != 0) {
                self->step = 5;
            }
            return;
        case 5:
            if (self->ready != 0) {
                self->active = 1;
                if (self->chosen != 0) {
                    func_02062b68(self);
                    self->state = 1;
                    self->step  = 2;
                    func_0209b1d8(data_020fd8fc, self->stage);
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
