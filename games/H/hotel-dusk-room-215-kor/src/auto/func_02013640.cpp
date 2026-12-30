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
void *func_02004e88(s32);
void func_02005204(void *);
void func_02005f0c(void *, s32);
void func_02005f20(void *, s32);
void func_02005f54(void *);
s32 func_02009514(void *, s32);
s32 func_0200952c(void *, s32);
void func_02009d60(void *, s32);
s32 func_02015384(Scene *);
s32 func_020153c8(Scene *);
s32 func_020159b8(Scene *);
s32 func_02015cf8(Scene *);
s32 func_02016048(Scene *);
s32 func_0201644c(Scene *);
void func_02027654(Fader *, s32);
void func_02027698(Fader *, s32);
void func_0204d830(World *, s32);
void func_0204d878(World *, s32);
void func_0204d8c0(World *, s32);
void func_0204d8d8(World *, s32, s32, s32, s32, s32, s32, s32);
void func_0204dd7c(World *, s32);
void func_0204dd90(World *, s32, const char *);
s32 func_0204df54(World *, s32);
void func_0204dfd0(World *, s32, s32);
void func_0204e088(World *);
void func_020507a0(World *, s32, s32, s32);
s32 func_02050dbc(World *, s16);
void func_0205ab04(void *);
void func_0205b3e4(void *, s32, s32);
void func_02082010(void *, s32, s32, s32, f32, s32, s32);
s32 func_02082270(void *, s32);
s32 func_02083cbc(void *, s32, s16, const char *, const char *, Archive *);
s32 func_02084140(void *, s32, s16);
s32 func_0208421c(void *, s32, s16, s32, s32);
s32 func_02084974(void *, s32, s16, s32, u8);
void func_02086610(void *);
void func_02089c84(Camera *, u8, u8, u8);
void func_02089ccc(Camera *, s16, s16, s16, s16);
void func_02089ce4(Camera *, s16);
void func_02089d94(Camera *, f32, f32);
s32 func_02098c64(void *);
void func_0209a464(void *, s16);
s32 func_020a768c(Command *, s16, s16, s16);
s32 func_020a76d4(Command *);
Screen *func_020af2fc(void *, s16);
extern const char data_020ec464[];
extern const char data_020ec474[];
extern const char data_020ec484[];
extern const char data_020ec494[];
extern const char data_020ec4a4[];
extern const char data_020ec4ac[];
extern const char data_020ec4b4[];
extern u8 data_020fdc80[];
extern u8 data_020fdcb8[];
extern u8 data_020fddd4[];
extern u8 data_020fe0a0[];
extern u8 data_020fe3f8[];
extern u8 data_020fe9bc[];
extern World data_020ffcc0;
extern u8 data_02104afc[];
extern u8 data_0210c074[];
extern u8 data_021105f8[];

static inline void SetupCamera(Camera *camera) {
    func_02089c84(camera, 0, 0, 0);
    func_02089ccc(camera, 0, 0, 0xFF, 0xBF);
    func_02089ce4(camera, 0);
    func_02089d94(camera, 0.5f, 5.0f);
}

