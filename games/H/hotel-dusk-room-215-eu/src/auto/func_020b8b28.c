#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s32 unk_0;
    u8 fader[0x5DA];
    s16 unk_5DE;
    s16 state;
    s16 timer;
    u8 pad_5E4[0x198];
    u8 unk_77C;
    u8 pad_77D[3];
    s32 frames;
    s32 shift;
    s32 unk_788;
    f32 distance;
    s32 unk_790;
    f32 unk_794;
    f32 unk_798;
} Scene;

s32 func_01ff89dc(f32);
s32 func_01ff8a7c(f32);
s32 func_020098f0();
void func_0200a0f4();
void func_0200b03c();
void func_02027f04();
void func_02082b04(void *, s32, s32, s32, f32, s32, s32);
s32 func_02082d64();
s32 func_02098d00();
void func_0209a0c8();
Vec3 *func_020a10fc(s32);
f32 func_020a1108(s32);
void func_020a11f8(s32, Vec3 *, f32);
s32 func_020b8730();
void func_020b8754();
extern s32 data_02100d0c[];
extern const char data_02107b98[];
extern const char data_0210f110[];
extern u8 data_02101140[];
extern u8 data_02101140[];
extern u8 data_02100d3a[];
extern u8 data_0210026c[];

s32 func_020b8b28(Scene *self) {
    Vec3 pos;
    f32 angle;
    s32 dx;
    s32 dz;
    s32 done;

    pos   = *func_020a10fc(func_020b8730(self));
    angle = func_020a1108(func_020b8730(self));
    dx    = func_01ff89dc(angle) >> self->shift;
    dz    = func_01ff8a7c(angle) >> self->shift;
    switch (self->state) {
        case 0:
            self->shift    = 8;
            self->distance = 0.0f;
            self->frames   = 0;
            self->state++;
            break;
        case 1:
            self->unk_794 += 0.01f * (0.0f - self->unk_794);
            self->unk_798 += 0.01f * (-1.0f - self->unk_798);
            if (self->timer == -1) {
                self->frames++;
            }
            pos.z -= 0x16;
            if (pos.z <= 0x98) {
                self->state++;
                self->shift = 0;
            }
            break;
        case 2:
            done = 1;
            if (func_02098d00(data_02107b98) != 0 && func_02082d64(data_0210f110, 0) == 0) {
                done = 0;
            }
            if (done != 0) {
                self->state++;
            }
            break;
        case 3:
            if (func_020098f0(data_02100d3a, data_0210026c) != 0) {
                func_0200a0f4(data_02101140, 0, 0x33);
                func_0200b03c(data_02100d0c, 1);
                func_02027f04(self->fader, 0);
                self->timer = 0;
                self->state++;
            }
            break;
        case 4:
            self->distance += 1.0f;
            pos.z -= 1;
            if (self->distance > 40.0f) {
                self->state++;
                self->shift = 5;
                func_02082b04(data_0210f110, 0, 0x3F, 2, 0.0f, 0x64, 0);
            }
            break;
        case 5:
            if (self->distance < 180.0f) {
                self->distance += 2.0f;
            }
            pos.x += dx;
            pos.z -= self->shift;
            self->shift++;
            if (func_02082d64(data_0210f110, 0) != 0) {
                func_020b8754(self, 0);
                self->state += 3;
            }
            break;
        case 6:
            func_02082b04(data_0210f110, 0, 0x3F, 2, 16.0f, 0xC8, 0);
            self->state++;
            break;
        case 7:
            if (func_02082d64(data_0210f110, 0) != 0) {
                self->state++;
            }
            break;
        default:
            self->state    = 0;
            self->distance = 0.0f;
            return 1;
    }
    func_020a11f8(func_020b8730(self), &pos, angle);
    return 0;
}
