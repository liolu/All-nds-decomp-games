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
void *func_02004e98(s32);
void func_02005214(void *);
void func_02005f1c(void *, s32);
void func_02005f30(void *, s32);
void func_02005f64(void *);
s32 func_02009524(void *, s32);
s32 func_0200953c(void *, s32);
void func_02009d70(void *, s32);
s32 func_02014f78(Scene *);
s32 func_02014fbc(Scene *);
s32 func_020155ac(Scene *);
s32 func_020158ec(Scene *);
s32 func_02015c3c(Scene *);
s32 func_02016040(Scene *);
void func_02026cbc(Fader *, s32);
void func_02026d00(Fader *, s32);
void func_0204d3d0(World *, s32);
void func_0204d418(World *, s32);
void func_0204d460(World *, s32);
void func_0204d478(World *, s32, s32, s32, s32, s32, s32, s32);
void func_0204d900(World *, s32);
void func_0204d914(World *, s32, const char *);
s32 func_0204dad8(World *, s32);
void func_0204db54(World *, s32, s32);
void func_0204dc0c(World *);
void func_020502d8(World *, s32, s32, s32);
s32 func_020508f4(World *, s16);
void func_0205a62c(void *);
void func_0205af0c(void *, s32, s32);
void func_02081740(void *, s32, s32, s32, f32, s32, s32);
s32 func_020819a0(void *, s32);
s32 func_020833ec(void *, s32, s16, const char *, const char *, Archive *);
s32 func_02083870(void *, s32, s16);
s32 func_0208394c(void *, s32, s16, s32, s32);
s32 func_020840a4(void *, s32, s16, s32, u8);
void func_02085d40(void *);
void func_020893b4(Camera *, u8, u8, u8);
void func_020893fc(Camera *, s16, s16, s16, s16);
void func_02089414(Camera *, s16);
void func_020894c4(Camera *, f32, f32);
s32 func_02097358(void *);
void func_020989c4(void *, s16);
s32 func_020a63a0(Command *, s16, s16, s16);
s32 func_020a63e8(Command *);
Screen *func_020ade9c(void *, s16);
extern const char data_020eaff8[];
extern const char data_020eb008[];
extern const char data_020eb018[];
extern const char data_020eb028[];
extern const char data_020eb038[];
extern const char data_020eb040[];
extern const char data_020eb048[];
extern u8 data_020fdd40[];
extern u8 data_020fdd78[];
extern u8 data_020fde94[];
extern u8 data_020fe160[];
extern u8 data_020fe4b4[];
extern u8 data_020fea78[];
extern World data_020ffd7c;
extern u8 data_02104738[];
extern u8 data_0210bc88[];
extern u8 data_0211020c[];

static inline void SetupCamera(Camera *camera) {
    func_020893b4(camera, 0, 0, 0);
    func_020893fc(camera, 0, 0, 0xFF, 0xBF);
    func_02089414(camera, 0);
    func_020894c4(camera, 0.5f, 5.0f);
}

