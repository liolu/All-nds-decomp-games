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

s32 func_02051120();
void func_02050b04();
s32 func_020596b8();
void func_02063a08();
void func_02063a58();
void func_02082b04();
s32 func_02082d64();
void func_020830a8(void *self, s32 screen, s32 frames, f32 level, s32 arg4);
s32 func_02098d00();
void func_0209cd1c();
void func_020b57bc();
extern u8 data_02100ddc[];
extern u8 data_021012b4[];
extern u8 data_02102d5c[];
extern u8 data_02107b98[];
extern u8 data_0210f110[];

void func_02062cdc(Scene *self) {
    switch (self->step) {
        case 0:
            func_020b57bc(data_021012b4);
            if (func_020596b8(self->stage) == 0) {
                return;
            }
            self->step  = 2;
            self->timer = 0;
            func_02063a08(self);
            func_02063a58(self);
            return;
        case 1:
            break;
        case 2:
            self->step = 3;
            func_02082b04(data_0210f110, 0, 0x34, 3, 0, 1, 0);
            func_02082b04(data_0210f110, 1, 0x30, 3, 0, 1, 0);
            func_02050b04(data_02102d5c, 0, 0, 10);
            func_02050b04(data_02102d5c, 1, 0, 10);
            if (func_02098d00(data_02107b98) != 0) {
                func_020830a8(data_0210f110, 0, 10, -16.0f, 1);
                return;
            }
            func_020830a8(data_0210f110, 0, 10, -16.0f, 1);
            return;
        case 3:
            if (func_02051120(data_02102d5c, 0) == 0) {
                return;
            }
            if (func_02051120(data_02102d5c, 1) != 0) {
                self->step = 4;
            }
            return;
        case 4:
            if (func_02082d64(data_0210f110, 0) == 0) {
                return;
            }
            if (func_02082d64(data_0210f110, 1) != 0) {
                self->step = 5;
            }
            return;
        case 5:
            if (self->ready != 0) {
                self->active = 1;
                if (self->chosen != 0) {
                    func_02063a58(self);
                    self->state = 1;
                    self->step  = 2;
                    func_0209cd1c(data_02100ddc, self->stage);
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
