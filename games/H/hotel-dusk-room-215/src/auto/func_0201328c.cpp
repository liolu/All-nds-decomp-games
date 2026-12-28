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
void *func_02004eb0(s32);
void func_0200522c(void *);
void func_02005f34(void *, s32);
void func_02005f48(void *, s32);
void func_02005f7c(void *);
s32 func_0200953c(void *, s32);
s32 func_02009554(void *, s32);
void func_02009d88(void *, s32);
s32 func_02014f98(Scene *);
s32 func_02014fdc(Scene *);
s32 func_020154a8(Scene *);
s32 func_020157e8(Scene *);
s32 func_02015b38(Scene *);
s32 func_02015f3c(Scene *);
void func_02026bdc(Fader *, s32);
void func_02026c20(Fader *, s32);
void func_0204cf34(World *, s32);
void func_0204cf7c(World *, s32);
void func_0204cfc4(World *, s32);
void func_0204cfdc(World *, s32, s32, s32, s32, s32, s32, s32);
void func_0204d480(World *, s32);
void func_0204d494(World *, s32, const char *);
s32 func_0204d658(World *, s32);
void func_0204d6d4(World *, s32, s32);
void func_0204d78c(World *);
void func_0204fe58(World *, s32, s32, s32);
s32 func_02050474(World *, s16);
void func_0205a1ac(void *);
void func_0205aa8c(void *, s32, s32);
void func_020812f0(void *, s32, s32, s32, f32, s32, s32);
s32 func_02081550(void *, s32);
s32 func_02082f9c(void *, s32, s16, const char *, const char *, Archive *);
s32 func_02083420(void *, s32, s16);
s32 func_020834fc(void *, s32, s16, s32, s32);
s32 func_02083c54(void *, s32, s16, s32, u8);
void func_020858f0(void *);
void func_02088f64(Camera *, u8, u8, u8);
void func_02088fac(Camera *, s16, s16, s16, s16);
void func_02088fc4(Camera *, s16);
void func_02089074(Camera *, f32, f32);
s32 func_02097350(void *);
void func_020989bc(void *, s16);
s32 func_020a6398(Command *, s16, s16, s16);
s32 func_020a63e0(Command *);
Screen *func_020adbd0(void *, s16);
extern const char data_020eade8[];
extern const char data_020eadf8[];
extern const char data_020eae08[];
extern const char data_020eae18[];
extern const char data_020eae28[];
extern const char data_020eae30[];
extern const char data_020eae38[];
extern u8 data_020fd840[];
extern u8 data_020fd878[];
extern u8 data_020fd994[];
extern u8 data_020fdc60[];
extern u8 data_020fdfb4[];
extern u8 data_020fe578[];
extern World data_020ff87c;
extern u8 data_021046b8[];
extern u8 data_0210bc08[];
extern u8 data_0211018c[];

static inline void SetupCamera(Camera *camera) {
    func_02088f64(camera, 0, 0, 0);
    func_02088fac(camera, 0, 0, 0xFF, 0xBF);
    func_02088fc4(camera, 0);
    func_02089074(camera, 0.5f, 5.0f);
}

