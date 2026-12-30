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
void func_02005fc8(void *, s32);
void func_02006010(void *);
s32 func_020095d0(void *, s32);
s32 func_020095e8(void *, s32);
void func_02082b04(void *, u8, s32, s32, f32, u16, s32);
s32 func_02082d64(void *, s32);
s32 func_020847b0(void *, s32, s32, const char *, const char *, Archive *);
s32 func_02084c34(void *, s32, s16);
s32 func_02084d10(void *, s32, s32, s32, s32);
s32 func_02085468(void *, s32, s16, s32, s32);
void func_0208a778(Camera *, s32, s32, s32);
void func_0208a7c0(Camera *, s32, s32, s32, s32);
void func_0208a7d8(Camera *, s32);
void func_0208a888(Camera *, f32, f32);
void func_020a7638(void);
void func_020a7728(void);
s32 func_020a7edc(Command *, s16, s16, s16);
s32 func_020a7f24(Command *);
void func_020a8014(Scene *);
extern const char data_020e5204[];
extern const char data_020e521c[];
extern const char data_020ff508[];
extern const char data_020ff518[];
extern const char data_020ff528[];
extern const char data_020ff538[];
extern const char data_020ff548[];
extern const char data_020ff558[];
extern const char data_020ff568[];
extern const char data_020ff578[];
extern const char data_020ff588[];
extern const char data_020ff598[];
extern const char data_020ff5a8[];
extern u8 data_02100d20[];
extern u8 data_02100e74[];
extern u8 data_02101a58[];
extern u8 data_0210f110[];

s32 func_020aa324(Scene *self) {
    switch (self->state) {
        case 0:
            func_020a8014(self);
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
            func_020a7728();
            func_020a7638();
            func_02082b04(data_0210f110, 0, 0x3F, 2, -16.0f, 1, 0);
            func_0208a778(&self->camera, 0, 0, 0);
            func_0208a7c0(&self->camera, 0, 0, 0xFF, 0xBF);
            func_0208a7d8(&self->camera, 0);
            func_0208a888(&self->camera, 0.5f, 5.0f);
            self->state++;
            break;
        case 2:
            func_02005fc8(data_02100e74, 3);
            func_02005fc8(data_02100e74, 1);
            func_02006010(data_02100e74);
            func_01ff9880(&self->archive, data_020e521c, data_020e5204);
            func_020847b0(data_02101a58, 8, 0, data_020ff508, 0, &self->archive);
            func_02084d10(data_02101a58, 8, 0, -1, -1);
            func_020847b0(data_02101a58, 8, 1, data_020ff518, 0, &self->archive);
            func_02084d10(data_02101a58, 8, 1, -1, -1);
            func_020847b0(data_02101a58, 7, 2, data_020ff528, 0, &self->archive);
            func_02084d10(data_02101a58, 7, 2, -1, -1);
            func_020847b0(data_02101a58, 7, 3, data_020ff538, 0, &self->archive);
            func_02084d10(data_02101a58, 7, 3, -1, -1);
            func_02006010(data_02100e74);
            func_02082b04(data_0210f110, 0, 0x3F, 3, -16.0f, 30, 0);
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
            func_02085468(data_02101a58, 8, 0, 1, 1);
            func_02084c34(data_02101a58, 8, 0);
            func_02085468(data_02101a58, 8, 1, 1, 1);
            func_02084c34(data_02101a58, 8, 1);
            func_020847b0(data_02101a58, 8, 0, data_020ff548, 0, &self->archive);
            func_020847b0(data_02101a58, 8, 1, data_020ff558, 0, &self->archive);
            func_020a7edc(&self->command, 8, 0, 0);
            self->state++;
            break;
        case 5:
            if (func_020a7f24(&self->command) == 0) {
                break;
            }
            func_020a7edc(&self->command, 8, 1, 0);
            self->state++;
            break;
        case 6:
            if (func_020a7f24(&self->command) == 0) {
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
            func_02085468(data_02101a58, 7, 2, 1, 1);
            func_02084c34(data_02101a58, 7, 2);
            func_02085468(data_02101a58, 7, 3, 1, 1);
            func_02084c34(data_02101a58, 7, 3);
            func_020847b0(data_02101a58, 7, 2, data_020ff568, 0, &self->archive);
            func_020847b0(data_02101a58, 7, 3, data_020ff578, 0, &self->archive);
            func_020a7edc(&self->command, 7, 2, 0);
            self->state++;
        case 9:
            if (func_020a7f24(&self->command) == 0) {
                break;
            }
            func_020a7edc(&self->command, 7, 3, 0);
            self->state++;
            break;
        case 10:
            if (func_020a7f24(&self->command) == 0) {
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
            func_02085468(data_02101a58, 8, 0, 1, 1);
            func_02084c34(data_02101a58, 8, 0);
            func_02085468(data_02101a58, 8, 1, 1, 1);
            func_02084c34(data_02101a58, 8, 1);
            func_020847b0(data_02101a58, 8, 0, data_020ff588, 0, &self->archive);
            func_020847b0(data_02101a58, 8, 1, data_020ff598, 0, &self->archive);
            func_020a7edc(&self->command, 8, 0, 0);
            self->state++;
        case 13:
            if (func_020a7f24(&self->command) == 0) {
                break;
            }
            func_020a7edc(&self->command, 8, 1, 0);
            self->state++;
            break;
        case 14:
            if (func_020a7f24(&self->command) == 0) {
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
            func_02085468(data_02101a58, 7, 2, 1, 1);
            func_02084c34(data_02101a58, 7, 2);
            func_02085468(data_02101a58, 7, 3, 1, 1);
            func_02084c34(data_02101a58, 7, 3);
            func_020847b0(data_02101a58, 7, 4, data_020ff5a8, 0, &self->archive);
            func_020a7edc(&self->command, 7, 4, 0);
            self->state++;
            break;
        case 17:
            if (func_020a7f24(&self->command) == 0) {
                break;
            }
            self->scale = 1.0f;
            self->x     = 0.34f;
            self->y     = 0.9f;
            self->timer = 100;
            self->state++;
            break;
        case 18:
            if (func_020095e8(data_02100d20, 5) != 0) {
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
            if (func_020095d0(data_02100d20, 1) != 0) {
                self->y += 0.01;
            }
            if (func_020095d0(data_02100d20, 0) != 0) {
                self->y -= 0.01;
            }
            if (func_020095d0(data_02100d20, 2) != 0) {
                self->x += 0.01;
            }
            if (func_020095d0(data_02100d20, 3) != 0) {
                self->x -= 0.01;
            }
            self->timer--;
            if (self->timer >= 0) {
                break;
            }
            func_02082b04(data_0210f110, 0, 0x3F, 2, 0.0f, 30, 0);
            self->state++;
            break;
        default:
            if (func_02082d64(data_0210f110, 0) != 0) {
                return 0;
            }
            break;
    }
    return 1;
}
}
