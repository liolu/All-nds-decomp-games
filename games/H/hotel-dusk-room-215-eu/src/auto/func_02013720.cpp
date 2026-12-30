#include "m2c.h"

struct Archive {
    s32 words[68];
};

struct Camera {
    s8 unk_00[0x15C];
};

struct Command {
    s8 unk_00[0x30];
};

class Screen {
public:
    virtual ~Screen();
    virtual void Init(Screen *previous);
    virtual void Exit();
    virtual s32 Update();
};

struct Fader {
    s8 unk_00[0x2A4];
};

struct Scene {
    s32 unk_000;
    Fader fader;
    Screen *game;
    s16 unk_2AC;
    s16 unk_2AE;
    s16 unk_2B0;
    s16 unk_2B2;
    s16 timer;
    s8 unk_2B6[0x22];
    f32 x;
    f32 y;
    f32 scale;
    s16 alpha;
    s8 unk_2E6[6];
    Command command;
    s16 state;
    s16 step;
    s16 subStep;
    s8 unk_322[6];
    Camera camera;
    Archive archive;
    u8 unk_594;
    s8 unk_595[0xB];
    s16 restart;
};

struct World {
    s8 unk_000[0x17A];
    s16 unk_17A;
    s16 unk_17C;
    s8 unk_17E[0x44E];
    s32 unk_5CC;
};

