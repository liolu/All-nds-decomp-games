#include "m2c.h"

typedef struct {
    u8 pad_00[0x15C];
} Camera;

typedef struct {
    u8 pad_00[0x110];
} Archive;

typedef struct {
    u8 pad_00[0xA];
    s16 lineTime;
    const char *name;
    u8 pad_10[0x10];
} Text;

typedef struct {
    void *vtable;
    s16 state;
    s16 timer;
    Camera camera;
    Archive archive;
    s16 duration;
    s16 upperCount;
    s16 lowerCount;
    u8 pad_27A[0x22];
    Text *upper;
    Text *lower;
} Scene;

s32 func_01ff9880(Archive *, const char *, const char *);
void func_02005f48(void *, s32);
void func_02009f2c(void *, s32);
void func_0200a060(void *, s32, s32);
void func_020812f0(void *, u8, s32, s32, f32, u16, s32);
s32 func_02081550(void *, s32);
s32 func_02082f9c(void *, s32, s16, const char *, const char *, Archive *);
s32 func_020834fc(void *, s32, s16, s32, s32);
void func_02088f64(Camera *, s32, s32, s32);
void func_02088fac(Camera *, s32, s32, s32, s32);
void func_02088fc4(Camera *, s32);
void func_02089074(Camera *, f32, f32);
void func_020a64d0(void *);
void func_020d0218(char *, const char *, ...);
extern const char data_020e253c[];
extern const char data_020e2554[];
extern const char data_020fc340[];
extern u8 data_020fd994[];
extern u8 data_020fdc60[];
extern u8 data_020fe578[];
extern u8 data_0210bc08[];

s32 func_020ad634(Scene *self) {
    switch (self->state) {
        case 0: {
            char name[16];
            const char *format;
            s32 i;
            func_02088f64(&self->camera, 0, 0, 0);
            func_02088fac(&self->camera, 0, 0, 0xFF, 0xBF);
            func_02088fc4(&self->camera, 0);
            func_02089074(&self->camera, 0.5f, 5.0f);
            func_020a64d0(self);
            func_02005f48(data_020fd994, 0);
            func_01ff9880(&self->archive, data_020e2554, data_020e253c);
            format = data_020fc340;
            for (i = 0; i < self->upperCount; i = (s16) (i + 1)) {
                func_020d0218(name, format, self->upper[i].name);
                func_02082f9c(data_020fe578, 6, i, name, 0, &self->archive);
                func_020834fc(data_020fe578, 6, i, -1, -1);
            }
            for (i = 0; i < self->lowerCount; i = (s16) (i + 1)) {
                func_020d0218(name, format, self->lower[i].name, i + 1);
                func_02082f9c(data_020fe578, 7, i, name, 0, &self->archive);
                func_020834fc(data_020fe578, 7, i, -1, -1);
            }
            func_020812f0(data_0210bc08, 0, 0x3F, 3, -16.0f, 30, 0);
            func_0200a060(data_020fdc60, 0, 0x48);
            self->timer = 1;
            self->state++;
            break;
        }
        case 1:
            if (self->timer < self->duration) {
                s32 hit = 0;
                s32 i;
                for (i = 0; i < self->upperCount; i = (s16) (i + 1)) {
                    if (self->timer % self->upper[i].lineTime == 0) {
                        hit = 1;
                        break;
                    }
                }
                if (hit == 0) {
                    for (i = 0; i < self->lowerCount; i = (s16) (i + 1)) {
                        if (self->timer % self->lower[i].lineTime == 0) {
                            hit = 1;
                            break;
                        }
                    }
                }
                if (hit != 0) {
                    func_02009f2c(data_020fdc60, 1);
                }
            }
            self->timer++;
            if (self->timer >= self->duration + 50) {
                func_020812f0(data_0210bc08, 0, 0x3F, 2, 0.0f, 30, 0);
                self->state++;
            }
            break;
        case 2:
            if (func_02081550(data_0210bc08, 0) == 0) {
                break;
            }
            self->state++;
        default:
            self->timer = 0;
            self->state = 0;
            return 0;
    }
    return 1;
}
