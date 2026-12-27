#include "m2c.h"

typedef struct {
    u8 pad_00[0x18C];
} Camera;

typedef struct {
    u8 pad_00[0x110];
} Archive;

typedef struct {
    void *vtable;
    s16 state;
    s16 timer;
    Camera camera;
} Scene;

void func_01ff9878(Archive *);
void func_01ff987c(Archive *);
void func_01ff9880(Archive *, const char *, const char *);
void func_01ff98f8(Archive *);
s32 func_02009554(void *, s32);
void func_0204cf7c(void *, s32);
void func_0204cfc4(void *, s32);
void func_020812f0(void *, u8, s32, s32, f32, u16, s32);
s32 func_02081550(void *, s32);
void func_02082f9c(void *, s32, s32, const char *, const char *, Archive *);
void func_02083420(void *, s32, s16);
void func_020834fc(void *, s32, s32, s32, s32);
void func_02083c54(void *, s32, s16, s32, s32);
void func_02088f64(Camera *, s32, s32, s32);
void func_02088fac(Camera *, s32, s32, s32, s32);
void func_02088fc4(Camera *, s32);
void func_02089074(Camera *, f32, f32);
extern const char data_020fc050[];
extern const char data_020fc06c[];
extern const char data_020fc088[];
extern const char data_020fc094[];
extern const char data_020fc09c[];
extern u8 data_020fd840[];
extern u8 data_020fe578[];
extern u8 data_020ff87c[];
extern u8 data_0210bc08[];

s32 func_020a6b68(Scene *self) {
    switch (self->state) {
        case 0: {
            Archive archive;
            s32 i;
            func_02088f64(&self->camera, 0, 0, 0);
            func_02088fac(&self->camera, 0, 0, 0xFF, 0xBF);
            func_02088fc4(&self->camera, 0);
            func_02089074(&self->camera, 0.5f, 5.0f);
            for (i = 0; i < 2; i++) {
                func_0204cf7c(data_020ff87c, i);
                func_0204cfc4(data_020ff87c, i);
            }
            func_01ff9878(&archive);
            func_01ff9880(&archive, data_020fc050, data_020fc06c);
            func_02082f9c(data_020fe578, 8, 0, data_020fc088, data_020fc094, &archive);
            func_02082f9c(data_020fe578, 8, 1, data_020fc09c, data_020fc094, &archive);
            func_020834fc(data_020fe578, 8, 0, -1, -1);
            func_020834fc(data_020fe578, 8, 1, -1, -1);
            func_01ff98f8(&archive);
            func_01ff987c(&archive);
            func_020812f0(data_0210bc08, 0, 0x3F, 3, -16.0f, 30, 0);
            self->state++;
            break;
        }
        case 1:
            self->timer++;
            if (self->timer >= 31) {
                self->state++;
            }
            break;
        case 2:
            if (func_02009554(data_020fd840, 4) != 0) {
                func_020812f0(data_0210bc08, 0, 0x3F, 2, 0.0f, 30, 0);
                self->state++;
            } else {
                self->timer--;
                if (self->timer <= 0) {
                    self->state--;
                }
            }
            break;
        case 3:
            if (func_02081550(data_0210bc08, 0) != 0) {
                func_02083c54(data_020fe578, 8, 0, 1, 1);
                func_02083420(data_020fe578, 8, 0);
                func_02083c54(data_020fe578, 8, 1, 1, 1);
                func_02083420(data_020fe578, 8, 1);
                self->state++;
            }
            break;
        default:
            return 0;
    }
    return 1;
}