s32 func_0201328c(Scene *self) {
    s32 ret = 0;

    func_0204d78c(&data_020ff87c);
    if (self->restart != 0) {
        if (func_02097350(data_021046b8) != 0) {
            func_020989bc(data_0211018c, 0);
        }
        data_020ff87c.unk_17A = 0;
        data_020ff87c.unk_17C = 0;
        self->restart         = 0;
        data_020ff87c.unk_5CC = 0;
        func_0204d480(&data_020ff87c, 1);
        func_0205a1ac(data_020fdfb4);
        func_0205aa8c(data_020fdfb4, 0, 0);
        func_0205aa8c(data_020fdfb4, 1, 0);
    }
    switch (self->state) {
        case 0:
            SetupCamera(&self->camera);
            func_020812f0(data_0210bc08, 0, 0x3F, 2, 0.0f, 1, 0);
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
                    func_020812f0(data_0210bc08, 0, 0x3F, 2, -16.0f, 1, 0);
                    SetupCamera(&self->camera);
                    self->step++;
                    break;
                case 3:
                    func_02005f34(data_020fd994, 2);
                    func_02005f34(data_020fd994, 1);
                    func_02005f7c(data_020fd994);
                    self->step  = 0;
                    self->state = 2;
                    break;
            }
            break;
        case 2:
            switch (self->step) {
                case 0:
                    if (func_02014fdc(self) != 0) {
                        func_02005f48(data_020fd994, 1);
                        self->step++;
                    }
                    break;
                case 1:
                    if (func_020157e8(self) != 0) {
                        self->step++;
                    }
                    break;
                case 100:
                    if (func_0204d658(&data_020ff87c, 0) == 0 && func_0204d658(&data_020ff87c, 1) == 0) {
                        func_0204cfdc(&data_020ff87c, 1, 1, 0x37, 0, 0, -1, 0);
                        func_0204cfdc(&data_020ff87c, 0, 5, 0xE, 0, 0, -1, 0);
                        func_0204fe58(&data_020ff87c, 0, 0, 20);
                        func_0204fe58(&data_020ff87c, 1, 0, 20);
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
                    if (func_020154a8(self) != 0) {
                        self->step = 1;
                    }
                    break;
                case 2:
                    if (func_02015b38(self) != 0) {
                        self->step++;
                    }
                    break;
                case 3:
                    switch (self->subStep) {
                        case 0:
                            func_0204cfc4(&data_020ff87c, 0);
                            func_0204cf34(&data_020ff87c, 0);
                            func_0204cf7c(&data_020ff87c, 0);
                            func_0204cfc4(&data_020ff87c, 1);
                            func_0204cf34(&data_020ff87c, 1);
                            func_0204cf7c(&data_020ff87c, 1);
                            func_02005f48(data_020fd994, 0);
                            func_02082f9c(data_020fe578, 6, 1, data_020eade8, 0, &self->archive);
                            if (self->unk_594 != 0) {
                                func_02082f9c(data_020fe578, 6, 0, data_020eadf8, 0, &self->archive);
                            } else {
                                func_02082f9c(data_020fe578, 6, 0, data_020eae08, 0, &self->archive);
                            }
                            func_020834fc(data_020fe578, 6, 0, -1, -1);
                            func_020834fc(data_020fe578, 6, 1, -1, -1);
                            func_0204fe58(&data_020ff87c, 0, 0, 20);
                            func_0204fe58(&data_020ff87c, 1, 0, 20);
                            self->timer   = 120;
                            self->unk_2B0 = 0x1F;
                            self->unk_2AC = 0x1F;
                            self->subStep++;
                            break;
                        case 1:
                            self->timer--;
                            if (self->timer < 0) {
                                func_0204fe58(&data_020ff87c, 0, -16, 20);
                                func_0204fe58(&data_020ff87c, 1, -16, 20);
                                self->subStep++;
                            }
                            break;
                        case 2:
                            if (func_02050474(&data_020ff87c, 0) != 0) {
                                func_02083c54(data_020fe578, 6, 0, 1, 1);
                                func_02083420(data_020fe578, 6, 0);
                                func_02083c54(data_020fe578, 6, 1, 1, 1);
                                func_02083420(data_020fe578, 6, 1);
                                self->step++;
                                self->subStep = 0;
                            }
                            break;
                    }
                    break;
                case 4:
                    if (func_02015f3c(self) != 0) {
                        self->step++;
                    }
                    break;
                case 5:
                    self->timer = 0;
                    self->step  = 0;
                    self->state = 4;
                    break;
                case 15:
                    if (func_020a63e0(&self->command) != 0) {
                        func_020a6398(&self->command, 6, 1, 0);
                        self->step++;
                    }
                    break;
                case 16:
                    if (func_020a63e0(&self->command) != 0) {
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
                        func_02083c54(data_020fe578, 7, 2, 1, 1);
                        func_02083420(data_020fe578, 7, 2);
                        func_02083c54(data_020fe578, 7, 3, 1, 1);
                        func_02083420(data_020fe578, 7, 3);
                        func_02082f9c(data_020fe578, 7, 4, data_020eae18, 0, &self->archive);
                        func_020a6398(&self->command, 7, 4, 0);
                        self->step++;
                    }
                    break;
                case 19:
                    if (func_020a63e0(&self->command) != 0) {
                        self->scale = 1.0f;
                        self->x     = 0.34f;
                        self->y     = 0.9f;
                        self->timer = 100;
                        self->step++;
                    }
                    break;
                case 20:
                    if (func_02009554(data_020fd840, 5) != 0) {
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
                    if (self->timer < 0) {
                        func_020812f0(data_0210bc08, 0, 0x3F, 2, 0.0f, 30, 0);
                        self->step++;
                    }
                    break;
                default:
                    if (func_02081550(data_0210bc08, 0) != 0) {
                        s16 i;

                        for (i = 0; i < 6; i++) {
                            func_02083c54(data_020fe578, 7, i, 1, 1);
                            func_02083420(data_020fe578, 7, i);
                            func_02083c54(data_020fe578, 6, i, 1, 1);
                            func_02083420(data_020fe578, 6, i);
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
                    func_02005f48(data_020fd994, 1);
                    func_0204cfdc(&data_020ff87c, 0, 0x11, 0x16, 0, 0, -1, 0);
                    func_0204cfdc(&data_020ff87c, 1, 0x11, 0x17, 0, 0, -1, 0);
                    self->timer = 100;
                    func_020812f0(data_0210bc08, 0, 0x3F, 3, 0.0f, 30, 0);
                    self->step++;
                    break;
                case 1:
                    if (func_02081550(data_0210bc08, 0) != 0) {
                        self->step++;
                    }
                    break;
                case 2:
                    self->timer--;
                    if (self->timer < 0) {
                        func_0204cfdc(&data_020ff87c, 0, 2, 5, 0, 0, -1, 0);
                        func_0204cfdc(&data_020ff87c, 1, 2, 4, 0, 0, -1, 0);
                        self->timer = 100;
                        self->step++;
                    }
                    break;
                case 3:
                    self->timer--;
                    if (self->timer < 0) {
                        func_020812f0(data_0210bc08, 0, 0x3F, 2, 0.0f, 30, 0);
                        self->step++;
                    }
                    break;
                case 4:
                    if (func_02081550(data_0210bc08, 0) != 0) {
                        self->step = 0;
                        self->state++;
                    }
                    break;
            }
            break;
        case 4:
            switch (self->step) {
                case 0:
                    func_02026c20(&self->fader, 60);
                    self->step++;
                    break;
                case 1:
                    if (func_02081550(data_0210bc08, 0) != 0) {
                        Screen *game;

                        func_02083c54(data_020fe578, 7, 2, 1, 1);
                        func_02083420(data_020fe578, 7, 2);
                        func_02083c54(data_020fe578, 7, 3, 1, 1);
                        func_02083420(data_020fe578, 7, 3);
                        game = (Screen *) func_02004eb0(0x6EC);
                        if (game != 0) {
                            game = func_020adbd0(game, 1);
                        }
                        self->game = game;
                        self->game->Init(0);
                        self->game->Update();
                        func_0204fe58(&data_020ff87c, 0, 0, 10);
                        func_0204fe58(&data_020ff87c, 1, 0, 10);
                        self->step++;
                    }
                    break;
                case 2:
                    if (self->game->Update() == 2) {
                        self->game->Exit();
                        delete self->game;
                        self->game = 0;
                        func_02009d88(data_020fdc60, 60);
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
                    if (func_0204d658(&data_020ff87c, 0) == 0 && func_0204d658(&data_020ff87c, 1) == 0) {
                        func_02026bdc(&self->fader, 60);
                        self->step++;
                    }
                    break;
                case 2:
                    if (func_02081550(data_0210bc08, 0) != 0) {
                        self->step++;
                    }
                    break;
                case 3:
                    self->timer--;
                    if (self->timer < 0) {
                        func_02026c20(&self->fader, 60);
                        self->step++;
                    }
                    break;
                case 4:
                    if (func_02081550(data_0210bc08, 0) != 0) {
                        func_0204d6d4(&data_020ff87c, 0, 1);
                        func_0204cfc4(&data_020ff87c, 0);
                        func_0204d6d4(&data_020ff87c, 1, 1);
                        func_0204cfc4(&data_020ff87c, 1);
                        func_0204d494(&data_020ff87c, 0, data_020eae28);
                        self->step++;
                    }
                    break;
                case 5:
                    if (func_0204d658(&data_020ff87c, 0) != 0) {
                        break;
                    }
                    func_02005f7c(data_020fd994);
                    func_020858f0(data_020fe578);
                    func_0200522c(data_020fd878);
                    func_0204cfdc(&data_020ff87c, 0, 2, 1, 0, 0, -1, 0);
                    func_0204cfdc(&data_020ff87c, 1, 0x11, 1, 0, 0, -1, 0);
                    func_02026bdc(&self->fader, 60);
                    self->step++;
                case 6:
                    if (func_02081550(data_0210bc08, 0) != 0) {
                        self->timer = 120;
                        self->step++;
                    }
                    break;
                case 7:
                    self->timer--;
                    if (self->timer < 0) {
                        func_0204fe58(&data_020ff87c, 1, -16, 10);
                        self->step++;
                    }
                    break;
                case 8:
                    if (func_02050474(&data_020ff87c, 1) != 0) {
                        func_0204cf34(&data_020ff87c, 1);
                        func_0204cf7c(&data_020ff87c, 1);
                        func_0204d494(&data_020ff87c, 1, data_020eae30);
                        self->step++;
                    }
                    break;
                case 9:
                    if (func_0204d658(&data_020ff87c, 1) == 0) {
                        func_0204fe58(&data_020ff87c, 1, 0, 10);
                        func_0204cfdc(&data_020ff87c, 0, 2, 2, 0, 0, -1, 0);
                        self->step++;
                    }
                    break;
                case 10:
                    if (func_02050474(&data_020ff87c, 1) != 0) {
                        self->timer = 120;
                        self->step++;
                    }
                    break;
                case 11:
                    self->timer--;
                    if (self->timer < 0) {
                        func_0204d494(&data_020ff87c, 1, data_020eae38);
                        func_0204cfdc(&data_020ff87c, 0, 2, 0x14, 0, 0, -1, 0);
                        self->step++;
                    }
                    break;
                case 12:
                    if (func_0204d658(&data_020ff87c, 1) == 0) {
                        self->timer = 120;
                        self->step++;
                    }
                    break;
                case 13:
                    self->timer--;
                    if (self->timer < 0) {
                        func_02026c20(&self->fader, 60);
                        self->step++;
                    }
                    break;
                case 14:
                    if (func_02081550(data_0210bc08, 0) != 0) {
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
    if (func_02014f98(self) != 0) {
        func_02097350(data_021046b8);
        ret = 1;
    }
    return ret;
}
}
