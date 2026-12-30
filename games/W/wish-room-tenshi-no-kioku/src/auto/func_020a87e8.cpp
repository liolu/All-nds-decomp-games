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
void func_02005f1c(void *, s32);
void func_02005f64(void *);
s32 func_02009524(void *, s32);
s32 func_0200953c(void *, s32);
void func_02081740(void *, u8, s32, s32, f32, u16, s32);
s32 func_020819a0(void *, s32);
s32 func_020833ec(void *, s32, s32, const char *, const char *, Archive *);
s32 func_02083870(void *, s32, s16);
s32 func_0208394c(void *, s32, s32, s32, s32);
s32 func_020840a4(void *, s32, s16, s32, s32);
void func_020893b4(Camera *, s32, s32, s32);
void func_020893fc(Camera *, s32, s32, s32, s32);
void func_02089414(Camera *, s32);
void func_020894c4(Camera *, f32, f32);
void func_020a5afc(void);
void func_020a5bec(void);
s32 func_020a63a0(Command *, s16, s16, s16);
s32 func_020a63e8(Command *);
void func_020a64d8(Scene *);
extern const char data_020e26e8[];
extern const char data_020e2700[];
extern const char data_020fc940[];
extern const char data_020fc950[];
extern const char data_020fc960[];
extern const char data_020fc970[];
extern const char data_020fc980[];
extern const char data_020fc990[];
extern const char data_020fc9a0[];
extern const char data_020fc9b0[];
extern const char data_020fc9c0[];
extern const char data_020fc9d0[];
extern const char data_020fc9e0[];
extern u8 data_020fdd40[];
extern u8 data_020fde94[];
extern u8 data_020fea78[];
extern u8 data_0210bc88[];

s32 func_020a87e8(Scene *self) {
    switch (self->state) {
        case 0:
            func_020a64d8(self);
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
            func_020a5bec();
            func_020a5afc();
            func_02081740(data_0210bc88, 0, 0x3F, 2, -16.0f, 1, 0);
            func_020893b4(&self->camera, 0, 0, 0);
            func_020893fc(&self->camera, 0, 0, 0xFF, 0xBF);
            func_02089414(&self->camera, 0);
            func_020894c4(&self->camera, 0.5f, 5.0f);
            self->state++;
            break;
        case 2:
            func_02005f1c(data_020fde94, 3);
            func_02005f1c(data_020fde94, 1);
            func_02005f64(data_020fde94);
            func_01ff9880(&self->archive, data_020e2700, data_020e26e8);
            func_020833ec(data_020fea78, 8, 0, data_020fc940, 0, &self->archive);
            func_0208394c(data_020fea78, 8, 0, -1, -1);
            func_020833ec(data_020fea78, 8, 1, data_020fc950, 0, &self->archive);
            func_0208394c(data_020fea78, 8, 1, -1, -1);
            func_020833ec(data_020fea78, 7, 2, data_020fc960, 0, &self->archive);
            func_0208394c(data_020fea78, 7, 2, -1, -1);
            func_020833ec(data_020fea78, 7, 3, data_020fc970, 0, &self->archive);
            func_0208394c(data_020fea78, 7, 3, -1, -1);
            func_02005f64(data_020fde94);
            func_02081740(data_0210bc88, 0, 0x3F, 3, -16.0f, 30, 0);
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
            func_020840a4(data_020fea78, 8, 0, 1, 1);
            func_02083870(data_020fea78, 8, 0);
            func_020840a4(data_020fea78, 8, 1, 1, 1);
            func_02083870(data_020fea78, 8, 1);
            func_020833ec(data_020fea78, 8, 0, data_020fc980, 0, &self->archive);
            func_020833ec(data_020fea78, 8, 1, data_020fc990, 0, &self->archive);
            func_020a63a0(&self->command, 8, 0, 0);
            self->state++;
            break;
        case 5:
            if (func_020a63e8(&self->command) == 0) {
                break;
            }
            func_020a63a0(&self->command, 8, 1, 0);
            self->state++;
            break;
        case 6:
            if (func_020a63e8(&self->command) == 0) {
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
            func_020840a4(data_020fea78, 7, 2, 1, 1);
            func_02083870(data_020fea78, 7, 2);
            func_020840a4(data_020fea78, 7, 3, 1, 1);
            func_02083870(data_020fea78, 7, 3);
            func_020833ec(data_020fea78, 7, 2, data_020fc9a0, 0, &self->archive);
            func_020833ec(data_020fea78, 7, 3, data_020fc9b0, 0, &self->archive);
            func_020a63a0(&self->command, 7, 2, 0);
            self->state++;
        case 9:
            if (func_020a63e8(&self->command) == 0) {
                break;
            }
            func_020a63a0(&self->command, 7, 3, 0);
            self->state++;
            break;
        case 10:
            if (func_020a63e8(&self->command) == 0) {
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
            func_020840a4(data_020fea78, 8, 0, 1, 1);
            func_02083870(data_020fea78, 8, 0);
            func_020840a4(data_020fea78, 8, 1, 1, 1);
            func_02083870(data_020fea78, 8, 1);
            func_020833ec(data_020fea78, 8, 0, data_020fc9c0, 0, &self->archive);
            func_020833ec(data_020fea78, 8, 1, data_020fc9d0, 0, &self->archive);
            func_020a63a0(&self->command, 8, 0, 0);
            self->state++;
        case 13:
            if (func_020a63e8(&self->command) == 0) {
                break;
            }
            func_020a63a0(&self->command, 8, 1, 0);
            self->state++;
            break;
        case 14:
            if (func_020a63e8(&self->command) == 0) {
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
            func_020840a4(data_020fea78, 7, 2, 1, 1);
            func_02083870(data_020fea78, 7, 2);
            func_020840a4(data_020fea78, 7, 3, 1, 1);
            func_02083870(data_020fea78, 7, 3);
            func_020833ec(data_020fea78, 7, 4, data_020fc9e0, 0, &self->archive);
            func_020a63a0(&self->command, 7, 4, 0);
            self->state++;
            break;
        case 17:
            if (func_020a63e8(&self->command) == 0) {
                break;
            }
            self->scale = 1.0f;
            self->x     = 0.34f;
            self->y     = 0.9f;
            self->timer = 100;
            self->state++;
            break;
        case 18:
            if (func_0200953c(data_020fdd40, 5) != 0) {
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
            if (func_02009524(data_020fdd40, 1) != 0) {
                self->y += 0.01;
            }
            if (func_02009524(data_020fdd40, 0) != 0) {
                self->y -= 0.01;
            }
            if (func_02009524(data_020fdd40, 2) != 0) {
                self->x += 0.01;
            }
            if (func_02009524(data_020fdd40, 3) != 0) {
                self->x -= 0.01;
            }
            self->timer--;
            if (self->timer >= 0) {
                break;
            }
            func_02081740(data_0210bc88, 0, 0x3F, 2, 0.0f, 30, 0);
            self->state++;
            break;
        default:
            if (func_020819a0(data_0210bc88, 0) != 0) {
                return 0;
            }
            break;
    }
    return 1;
}
}
