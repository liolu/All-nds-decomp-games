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

typedef enum {
    STEP_BACK = -1,
    STEP_NONE
} Step;

s32 func_01ff89dc(f32);
s32 func_01ff8a7c(f32);
s32 func_0200985c();
void func_0200a060();
void func_02026e68();
void func_020812f0(void *, s32, s32, s32, f32, s32, s32);
s32 func_02081550();
s32 func_02097350();
void func_0209a0c0();
Vec3 *func_0209f5b8(s32);
f32 func_0209f5c4(s32);
void func_0209f6b4(s32, Vec3 *, f32);
s32 func_020b6644();
void func_020b6668();
extern s32 data_020fccd8[];
extern const char data_020fcf28[];
extern const char data_020fcf38[];
extern u8 data_020fd85a[];
extern u8 data_020fdc60[];
extern u8 data_021046b8[];
extern u8 data_0210bc08[];

s32 func_020b6a84(Scene *self) {
    Vec3 pos;
    f32 angle;
    s32 dx;
    s32 dz;
    s32 done;
    Step step;

    pos   = *func_0209f5b8(func_020b6644(self));
    angle = func_0209f5c4(func_020b6644(self));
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
                step = STEP_BACK;
                self->frames++;
                dz += self->frames / 8;
                if (dz > 0) {
                    dz = step;
                }
                func_0209a0c0(data_020fcf28);
            }
            func_0209a0c0(data_020fcf38, dx, dz);
            pos.z -= 0x16;
            if (pos.z <= 0x98) {
                self->state++;
                self->shift = 0;
            }
            break;
        case 2:
            done = 1;
            if (func_02097350(data_021046b8) != 0 && func_02081550(data_0210bc08, 0) == 0) {
                done = 0;
            }
            if (done != 0) {
                self->state++;
            }
            break;
        case 3:
            if (func_0200985c(data_020fd85a, data_020fccd8) != 0) {
                func_0200a060(data_020fdc60, 0, 0x33);
                func_02026e68(self->fader, 0);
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
                func_020812f0(data_0210bc08, 0, 0x3F, 2, 0.0f, 0x64, 0);
            }
            break;
        case 5:
            self->distance += 2.0f;
            pos.x += dx;
            pos.z -= self->shift;
            self->shift++;
            if (func_02081550(data_0210bc08, 0) != 0) {
                func_020b6668(self, 0);
                self->state += 3;
            }
            break;
        case 6:
            func_020812f0(data_0210bc08, 0, 0x3F, 2, 16.0f, 0xC8, 0);
            self->state++;
            break;
        case 7:
            if (func_02081550(data_0210bc08, 0) != 0) {
                self->state++;
            }
            break;
        default:
            self->state    = 0;
            self->distance = 0.0f;
            return 1;
    }
    func_0209f6b4(func_020b6644(self), &pos, angle);
    return 0;
}