s32 func_02013640(Scene *self) {
    s32 ret = 0;

    func_0204e088(&data_020ffcc0);
    if (self->restart != 0) {
        if (func_02098c64(data_02104afc) != 0) {
            func_0209a464(data_021105f8, 0);
        }
        data_020ffcc0.unk_17A = 0;
        data_020ffcc0.unk_17C = 0;
        self->restart         = 0;
        data_020ffcc0.unk_5CC = 0;
        func_0204dd7c(&data_020ffcc0, 1);
        func_0205ab04(data_020fe3f8);
        func_0205b3e4(data_020fe3f8, 0, 0);
        func_0205b3e4(data_020fe3f8, 1, 0);
    }
    switch (self->state) {
        case 0:
            SetupCamera(&self->camera);
            func_02082010(data_0210c074, 0, 0x3F, 2, 0.0f, 1, 0);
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
                    func_02082010(data_0210c074, 0, 0x3F, 2, -16.0f, 1, 0);
                    SetupCamera(&self->camera);
                    self->step++;
                    break;
                case 3:
                    func_02005f0c(data_020fddd4, 2);
                    func_02005f0c(data_020fddd4, 1);
                    func_02005f54(data_020fddd4);
                    self->step  = 0;
                    self->state = 2;
                    break;
            }
            break;
        case 2:
            switch (self->step) {
                case 0:
                    if (func_020153c8(self) != 0) {
                        func_02005f20(data_020fddd4, 1);
                        self->step++;
                    }
                    break;
                case 1:
                    if (func_02015cf8(self) != 0) {
                        self->step++;
                    }
                    break;
                case 100:
                    if (func_0204df54(&data_020ffcc0, 0) == 0 && func_0204df54(&data_020ffcc0, 1) == 0) {
                        func_0204d8d8(&data_020ffcc0, 1, 1, 0x37, 0, 0, -1, 0);
                        func_0204d8d8(&data_020ffcc0, 0, 5, 0xE, 0, 0, -1, 0);
                        func_020507a0(&data_020ffcc0, 0, 0, 32);
                        func_020507a0(&data_020ffcc0, 1, 0, 32);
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
                    if (func_020159b8(self) != 0) {
                        self->step = 1;
                    }
                    break;
                case 2:
                    if (func_02016048(self) != 0) {
                        self->step++;
                    }
                    break;
                case 3:
                    switch (self->subStep) {
                        case 0:
                            func_0204d8c0(&data_020ffcc0, 0);
                            func_0204d830(&data_020ffcc0, 0);
                            func_0204d878(&data_020ffcc0, 0);
                            func_0204d8c0(&data_020ffcc0, 1);
                            func_0204d830(&data_020ffcc0, 1);
                            func_0204d878(&data_020ffcc0, 1);
                            func_02005f20(data_020fddd4, 0);
                            func_02083cbc(data_020fe9bc, 6, 1, data_020ec464, 0, &self->archive);
                            if (self->unk_594 != 0) {
                                func_02083cbc(data_020fe9bc, 6, 0, data_020ec474, 0, &self->archive);
                            } else {
                                func_02083cbc(data_020fe9bc, 6, 0, data_020ec484, 0, &self->archive);
                            }
                            func_0208421c(data_020fe9bc, 6, 0, -1, -1);
                            func_0208421c(data_020fe9bc, 6, 1, -1, -1);
                            func_020507a0(&data_020ffcc0, 0, 0, 32);
                            func_020507a0(&data_020ffcc0, 1, 0, 32);
                            self->timer   = 180;
                            self->unk_2B0 = 0x1F;
                            self->unk_2AC = 0x1F;
                            self->subStep++;
                            break;
                        case 1:
                            self->timer--;
                            if (self->timer < 0) {
                                func_020507a0(&data_020ffcc0, 0, -16, 32);
                                func_020507a0(&data_020ffcc0, 1, -16, 32);
                                self->subStep++;
                            }
                            break;
                        case 2:
                            if (func_02050dbc(&data_020ffcc0, 0) != 0) {
                                func_02084974(data_020fe9bc, 6, 0, 1, 1);
                                func_02084140(data_020fe9bc, 6, 0);
                                func_02084974(data_020fe9bc, 6, 1, 1, 1);
                                func_02084140(data_020fe9bc, 6, 1);
                                self->step++;
                                self->subStep = 0;
                            }
                            break;
                    }
                    break;
                case 4:
                    if (func_0201644c(self) != 0) {
                        self->step++;
                    }
                    break;
                case 5:
                    self->timer = 0;
                    self->step  = 0;
                    self->state = 4;
                    break;
                case 15:
                    if (func_020a76d4(&self->command) != 0) {
                        func_020a768c(&self->command, 6, 1, 0);
                        self->step++;
                    }
                    break;
                case 16:
                    if (func_020a76d4(&self->command) != 0) {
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
                        func_02084974(data_020fe9bc, 7, 2, 1, 1);
                        func_02084140(data_020fe9bc, 7, 2);
                        func_02084974(data_020fe9bc, 7, 3, 1, 1);
                        func_02084140(data_020fe9bc, 7, 3);
                        func_02083cbc(data_020fe9bc, 7, 4, data_020ec494, 0, &self->archive);
                        func_020a768c(&self->command, 7, 4, 0);
                        self->step++;
                    }
                    break;
                case 19:
                    if (func_020a76d4(&self->command) != 0) {
                        self->scale = 1.0f;
                        self->x     = 0.34f;
                        self->y     = 0.9f;
                        self->timer = 100;
                        self->step++;
                    }
                    break;
                case 20:
                    if (func_0200952c(data_020fdc80, 5) != 0) {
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
                    if (self->timer < 0) {
                        func_02082010(data_0210c074, 0, 0x3F, 2, 0.0f, 30, 0);
                        self->step++;
                    }
                    break;
                default:
                    if (func_02082270(data_0210c074, 0) != 0) {
                        s16 i;

                        for (i = 0; i < 6; i++) {
                            func_02084974(data_020fe9bc, 7, i, 1, 1);
                            func_02084140(data_020fe9bc, 7, i);
                            func_02084974(data_020fe9bc, 6, i, 1, 1);
                            func_02084140(data_020fe9bc, 6, i);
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
                    func_02005f20(data_020fddd4, 1);
                    func_0204d8d8(&data_020ffcc0, 0, 0x11, 0x16, 0, 0, -1, 0);
                    func_0204d8d8(&data_020ffcc0, 1, 0x11, 0x17, 0, 0, -1, 0);
                    self->timer = 100;
                    func_02082010(data_0210c074, 0, 0x3F, 3, 0.0f, 30, 0);
                    self->step++;
                    break;
                case 1:
                    if (func_02082270(data_0210c074, 0) != 0) {
                        self->step++;
                    }
                    break;
                case 2:
                    self->timer--;
                    if (self->timer < 0) {
                        func_0204d8d8(&data_020ffcc0, 0, 2, 5, 0, 0, -1, 0);
                        func_0204d8d8(&data_020ffcc0, 1, 2, 4, 0, 0, -1, 0);
                        self->timer = 100;
                        self->step++;
                    }
                    break;
                case 3:
                    self->timer--;
                    if (self->timer < 0) {
                        func_02082010(data_0210c074, 0, 0x3F, 2, 0.0f, 30, 0);
                        self->step++;
                    }
                    break;
                case 4:
                    if (func_02082270(data_0210c074, 0) != 0) {
                        self->step = 0;
                        self->state++;
                    }
                    break;
            }
            break;
        case 4:
            switch (self->step) {
                case 0:
                    func_02027698(&self->fader, 60);
                    self->step++;
                    break;
                case 1:
                    if (func_02082270(data_0210c074, 0) != 0) {
                        Screen *game;

                        func_02084974(data_020fe9bc, 7, 2, 1, 1);
                        func_02084140(data_020fe9bc, 7, 2);
                        func_02084974(data_020fe9bc, 7, 3, 1, 1);
                        func_02084140(data_020fe9bc, 7, 3);
                        game = (Screen *) func_02004e88(0x6EC);
                        if (game != 0) {
                            game = func_020af2fc(game, 1);
                        }
                        self->game = game;
                        self->game->Init(0);
                        self->game->Update();
                        func_020507a0(&data_020ffcc0, 0, 0, 10);
                        func_020507a0(&data_020ffcc0, 1, 0, 10);
                        self->step++;
                    }
                    break;
                case 2:
                    if (self->game->Update() == 2) {
                        self->game->Exit();
                        delete self->game;
                        self->game = 0;
                        func_02009d60(data_020fe0a0, 60);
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
                    if (func_0204df54(&data_020ffcc0, 0) == 0 && func_0204df54(&data_020ffcc0, 1) == 0) {
                        func_02027654(&self->fader, 60);
                        self->step++;
                    }
                    break;
                case 2:
                    if (func_02082270(data_0210c074, 0) != 0) {
                        self->step++;
                    }
                    break;
                case 3:
                    self->timer--;
                    if (self->timer < 0) {
                        func_02027698(&self->fader, 60);
                        self->step++;
                    }
                    break;
                case 4:
                    if (func_02082270(data_0210c074, 0) != 0) {
                        func_0204dfd0(&data_020ffcc0, 0, 1);
                        func_0204d8c0(&data_020ffcc0, 0);
                        func_0204dfd0(&data_020ffcc0, 1, 1);
                        func_0204d8c0(&data_020ffcc0, 1);
                        func_0204dd90(&data_020ffcc0, 0, data_020ec4a4);
                        self->step++;
                    }
                    break;
                case 5:
                    if (func_0204df54(&data_020ffcc0, 0) != 0) {
                        break;
                    }
                    func_02005f54(data_020fddd4);
                    func_02086610(data_020fe9bc);
                    func_02005204(data_020fdcb8);
                    func_0204d8d8(&data_020ffcc0, 0, 2, 1, 0, 0, -1, 0);
                    func_0204d8d8(&data_020ffcc0, 1, 0x11, 1, 0, 0, -1, 0);
                    func_02027654(&self->fader, 60);
                    self->step++;
                case 6:
                    if (func_02082270(data_0210c074, 0) != 0) {
                        self->timer = 120;
                        self->step++;
                    }
                    break;
                case 7:
                    self->timer--;
                    if (self->timer < 0) {
                        func_020507a0(&data_020ffcc0, 1, -16, 10);
                        self->step++;
                    }
                    break;
                case 8:
                    if (func_02050dbc(&data_020ffcc0, 1) != 0) {
                        func_0204d830(&data_020ffcc0, 1);
                        func_0204d878(&data_020ffcc0, 1);
                        func_0204dd90(&data_020ffcc0, 1, data_020ec4ac);
                        self->step++;
                    }
                    break;
                case 9:
                    if (func_0204df54(&data_020ffcc0, 1) == 0) {
                        func_020507a0(&data_020ffcc0, 1, 0, 10);
                        func_0204d8d8(&data_020ffcc0, 0, 2, 2, 0, 0, -1, 0);
                        self->step++;
                    }
                    break;
                case 10:
                    if (func_02050dbc(&data_020ffcc0, 1) != 0) {
                        self->timer = 120;
                        self->step++;
                    }
                    break;
                case 11:
                    self->timer--;
                    if (self->timer < 0) {
                        func_0204dd90(&data_020ffcc0, 1, data_020ec4b4);
                        func_0204d8d8(&data_020ffcc0, 0, 2, 0x14, 0, 0, -1, 0);
                        self->step++;
                    }
                    break;
                case 12:
                    if (func_0204df54(&data_020ffcc0, 1) == 0) {
                        self->timer = 120;
                        self->step++;
                    }
                    break;
                case 13:
                    self->timer--;
                    if (self->timer < 0) {
                        func_02027698(&self->fader, 60);
                        self->step++;
                    }
                    break;
                case 14:
                    if (func_02082270(data_0210c074, 0) != 0) {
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
    if (func_02015384(self) != 0) {
        func_02098c64(data_02104afc);
        ret = 1;
    }
    return ret;
}
}
