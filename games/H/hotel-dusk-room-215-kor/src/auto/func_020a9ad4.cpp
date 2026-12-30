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
void func_02005f0c(void *, s32);
void func_02005f54(void *);
s32 func_02009514(void *, s32);
s32 func_0200952c(void *, s32);
void func_02082010(void *, u8, s32, s32, f32, u16, s32);
s32 func_02082270(void *, s32);
s32 func_02083cbc(void *, s32, s32, const char *, const char *, Archive *);
s32 func_02084140(void *, s32, s16);
s32 func_0208421c(void *, s32, s32, s32, s32);
s32 func_02084974(void *, s32, s16, s32, s32);
void func_02089c84(Camera *, s32, s32, s32);
void func_02089ccc(Camera *, s32, s32, s32, s32);
void func_02089ce4(Camera *, s32);
void func_02089d94(Camera *, f32, f32);
void func_020a6e18(void);
void func_020a6f08(void);
s32 func_020a768c(Command *, s16, s16, s16);
s32 func_020a76d4(Command *);
void func_020a77c4(Scene *);
extern const char data_020e3524[];
extern const char data_020e353c[];
extern const char data_020fc3f8[];
extern const char data_020fc408[];
extern const char data_020fc418[];
extern const char data_020fc428[];
extern const char data_020fc438[];
extern const char data_020fc448[];
extern const char data_020fc458[];
extern const char data_020fc468[];
extern const char data_020fc478[];
extern const char data_020fc488[];
extern const char data_020fc498[];
extern u8 data_020fdc80[];
extern u8 data_020fddd4[];
extern u8 data_020fe9bc[];
extern u8 data_0210c074[];

s32 func_020a9ad4(Scene *self) {
    switch (self->state) {
        case 0:
            func_020a77c4(self);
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
            func_020a6f08();
            func_020a6e18();
            func_02082010(data_0210c074, 0, 0x3F, 2, -16.0f, 1, 0);
            func_02089c84(&self->camera, 0, 0, 0);
            func_02089ccc(&self->camera, 0, 0, 0xFF, 0xBF);
            func_02089ce4(&self->camera, 0);
            func_02089d94(&self->camera, 0.5f, 5.0f);
            self->state++;
            break;
        case 2:
            func_02005f0c(data_020fddd4, 3);
            func_02005f0c(data_020fddd4, 1);
            func_02005f54(data_020fddd4);
            func_01ff9880(&self->archive, data_020e353c, data_020e3524);
            func_02083cbc(data_020fe9bc, 8, 0, data_020fc3f8, 0, &self->archive);
            func_0208421c(data_020fe9bc, 8, 0, -1, -1);
            func_02083cbc(data_020fe9bc, 8, 1, data_020fc408, 0, &self->archive);
            func_0208421c(data_020fe9bc, 8, 1, -1, -1);
            func_02083cbc(data_020fe9bc, 7, 2, data_020fc418, 0, &self->archive);
            func_0208421c(data_020fe9bc, 7, 2, -1, -1);
            func_02083cbc(data_020fe9bc, 7, 3, data_020fc428, 0, &self->archive);
            func_0208421c(data_020fe9bc, 7, 3, -1, -1);
            func_02005f54(data_020fddd4);
            func_02082010(data_0210c074, 0, 0x3F, 3, -16.0f, 30, 0);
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
            func_02084974(data_020fe9bc, 8, 0, 1, 1);
            func_02084140(data_020fe9bc, 8, 0);
            func_02084974(data_020fe9bc, 8, 1, 1, 1);
            func_02084140(data_020fe9bc, 8, 1);
            func_02083cbc(data_020fe9bc, 8, 0, data_020fc438, 0, &self->archive);
            func_02083cbc(data_020fe9bc, 8, 1, data_020fc448, 0, &self->archive);
            func_020a768c(&self->command, 8, 0, 0);
            self->state++;
            break;
        case 5:
            if (func_020a76d4(&self->command) == 0) {
                break;
            }
            func_020a768c(&self->command, 8, 1, 0);
            self->state++;
            break;
        case 6:
            if (func_020a76d4(&self->command) == 0) {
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
            func_02084974(data_020fe9bc, 7, 2, 1, 1);
            func_02084140(data_020fe9bc, 7, 2);
            func_02084974(data_020fe9bc, 7, 3, 1, 1);
            func_02084140(data_020fe9bc, 7, 3);
            func_02083cbc(data_020fe9bc, 7, 2, data_020fc458, 0, &self->archive);
            func_02083cbc(data_020fe9bc, 7, 3, data_020fc468, 0, &self->archive);
            func_020a768c(&self->command, 7, 2, 0);
            self->state++;
        case 9:
            if (func_020a76d4(&self->command) == 0) {
                break;
            }
            func_020a768c(&self->command, 7, 3, 0);
            self->state++;
            break;
        case 10:
            if (func_020a76d4(&self->command) == 0) {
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
            func_02084974(data_020fe9bc, 8, 0, 1, 1);
            func_02084140(data_020fe9bc, 8, 0);
            func_02084974(data_020fe9bc, 8, 1, 1, 1);
            func_02084140(data_020fe9bc, 8, 1);
            func_02083cbc(data_020fe9bc, 8, 0, data_020fc478, 0, &self->archive);
            func_02083cbc(data_020fe9bc, 8, 1, data_020fc488, 0, &self->archive);
            func_020a768c(&self->command, 8, 0, 0);
            self->state++;
        case 13:
            if (func_020a76d4(&self->command) == 0) {
                break;
            }
            func_020a768c(&self->command, 8, 1, 0);
            self->state++;
            break;
        case 14:
            if (func_020a76d4(&self->command) == 0) {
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
            func_02084974(data_020fe9bc, 7, 2, 1, 1);
            func_02084140(data_020fe9bc, 7, 2);
            func_02084974(data_020fe9bc, 7, 3, 1, 1);
            func_02084140(data_020fe9bc, 7, 3);
            func_02083cbc(data_020fe9bc, 7, 4, data_020fc498, 0, &self->archive);
            func_020a768c(&self->command, 7, 4, 0);
            self->state++;
            break;
        case 17:
            if (func_020a76d4(&self->command) == 0) {
                break;
            }
            self->scale = 1.0f;
            self->x     = 0.34f;
            self->y     = 0.9f;
            self->timer = 100;
            self->state++;
            break;
        case 18:
            if (func_0200952c(data_020fdc80, 5) != 0) {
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
            if (func_02009514(data_020fdc80, 1) != 0) {
                self->y += 0.01;
            }
            if (func_02009514(data_020fdc80, 0) != 0) {
                self->y -= 0.01;
            }
            if (func_02009514(data_020fdc80, 2) != 0) {
                self->x += 0.01;
            }
            if (func_02009514(data_020fdc80, 3) != 0) {
                self->x -= 0.01;
            }
            self->timer--;
            if (self->timer >= 0) {
                break;
            }
            func_02082010(data_0210c074, 0, 0x3F, 2, 0.0f, 30, 0);
            self->state++;
            break;
        default:
            if (func_02082270(data_0210c074, 0) != 0) {
                return 0;
            }
            break;
    }
    return 1;
}
}
