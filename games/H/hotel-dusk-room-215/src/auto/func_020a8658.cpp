#include "m2c.h"

struct Camera {
    s32 unk_00[0x57];
};

struct Command {
    s32 unk_00[0xC];
};

struct Archive {
    u8 pad_00[0x110];
};

class Game {
public:
    virtual ~Game();
    virtual void start(s32 mode);
    virtual void finish();
    virtual s32 update();
};

struct Scene {
    void *vtable;
    Game *game;
    s16 state;
    s16 alphaA;
    s16 alphaB;
    s16 alphaC;
    s16 alphaD;
    s16 alphaE;
    s16 timer;
    u8 pad_16[0x1A];
    f32 x;
    f32 y;
    f32 scale;
    Camera camera;
    Command command;
    Archive archive;
};

extern "C" {
s32 func_01ff9880(Archive *, const char *, const char *);
void func_02005f34(void *, s32);
void func_02005f7c(void *);
s32 func_0200953c(void *, s32);
s32 func_02009554(void *, s32);
void func_020812f0(void *, u8, s32, s32, f32, u16, s32);
s32 func_02081550(void *, s32);
s32 func_02082f9c(void *, s32, s32, const char *, const char *, Archive *);
s32 func_02083420(void *, s32, s16);
s32 func_020834fc(void *, s32, s32, s32, s32);
s32 func_02083c54(void *, s32, s16, s32, s32);
void func_02088f64(Camera *, s32, s32, s32);
void func_02088fac(Camera *, s32, s32, s32, s32);
void func_02088fc4(Camera *, s32);
void func_02089074(Camera *, f32, f32);
void func_020a5af4(void);
void func_020a5be4(void);
s32 func_020a6398(Command *, s16, s16, s16);
s32 func_020a63e0(Command *);
void func_020a64d0(Scene *);
extern const char data_020e250c[];
extern const char data_020e2524[];
extern const char data_020fc124[];
extern const char data_020fc134[];
extern const char data_020fc144[];
extern const char data_020fc154[];
extern const char data_020fc164[];
extern const char data_020fc174[];
extern const char data_020fc184[];
extern const char data_020fc194[];
extern const char data_020fc1a4[];
extern const char data_020fc1b4[];
extern const char data_020fc1c4[];
extern u8 data_020fd840[];
extern u8 data_020fd994[];
extern u8 data_020fe578[];
extern u8 data_0210bc08[];

s32 func_020a8658(Scene *self) {
    switch (self->state) {
        case 0:
            func_020a64d0(self);
            self->game = 0;
            self->state++;
            break;
        case 1:
            if (self->game != 0) {
                if (self->game->update() != 3) {
                    break;
                }
                self->game->finish();
                delete self->game;
                self->game = 0;
            }
            func_020a5be4();
            func_020a5af4();
            func_020812f0(data_0210bc08, 0, 0x3F, 2, -16.0f, 1, 0);
            func_02088f64(&self->camera, 0, 0, 0);
            func_02088fac(&self->camera, 0, 0, 0xFF, 0xBF);
            func_02088fc4(&self->camera, 0);
            func_02089074(&self->camera, 0.5f, 5.0f);
            self->state++;
            break;
        case 2:
            func_02005f34(data_020fd994, 3);
            func_02005f34(data_020fd994, 1);
            func_02005f7c(data_020fd994);
            func_01ff9880(&self->archive, data_020e2524, data_020e250c);
            func_02082f9c(data_020fe578, 8, 0, data_020fc124, 0, &self->archive);
            func_020834fc(data_020fe578, 8, 0, -1, -1);
            func_02082f9c(data_020fe578, 8, 1, data_020fc134, 0, &self->archive);
            func_020834fc(data_020fe578, 8, 1, -1, -1);
            func_02082f9c(data_020fe578, 7, 2, data_020fc144, 0, &self->archive);
            func_020834fc(data_020fe578, 7, 2, -1, -1);
            func_02082f9c(data_020fe578, 7, 3, data_020fc154, 0, &self->archive);
            func_020834fc(data_020fe578, 7, 3, -1, -1);
            func_02005f7c(data_020fd994);
            func_020812f0(data_0210bc08, 0, 0x3F, 3, -16.0f, 30, 0);
            self->alphaA = 31;
            self->alphaC = 31;
            self->alphaB = 0;
            self->alphaD = 0;
            self->timer  = 50;
            self->state++;
            break;
        case 3:
            self->timer--;
            if (self->timer >= 0) {
                break;
            }
            self->state++;
            break;
        case 4:
            self->alphaA--;
            self->alphaC--;
            self->alphaB++;
            self->alphaD++;
            if (self->alphaB < 31 && self->alphaD < 31) {
                break;
            }
            func_02083c54(data_020fe578, 8, 0, 1, 1);
            func_02083420(data_020fe578, 8, 0);
            func_02083c54(data_020fe578, 8, 1, 1, 1);
            func_02083420(data_020fe578, 8, 1);
            func_02082f9c(data_020fe578, 8, 0, data_020fc164, 0, &self->archive);
            func_02082f9c(data_020fe578, 8, 1, data_020fc174, 0, &self->archive);
            func_020a6398(&self->command, 8, 0, 0);
            self->state++;
            break;
        case 5:
            if (func_020a63e0(&self->command) == 0) {
                break;
            }
            func_020a6398(&self->command, 8, 1, 0);
            self->state++;
            break;
        case 6:
            if (func_020a63e0(&self->command) == 0) {
                break;
            }
            self->timer = 50;
            self->state++;
            break;
        case 7:
            self->timer--;
            if (self->timer >= 0) {
                break;
            }
            self->state++;
            break;
        case 8:
            if (self->alphaA < 31) {
                self->alphaA++;
            }
            if (self->alphaA < 31) {
                self->alphaC++;
            }
            if (self->alphaB > 0) {
                self->alphaB--;
            }
            if (self->alphaD > 0) {
                self->alphaD--;
            }
            if (self->timer++ < 40) {
                break;
            }
            func_02083c54(data_020fe578, 7, 2, 1, 1);
            func_02083420(data_020fe578, 7, 2);
            func_02083c54(data_020fe578, 7, 3, 1, 1);
            func_02083420(data_020fe578, 7, 3);
            func_02082f9c(data_020fe578, 7, 2, data_020fc184, 0, &self->archive);
            func_02082f9c(data_020fe578, 7, 3, data_020fc194, 0, &self->archive);
            func_020a6398(&self->command, 7, 2, 0);
            self->state++;
        case 9:
            if (func_020a63e0(&self->command) == 0) {
                break;
            }
            func_020a6398(&self->command, 7, 3, 0);
            self->state++;
            break;
        case 10:
            if (func_020a63e0(&self->command) == 0) {
                break;
            }
            self->timer = 50;
            self->state++;
            break;
        case 11:
            self->timer--;
            if (self->timer >= 0) {
                break;
            }
            self->state++;
            break;
        case 12:
            self->alphaA--;
            self->alphaC--;
            self->alphaB++;
            self->alphaD++;
            if (self->alphaB < 31 && self->alphaD < 31) {
                break;
            }
            func_02083c54(data_020fe578, 8, 0, 1, 1);
            func_02083420(data_020fe578, 8, 0);
            func_02083c54(data_020fe578, 8, 1, 1, 1);
            func_02083420(data_020fe578, 8, 1);
            func_02082f9c(data_020fe578, 8, 0, data_020fc1a4, 0, &self->archive);
            func_02082f9c(data_020fe578, 8, 1, data_020fc1b4, 0, &self->archive);
            func_020a6398(&self->command, 8, 0, 0);
            self->state++;
        case 13:
            if (func_020a63e0(&self->command) == 0) {
                break;
            }
            func_020a6398(&self->command, 8, 1, 0);
            self->state++;
            break;
        case 14:
            if (func_020a63e0(&self->command) == 0) {
                break;
            }
            self->timer = 50;
            self->state++;
            break;
        case 15:
            self->timer--;
            if (self->timer >= 0) {
                break;
            }
            self->state++;
            break;
        case 16:
            self->alphaA++;
            self->alphaC++;
            self->alphaB--;
            self->alphaD--;
            if (self->alphaA < 31 && self->alphaC < 31) {
                break;
            }
            func_02083c54(data_020fe578, 7, 2, 1, 1);
            func_02083420(data_020fe578, 7, 2);
            func_02083c54(data_020fe578, 7, 3, 1, 1);
            func_02083420(data_020fe578, 7, 3);
            func_02082f9c(data_020fe578, 7, 4, data_020fc1c4, 0, &self->archive);
            func_020a6398(&self->command, 7, 4, 0);
            self->state++;
            break;
        case 17:
            if (func_020a63e0(&self->command) == 0) {
                break;
            }
            self->scale = 1.0f;
            self->x     = 0.34f;
            self->y     = 0.9f;
            self->timer = 100;
            self->state++;
            break;
        case 18:
            if (func_02009554(data_020fd840, 5) != 0) {
                self->scale  = 1.0f;
                self->x      = 0.34f;
                self->y      = 0.9f;
                self->alphaE = 0;
            }
            if (self->scale > 0.5f) {
                self->scale -= 0.005;
                self->x -= 0.0003f;
                self->y -= 0.0088f;
            }
            if (self->alphaE < 31) {
                self->alphaE++;
            }
            if (func_0200953c(data_020fd840, 1) != 0) {
                self->y += 0.01;
            }
            if (func_0200953c(data_020fd840, 0) != 0) {
                self->y -= 0.01;
            }
            if (func_0200953c(data_020fd840, 2) != 0) {
                self->x += 0.01;
            }
            if (func_0200953c(data_020fd840, 3) != 0) {
                self->x -= 0.01;
            }
            self->timer--;
            if (self->timer >= 0) {
                break;
            }
            func_020812f0(data_0210bc08, 0, 0x3F, 2, 0.0f, 30, 0);
            self->state++;
            break;
        default:
            if (func_02081550(data_0210bc08, 0) != 0) {
                return 0;
            }
            break;
    }
    return 1;
}
}