extern "C" {
void *func_02004f44(s32);
void func_020052c0(void *);
void func_02005fc8(void *, s32);
void func_02005fdc(void *, s32);
void func_02006010(void *);
s32 func_020095d0(void *, s32);
s32 func_020095e8(void *, s32);
void func_02009e1c(void *, s32);
s32 func_02015464(Scene *);
s32 func_020154a8(Scene *);
s32 func_02015a98(Scene *);
s32 func_02015dd8(Scene *);
s32 func_02016128(Scene *);
s32 func_0201652c(Scene *);
void func_02027c78(Fader *, s32);
void func_02027cbc(Fader *, s32);
void func_0204db9c(World *, s32);
void func_0204dbe4(World *, s32);
void func_0204dc2c(World *, s32);
void func_0204dc44(World *, s32, s32, s32, s32, s32, s32, s32);
void func_0204e0e8(World *, s32);
void func_0204e0fc(World *, s32, const char *);
s32 func_0204e2c0(World *, s32);
void func_0204e33c(World *, s32, s32);
void func_0204e3f4(World *);
void func_02050b04(World *, s32, s32, s32);
s32 func_02051120(World *, s16);
void func_0205ae60(void *);
void func_0205b740(void *, s32, s32);
void func_02082b04(void *, s32, s32, s32, f32, s32, s32);
s32 func_02082d64(void *, s32);
s32 func_020847b0(void *, s32, s16, const char *, const char *, Archive *);
s32 func_02084c34(void *, s32, s16);
s32 func_02084d10(void *, s32, s16, s32, s32);
s32 func_02085468(void *, s32, s16, s32, u8);
void func_02087104(void *);
void func_0208a778(Camera *, u8, u8, u8);
void func_0208a7c0(Camera *, s16, s16, s16, s16);
void func_0208a7d8(Camera *, s16);
void func_0208a888(Camera *, f32, f32);
s32 func_02098d00(void *);
void func_0209a500(void *, s16);
s32 func_020a7edc(Command *, s16, s16, s16);
s32 func_020a7f24(Command *);
Screen *func_020afb4c(void *, s16);
extern const char data_020edb98[];
extern const char data_020edba8[];
extern const char data_020edbb8[];
extern const char data_020edbc8[];
extern const char data_020edbd8[];
extern const char data_020edbe0[];
extern const char data_020edbe8[];
extern u8 data_02100d20[];
extern u8 data_02100d58[];
extern u8 data_02100e74[];
extern u8 data_02101140[];
extern u8 data_02101494[];
extern u8 data_02101a58[];
extern World data_02102d5c;
extern u8 data_02107b98[];
extern u8 data_0210f110[];
extern u8 data_02113694[];

static inline void SetupCamera(Camera *camera) {
    func_0208a778(camera, 0, 0, 0);
    func_0208a7c0(camera, 0, 0, 0xFF, 0xBF);
    func_0208a7d8(camera, 0);
    func_0208a888(camera, 0.5f, 5.0f);
}

s32 func_02013720(Scene *self) {
    s32 ret = 0;

    func_0204e3f4(&data_02102d5c);
    if (self->restart != 0) {
        if (func_02098d00(data_02107b98) != 0) {
            func_0209a500(data_02113694, 0);
        }
        data_02102d5c.unk_17A = 0;
        data_02102d5c.unk_17C = 0;
        self->restart         = 0;
        data_02102d5c.unk_5CC = 0;
        func_0204e0e8(&data_02102d5c, 1);
        func_0205ae60(data_02101494);
        func_0205b740(data_02101494, 0, 0);
        func_0205b740(data_02101494, 1, 0);
    }
    switch (self->state) {
        case 0:
            SetupCamera(&self->camera);
            func_02082b04(data_0210f110, 0, 0x3F, 2, 0.0f, 1, 0);
            self->step  = 0;
            self->state = 1;
            break;
        case 1:
            switch (self->step) {
                case 0:
                    self->state = 2;
                    break;
                case 1:
                    if (self->game->Update() == 3) {
                        self->game->Exit();
                        delete self->game;
                        self->game = 0;
                        self->step++;
                    }
                    break;
                case 2:
                    func_02082b04(data_0210f110, 0, 0x3F, 2, -16.0f, 1, 0);
                    SetupCamera(&self->camera);
                    self->step++;
                    break;
                case 3:
                    func_02005fc8(data_02100e74, 2);
                    func_02005fc8(data_02100e74, 1);
                    func_02006010(data_02100e74);
                    self->step  = 0;
                    self->state = 2;
                    break;
            }
            break;
        case 2:
            switch (self->step) {
                case 0:
                    if (func_020154a8(self) != 0) {
                        func_02005fdc(data_02100e74, 1);
                        self->step++;
                    }
                    break;
                case 1:
                    if (func_02015dd8(self) != 0) {
                        self->step++;
                    }
                    break;
                case 100:
                    if (func_0204e2c0(&data_02102d5c, 0) == 0 && func_0204e2c0(&data_02102d5c, 1) == 0) {
                        func_0204dc44(&data_02102d5c, 1, 1, 0x37, 0, 0, -1, 0);
                        func_0204dc44(&data_02102d5c, 0, 5, 0xE, 0, 0, -1, 0);
                        func_02050b04(&data_02102d5c, 0, 0, 32);
                        func_02050b04(&data_02102d5c, 1, 0, 32);
                        self->timer = 240;
                        self->step  = 101;
                    }
                    break;
                case 101:
                    self->timer--;
                    if (self->timer < 0) {
                        self->step++;
                    }
                    break;
                case 102:
                    if (func_02015a98(self) != 0) {
                        self->step = 1;
                    }
                    break;
                case 2:
                    if (func_02016128(self) != 0) {
                        self->step++;
                    }
                    break;
                case 3:
                    switch (self->subStep) {
                        case 0:
                            func_0204dc2c(&data_02102d5c, 0);
                            func_0204db9c(&data_02102d5c, 0);
                            func_0204dbe4(&data_02102d5c, 0);
                            func_0204dc2c(&data_02102d5c, 1);
                            func_0204db9c(&data_02102d5c, 1);
                            func_0204dbe4(&data_02102d5c, 1);
                            func_02005fdc(data_02100e74, 0);
                            func_020847b0(data_02101a58, 6, 1, data_020edb98, 0, &self->archive);
                            if (self->unk_594 != 0) {
                                func_020847b0(data_02101a58, 6, 0, data_020edba8, 0, &self->archive);
                            } else {
                                func_020847b0(data_02101a58, 6, 0, data_020edbb8, 0, &self->archive);
                            }
                            func_02084d10(data_02101a58, 6, 0, -1, -1);
                            func_02084d10(data_02101a58, 6, 1, -1, -1);
                            func_02050b04(&data_02102d5c, 0, 0, 32);
                            func_02050b04(&data_02102d5c, 1, 0, 32);
                            self->timer   = 180;
                            self->unk_2B0 = 0x1F;
                            self->unk_2AC = 0x1F;
                            self->subStep++;
                            break;
                        case 1:
                            self->timer--;
                            if (self->timer < 0) {
                                func_02050b04(&data_02102d5c, 0, -16, 32);
                                func_02050b04(&data_02102d5c, 1, -16, 32);
                                self->subStep++;
                            }
                            break;
                        case 2:
                            if (func_02051120(&data_02102d5c, 0) != 0) {
                                func_02085468(data_02101a58, 6, 0, 1, 1);
                                func_02084c34(data_02101a58, 6, 0);
                                func_02085468(data_02101a58, 6, 1, 1, 1);
                                func_02084c34(data_02101a58, 6, 1);
                                self->step++;
                                self->subStep = 0;
                            }
                            break;
                    }
                    break;
                case 4:
                    if (func_0201652c(self) != 0) {
                        self->step++;
                    }
                    break;
                case 5:
                    self->timer = 0;
                    self->step  = 0;
                    self->state = 4;
                    break;
                case 15:
                    if (func_020a7f24(&self->command) != 0) {
                        func_020a7edc(&self->command, 6, 1, 0);
                        self->step++;
                    }
                    break;
                case 16:
                    if (func_020a7f24(&self->command) != 0) {
                        self->timer = 120;
                        self->step++;
                    }
                    break;
                case 17:
                    self->timer--;
                    if (self->timer < 0) {
                        self->step++;
                    }
                    break;
                case 18:
                    self->unk_2AC++;
                    self->unk_2B0++;
                    self->unk_2AE--;
                    self->unk_2B2--;
                    if (self->unk_2AC >= 0x1F || self->unk_2B0 >= 0x1F) {
                        func_02085468(data_02101a58, 7, 2, 1, 1);
                        func_02084c34(data_02101a58, 7, 2);
                        func_02085468(data_02101a58, 7, 3, 1, 1);
                        func_02084c34(data_02101a58, 7, 3);
                        func_020847b0(data_02101a58, 7, 4, data_020edbc8, 0, &self->archive);
                        func_020a7edc(&self->command, 7, 4, 0);
                        self->step++;
                    }
                    break;
                case 19:
                    if (func_020a7f24(&self->command) != 0) {
                        self->scale = 1.0f;
                        self->x     = 0.34f;
                        self->y     = 0.9f;
                        self->timer = 100;
                        self->step++;
                    }
                    break;
                case 20:
                    if (func_020095e8(data_02100d20, 5) != 0) {
                        self->scale = 1.0f;
                        self->x     = 0.34f;
                        self->y     = 0.9f;
                        self->alpha = 0;
                    }
                    if (self->scale > 0.5f) {
                        self->scale -= 0.005;
                        self->x -= 0.000300000014f;
                        self->y -= 0.00879999995f;
                    }
                    if (self->alpha < 0x1F) {
                        self->alpha++;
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
                    if (self->timer < 0) {
                        func_02082b04(data_0210f110, 0, 0x3F, 2, 0.0f, 30, 0);
                        self->step++;
                    }
                    break;
                default:
                    if (func_02082d64(data_0210f110, 0) != 0) {
                        s16 i;

                        for (i = 0; i < 6; i++) {
                            func_02085468(data_02101a58, 7, i, 1, 1);
                            func_02084c34(data_02101a58, 7, i);
                            func_02085468(data_02101a58, 6, i, 1, 1);
                            func_02084c34(data_02101a58, 6, i);
                        }
                        self->step  = 0;
                        self->state = 4;
                    }
                    break;
            }
            break;
        case 3:
            switch (self->step) {
                case 0:
                    func_02005fdc(data_02100e74, 1);
                    func_0204dc44(&data_02102d5c, 0, 0x11, 0x16, 0, 0, -1, 0);
                    func_0204dc44(&data_02102d5c, 1, 0x11, 0x17, 0, 0, -1, 0);
                    self->timer = 100;
                    func_02082b04(data_0210f110, 0, 0x3F, 3, 0.0f, 30, 0);
                    self->step++;
                    break;
                case 1:
                    if (func_02082d64(data_0210f110, 0) != 0) {
                        self->step++;
                    }
                    break;
                case 2:
                    self->timer--;
                    if (self->timer < 0) {
                        func_0204dc44(&data_02102d5c, 0, 2, 5, 0, 0, -1, 0);
                        func_0204dc44(&data_02102d5c, 1, 2, 4, 0, 0, -1, 0);
                        self->timer = 100;
                        self->step++;
                    }
                    break;
                case 3:
                    self->timer--;
                    if (self->timer < 0) {
                        func_02082b04(data_0210f110, 0, 0x3F, 2, 0.0f, 30, 0);
                        self->step++;
                    }
                    break;
                case 4:
                    if (func_02082d64(data_0210f110, 0) != 0) {
                        self->step = 0;
                        self->state++;
                    }
                    break;
            }
            break;
        case 4:
            switch (self->step) {
                case 0:
                    func_02027cbc(&self->fader, 60);
                    self->step++;
                    break;
                case 1:
                    if (func_02082d64(data_0210f110, 0) != 0) {
                        Screen *game;

                        func_02085468(data_02101a58, 7, 2, 1, 1);
                        func_02084c34(data_02101a58, 7, 2);
                        func_02085468(data_02101a58, 7, 3, 1, 1);
                        func_02084c34(data_02101a58, 7, 3);
                        game = (Screen *) func_02004f44(0x6EC);
                        if (game != 0) {
                            game = func_020afb4c(game, 1);
                        }
                        self->game = game;
                        self->game->Init(0);
                        self->game->Update();
                        func_02050b04(&data_02102d5c, 0, 0, 10);
                        func_02050b04(&data_02102d5c, 1, 0, 10);
                        self->step++;
                    }
                    break;
                case 2:
                    if (self->game->Update() == 2) {
                        self->game->Exit();
                        delete self->game;
                        self->game = 0;
                        func_02009e1c(data_02101140, 60);
                        self->timer = 180;
                        self->step++;
                    }
                    break;
                case 3:
                    self->timer--;
                    if (self->timer <= 0) {
                        self->state++;
                        self->step = 0;
                    }
                    break;
            }
            break;
        case 5:
            switch (self->step) {
                case 0:
                    self->state++;
                    break;
                case 1:
                    if (func_0204e2c0(&data_02102d5c, 0) == 0 && func_0204e2c0(&data_02102d5c, 1) == 0) {
                        func_02027c78(&self->fader, 60);
                        self->step++;
                    }
                    break;
                case 2:
                    if (func_02082d64(data_0210f110, 0) != 0) {
                        self->step++;
                    }
                    break;
                case 3:
                    self->timer--;
                    if (self->timer < 0) {
                        func_02027cbc(&self->fader, 60);
                        self->step++;
                    }
                    break;
                case 4:
                    if (func_02082d64(data_0210f110, 0) != 0) {
                        func_0204e33c(&data_02102d5c, 0, 1);
                        func_0204dc2c(&data_02102d5c, 0);
                        func_0204e33c(&data_02102d5c, 1, 1);
                        func_0204dc2c(&data_02102d5c, 1);
                        func_0204e0fc(&data_02102d5c, 0, data_020edbd8);
                        self->step++;
                    }
                    break;
                case 5:
                    if (func_0204e2c0(&data_02102d5c, 0) != 0) {
                        break;
                    }
                    func_02006010(data_02100e74);
                    func_02087104(data_02101a58);
                    func_020052c0(data_02100d58);
                    func_0204dc44(&data_02102d5c, 0, 2, 1, 0, 0, -1, 0);
                    func_0204dc44(&data_02102d5c, 1, 0x11, 1, 0, 0, -1, 0);
                    func_02027c78(&self->fader, 60);
                    self->step++;
                case 6:
                    if (func_02082d64(data_0210f110, 0) != 0) {
                        self->timer = 120;
                        self->step++;
                    }
                    break;
                case 7:
                    self->timer--;
                    if (self->timer < 0) {
                        func_02050b04(&data_02102d5c, 1, -16, 10);
                        self->step++;
                    }
                    break;
                case 8:
                    if (func_02051120(&data_02102d5c, 1) != 0) {
                        func_0204db9c(&data_02102d5c, 1);
                        func_0204dbe4(&data_02102d5c, 1);
                        func_0204e0fc(&data_02102d5c, 1, data_020edbe0);
                        self->step++;
                    }
                    break;
                case 9:
                    if (func_0204e2c0(&data_02102d5c, 1) == 0) {
                        func_02050b04(&data_02102d5c, 1, 0, 10);
                        func_0204dc44(&data_02102d5c, 0, 2, 2, 0, 0, -1, 0);
                        self->step++;
                    }
                    break;
                case 10:
                    if (func_02051120(&data_02102d5c, 1) != 0) {
                        self->timer = 120;
                        self->step++;
                    }
                    break;
                case 11:
                    self->timer--;
                    if (self->timer < 0) {
                        func_0204e0fc(&data_02102d5c, 1, data_020edbe8);
                        func_0204dc44(&data_02102d5c, 0, 2, 0x14, 0, 0, -1, 0);
                        self->step++;
                    }
                    break;
                case 12:
                    if (func_0204e2c0(&data_02102d5c, 1) == 0) {
                        self->timer = 120;
                        self->step++;
                    }
                    break;
                case 13:
                    self->timer--;
                    if (self->timer < 0) {
                        func_02027cbc(&self->fader, 60);
                        self->step++;
                    }
                    break;
                case 14:
                    if (func_02082d64(data_0210f110, 0) != 0) {
                        self->state++;
                        self->step = 0;
                    }
                    break;
            }
            break;
        default:
            self->state = 0;
            return 2;
    }
    if (func_02015464(self) != 0) {
        func_02098d00(data_02107b98);
        ret = 1;
    }
    return ret;
}
}