s32 func_02013234(Scene *self) {
    s32 ret = 0;

    func_0204dc0c(&data_020ffd7c);
    if (self->restart != 0) {
        if (func_02097358(data_02104738) != 0) {
            func_020989c4(data_0211020c, 0);
        }
        data_020ffd7c.unk_17A = 0;
        data_020ffd7c.unk_17C = 0;
        self->restart         = 0;
        data_020ffd7c.unk_5CC = 0;
        func_0204d900(&data_020ffd7c, 1);
        func_0205a62c(data_020fe4b4);
        func_0205af0c(data_020fe4b4, 0, 0);
        func_0205af0c(data_020fe4b4, 1, 0);
    }
    switch (self->state) {
        case 0:
            SetupCamera(&self->camera);
            func_02081740(data_0210bc88, 0, 0x3F, 2, 0.0f, 1, 0);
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
                    func_02081740(data_0210bc88, 0, 0x3F, 2, -16.0f, 1, 0);
                    SetupCamera(&self->camera);
                    self->step++;
                    break;
                case 3:
                    func_02005f1c(data_020fde94, 2);
                    func_02005f1c(data_020fde94, 1);
                    func_02005f64(data_020fde94);
                    self->step  = 0;
                    self->state = 2;
                    break;
            }
            break;
        case 2:
            switch (self->step) {
                case 0:
                    if (func_02014fbc(self) != 0) {
                        func_02005f30(data_020fde94, 1);
                        self->step++;
                    }
                    break;
                case 1:
                    if (func_020158ec(self) != 0) {
                        self->step++;
                    }
                    break;
                case 100:
                    if (func_0204dad8(&data_020ffd7c, 0) == 0 && func_0204dad8(&data_020ffd7c, 1) == 0) {
                        func_0204d478(&data_020ffd7c, 1, 1, 0x37, 0, 0, -1, 0);
                        func_0204d478(&data_020ffd7c, 0, 5, 0xE, 0, 0, -1, 0);
                        func_020502d8(&data_020ffd7c, 0, 0, 32);
                        func_020502d8(&data_020ffd7c, 1, 0, 32);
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
                    if (func_020155ac(self) != 0) {
                        self->step = 1;
                    }
                    break;
                case 2:
                    if (func_02015c3c(self) != 0) {
                        self->step++;
                    }
                    break;
                case 3:
                    switch (self->subStep) {
                        case 0:
                            func_0204d460(&data_020ffd7c, 0);
                            func_0204d3d0(&data_020ffd7c, 0);
                            func_0204d418(&data_020ffd7c, 0);
                            func_0204d460(&data_020ffd7c, 1);
                            func_0204d3d0(&data_020ffd7c, 1);
                            func_0204d418(&data_020ffd7c, 1);
                            func_02005f30(data_020fde94, 0);
                            func_020833ec(data_020fea78, 6, 1, data_020eaff8, 0, &self->archive);
                            if (self->unk_594 != 0) {
                                func_020833ec(data_020fea78, 6, 0, data_020eb008, 0, &self->archive);
                            } else {
                                func_020833ec(data_020fea78, 6, 0, data_020eb018, 0, &self->archive);
                            }
                            func_0208394c(data_020fea78, 6, 0, -1, -1);
                            func_0208394c(data_020fea78, 6, 1, -1, -1);
                            func_020502d8(&data_020ffd7c, 0, 0, 32);
                            func_020502d8(&data_020ffd7c, 1, 0, 32);
                            self->timer   = 180;
                            self->unk_2B0 = 0x1F;
                            self->unk_2AC = 0x1F;
                            self->subStep++;
                            break;
                        case 1:
                            self->timer--;
                            if (self->timer < 0) {
                                func_020502d8(&data_020ffd7c, 0, -16, 32);
                                func_020502d8(&data_020ffd7c, 1, -16, 32);
                                self->subStep++;
                            }
                            break;
                        case 2:
                            if (func_020508f4(&data_020ffd7c, 0) != 0) {
                                func_020840a4(data_020fea78, 6, 0, 1, 1);
                                func_02083870(data_020fea78, 6, 0);
                                func_020840a4(data_020fea78, 6, 1, 1, 1);
                                func_02083870(data_020fea78, 6, 1);
                                self->step++;
                                self->subStep = 0;
                            }
                            break;
                    }
                    break;
                case 4:
                    if (func_02016040(self) != 0) {
                        self->step++;
                    }
                    break;
                case 5:
                    self->timer = 0;
                    self->step  = 0;
                    self->state = 4;
                    break;
                case 15:
                    if (func_020a63e8(&self->command) != 0) {
                        func_020a63a0(&self->command, 6, 1, 0);
                        self->step++;
                    }
                    break;
                case 16:
                    if (func_020a63e8(&self->command) != 0) {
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
                        func_020840a4(data_020fea78, 7, 2, 1, 1);
                        func_02083870(data_020fea78, 7, 2);
                        func_020840a4(data_020fea78, 7, 3, 1, 1);
                        func_02083870(data_020fea78, 7, 3);
                        func_020833ec(data_020fea78, 7, 4, data_020eb028, 0, &self->archive);
                        func_020a63a0(&self->command, 7, 4, 0);
                        self->step++;
                    }
                    break;
                case 19:
                    if (func_020a63e8(&self->command) != 0) {
                        self->scale = 1.0f;
                        self->x     = 0.34f;
                        self->y     = 0.9f;
                        self->timer = 100;
                        self->step++;
                    }
                    break;
                case 20:
                    if (func_0200953c(data_020fdd40, 5) != 0) {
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
                    if (self->timer < 0) {
                        func_02081740(data_0210bc88, 0, 0x3F, 2, 0.0f, 30, 0);
                        self->step++;
                    }
                    break;
                default:
                    if (func_020819a0(data_0210bc88, 0) != 0) {
                        s16 i;

                        for (i = 0; i < 6; i++) {
                            func_020840a4(data_020fea78, 7, i, 1, 1);
                            func_02083870(data_020fea78, 7, i);
                            func_020840a4(data_020fea78, 6, i, 1, 1);
                            func_02083870(data_020fea78, 6, i);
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
                    func_02005f30(data_020fde94, 1);
                    func_0204d478(&data_020ffd7c, 0, 0x11, 0x16, 0, 0, -1, 0);
                    func_0204d478(&data_020ffd7c, 1, 0x11, 0x17, 0, 0, -1, 0);
                    self->timer = 100;
                    func_02081740(data_0210bc88, 0, 0x3F, 3, 0.0f, 30, 0);
                    self->step++;
                    break;
                case 1:
                    if (func_020819a0(data_0210bc88, 0) != 0) {
                        self->step++;
                    }
                    break;
                case 2:
                    self->timer--;
                    if (self->timer < 0) {
                        func_0204d478(&data_020ffd7c, 0, 2, 5, 0, 0, -1, 0);
                        func_0204d478(&data_020ffd7c, 1, 2, 4, 0, 0, -1, 0);
                        self->timer = 100;
                        self->step++;
                    }
                    break;
                case 3:
                    self->timer--;
                    if (self->timer < 0) {
                        func_02081740(data_0210bc88, 0, 0x3F, 2, 0.0f, 30, 0);
                        self->step++;
                    }
                    break;
                case 4:
                    if (func_020819a0(data_0210bc88, 0) != 0) {
                        self->step = 0;
                        self->state++;
                    }
                    break;
            }
            break;
        case 4:
            switch (self->step) {
                case 0:
                    func_02026d00(&self->fader, 60);
                    self->step++;
                    break;
                case 1:
                    if (func_020819a0(data_0210bc88, 0) != 0) {
                        Screen *game;

                        func_020840a4(data_020fea78, 7, 2, 1, 1);
                        func_02083870(data_020fea78, 7, 2);
                        func_020840a4(data_020fea78, 7, 3, 1, 1);
                        func_02083870(data_020fea78, 7, 3);
                        game = (Screen *) func_02004e98(0x6EC);
                        if (game != 0) {
                            game = func_020ade9c(game, 1);
                        }
                        self->game = game;
                        self->game->Init(0);
                        self->game->Update();
                        func_020502d8(&data_020ffd7c, 0, 0, 10);
                        func_020502d8(&data_020ffd7c, 1, 0, 10);
                        self->step++;
                    }
                    break;
                case 2:
                    if (self->game->Update() == 2) {
                        self->game->Exit();
                        delete self->game;
                        self->game = 0;
                        func_02009d70(data_020fe160, 60);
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
                    if (func_0204dad8(&data_020ffd7c, 0) == 0 && func_0204dad8(&data_020ffd7c, 1) == 0) {
                        func_02026cbc(&self->fader, 60);
                        self->step++;
                    }
                    break;
                case 2:
                    if (func_020819a0(data_0210bc88, 0) != 0) {
                        self->step++;
                    }
                    break;
                case 3:
                    self->timer--;
                    if (self->timer < 0) {
                        func_02026d00(&self->fader, 60);
                        self->step++;
                    }
                    break;
                case 4:
                    if (func_020819a0(data_0210bc88, 0) != 0) {
                        func_0204db54(&data_020ffd7c, 0, 1);
                        func_0204d460(&data_020ffd7c, 0);
                        func_0204db54(&data_020ffd7c, 1, 1);
                        func_0204d460(&data_020ffd7c, 1);
                        func_0204d914(&data_020ffd7c, 0, data_020eb038);
                        self->step++;
                    }
                    break;
                case 5:
                    if (func_0204dad8(&data_020ffd7c, 0) != 0) {
                        break;
                    }
                    func_02005f64(data_020fde94);
                    func_02085d40(data_020fea78);
                    func_02005214(data_020fdd78);
                    func_0204d478(&data_020ffd7c, 0, 2, 1, 0, 0, -1, 0);
                    func_0204d478(&data_020ffd7c, 1, 0x11, 1, 0, 0, -1, 0);
                    func_02026cbc(&self->fader, 60);
                    self->step++;
                case 6:
                    if (func_020819a0(data_0210bc88, 0) != 0) {
                        self->timer = 120;
                        self->step++;
                    }
                    break;
                case 7:
                    self->timer--;
                    if (self->timer < 0) {
                        func_020502d8(&data_020ffd7c, 1, -16, 10);
                        self->step++;
                    }
                    break;
                case 8:
                    if (func_020508f4(&data_020ffd7c, 1) != 0) {
                        func_0204d3d0(&data_020ffd7c, 1);
                        func_0204d418(&data_020ffd7c, 1);
                        func_0204d914(&data_020ffd7c, 1, data_020eb040);
                        self->step++;
                    }
                    break;
                case 9:
                    if (func_0204dad8(&data_020ffd7c, 1) == 0) {
                        func_020502d8(&data_020ffd7c, 1, 0, 10);
                        func_0204d478(&data_020ffd7c, 0, 2, 2, 0, 0, -1, 0);
                        self->step++;
                    }
                    break;
                case 10:
                    if (func_020508f4(&data_020ffd7c, 1) != 0) {
                        self->timer = 120;
                        self->step++;
                    }
                    break;
                case 11:
                    self->timer--;
                    if (self->timer < 0) {
                        func_0204d914(&data_020ffd7c, 1, data_020eb048);
                        func_0204d478(&data_020ffd7c, 0, 2, 0x14, 0, 0, -1, 0);
                        self->step++;
                    }
                    break;
                case 12:
                    if (func_0204dad8(&data_020ffd7c, 1) == 0) {
                        self->timer = 120;
                        self->step++;
                    }
                    break;
                case 13:
                    self->timer--;
                    if (self->timer < 0) {
                        func_02026d00(&self->fader, 60);
                        self->step++;
                    }
                    break;
                case 14:
                    if (func_020819a0(data_0210bc88, 0) != 0) {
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
    if (func_02014f78(self) != 0) {
        func_02097358(data_02104738);
        ret = 1;
    }
    return ret;
}
}
