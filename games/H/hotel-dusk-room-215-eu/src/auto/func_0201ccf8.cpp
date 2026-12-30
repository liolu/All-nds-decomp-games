#include "m2c.h"

struct Archive {
    s32 words[68];
};

struct SaveManager {
    s8 unk_000[0x124];
};

struct Banner {
    s8 unk_000[0x3A0];
};

struct Loader {
    s8 unk_00[0x38];
    u8 locked;
};

class Screen {
public:
    virtual ~Screen();
    virtual void Init(Screen *previous);
    virtual void Exit();

    s16 state;
    s16 step;
    s16 timer;
    s16 result;
    s8 unk_00C;
    s8 unk_00D[0x15F];
    s16 rightFade;
    s16 leftFade;
    s16 unk_16C;
    s16 unk_16E;
    s16 scroll;
    s16 unk_172;
    s8 unk_174[2];
    s16 unk_176;
    s8 unk_178[2];
    s16 unk_17A;
    s16 unk_17C;
    s8 unk_17E[2];
    SaveManager saves;
    Banner banner;
    s32 unk_644;
    s16 unk_648;
    s16 unk_64A;
    s16 unk_64C;
};

extern "C" {
void func_01ff9878(Archive *);
void func_01ff987c(Archive *);
s32 func_01ff9880(Archive *, const char *, const char *);
void func_01ff98f8(Archive *);
s32 func_02007998(Loader *);
void func_02007a88(Loader *);
u8 func_020098e8(void *);
s32 func_020098f0(void *, void *);
void func_02009fc0(void *, s32);
void func_0200a844(void *);
s32 func_0201dd64(Screen *);
void func_020672c4(SaveManager *);
s32 func_02067408(SaveManager *);
s32 func_02068050(SaveManager *);
s32 func_020681f0(SaveManager *);
s32 func_020682cc(SaveManager *);
void func_02068380(SaveManager *, s32);
void func_020688ec(Banner *, u8, s16, s16, s32);
void func_02068ad4(Banner *);
void func_02068b4c(Banner *, s32);
const char **func_0207868c(u32);
void func_0208222c(void *, s16, s16);
void func_020830a8(void *, f32, u16, f32, u8);
void func_020831b4(void *, f32, u16, f32, u8);
s32 func_02083438(void *, s16);
s32 func_020847b0(void *, s32, s16, const char *, const char *, Archive *);
s32 func_02084c34(void *, s32, s16);
s32 func_02084d10(void *, s32, s16, s32, s32);
s32 func_02085468(void *, s32, s16, s32, u8);
s16 func_0208b604(void *, s32, s16, const char *, ...);
void func_0208b83c(void *, s32);
void func_0208bbfc(void *, s32, s8);
void func_0208bc80(void *, s32, s32);
void func_02098ae8(void *, s32);
void func_0209bc04(const char *, ...);
const char *func_020b6de4(void *, s32);
extern const char data_020e21a0[];
extern const char data_020e2180[];
extern u16 data_020ee9b4[];
extern u8 data_020ee9d0[];
extern u8 data_020ee9e0[];
extern const char *const data_020ee9f0[];
extern const char data_020eeaec[];
extern s32 data_02100bbc;
extern u8 data_02100d3a[];
extern Loader data_02100ee8;
extern u8 data_02101140[];
extern u8 data_02101a58[];
extern u8 data_02102128[];
extern u8 data_02107b98[];
extern u8 data_02103e78[];
extern u8 data_02105024[];
extern const char data_020eeb04[];
extern u8 data_0210f110[];

s32 func_0201ccf8(Screen *self) {
    s32 ret = 0;

    switch (self->state) {
        case 0:
            switch (self->step) {
                case 0:
                    func_0208222c(data_0210f110, 0, 0x7FFF);
                    func_0208222c(data_0210f110, 1, 0x7FFF);
                    self->step++;
                    break;
                case 1:
                    func_020830a8(data_0210f110, 0.0f, 60, -16.0f, 0);
                    func_020831b4(data_0210f110, 0.0f, 60, -16.0f, 0);
                    self->step++;
                case 2:
                    if (func_02083438(data_0210f110, 0) != 0 && func_02083438(data_0210f110, 1) != 0) {
                        self->step++;
                    }
                    break;
                case 3:
                    self->step   = 0;
                    self->state  = 1;
                    self->scroll = 0x78;
                    break;
            }
            func_0201dd64(self);
            break;
        case 1:
            if (func_020098e8(data_02100d3a) != 0 || self->unk_648 != 0 || func_0201dd64(self) != 0) {
                func_020830a8(data_0210f110, -16.0f, 10, 0.0f, 0);
                func_020831b4(data_0210f110, -16.0f, 10, 0.0f, 0);
                self->state = 2;
            } else {
                if (func_02007998(&data_02100ee8) == 0) {
                    self->scroll--;
                }
                if (self->scroll <= 0x3E && self->scroll > 0) {
                    self->unk_16C = self->scroll >> 1;
                    self->unk_16E = self->scroll >> 1;
                }
                if (self->scroll < -30) {
                    self->scroll = 0;
                    self->state  = 3;
                }
                if (self->unk_64A - self->scroll > 30) {
                    self->scroll = 0;
                    self->state  = 3;
                }
            }
            break;
        case 2:
            if (func_02083438(data_0210f110, 0) != 0 && func_02083438(data_0210f110, 1) != 0) {
                self->scroll = 0;
                self->state  = 3;
            }
            break;
        case 3: {
            if (self->unk_648 != 0) {
                self->state = 14;
                break;
            }
            func_02085468(data_02101a58, 6, 2, 1, 1);
            func_02084c34(data_02101a58, 6, 2);
            func_02085468(data_02101a58, 6, 3, 1, 1);
            func_02084c34(data_02101a58, 6, 3);
            func_02007a88(&data_02100ee8);
            {
                Archive arc;
                s32 i;

                func_01ff9878(&arc);
                func_01ff9880(&arc, data_020e21a0, data_020e2180);
                for (i = 4; i < 9; i++) {
                    func_020847b0(data_02101a58, 6, i, data_020ee9f0[i], data_020ee9f0[i], &arc);
                    func_02084d10(data_02101a58, 6, i, -1, -1);
                }
                func_01ff98f8(&arc);
                self->state = 4;
                func_01ff987c(&arc);
            }
            break;
        }
        case 14:
            if (func_02083438(data_0210f110, 0) != 0 && func_02083438(data_0210f110, 1) != 0) {
                func_02085468(data_02101a58, 6, 2, 1, 1);
                func_02084c34(data_02101a58, 6, 2);
                func_02085468(data_02101a58, 6, 3, 1, 1);
                func_02084c34(data_02101a58, 6, 3);
                self->unk_644 = 0x8D;
                self->unk_648 = 0;
                self->state   = 15;
                ret           = 1;
            }
            break;
        case 15: {
            s32 keep;

            func_0208222c(data_0210f110, 0, 0);
            func_0208222c(data_0210f110, 1, 0);
            keep = 0;
            if (self->unk_64C != 0) {
                keep = 1;
            }
            self->Exit();
            self->Init(0);
            if (keep != 0) {
                self->unk_64C = 1;
            }
            break;
        }
        case 4: {
            s32 slot = func_020682cc(&self->saves);

            func_0209bc04(data_020eeaec, self->unk_64C);
            if (self->unk_64C == 0 && slot >= 0 && slot < 3) {
                func_0208222c(data_0210f110, 0, 0);
                func_0208222c(data_0210f110, 1, 0);
                self->state = 13;
                self->step  = 0;
            } else {
                self->state = 5;
            }
            break;
        }
        case 5:
            func_0208bc80(data_02105024, 1, 1);
            func_0208bbfc(data_02105024, 1, 0);
            func_0208b604(data_02105024, 1, 0x78, func_020b6de4(data_02103e78, 0x29));
            func_020830a8(data_0210f110, 0.0f, 20, -16.0f, 0);
            func_020831b4(data_0210f110, 0.0f, 20, -16.0f, 0);
            self->state = 6;
            break;
        case 6:
            self->leftFade++;
            self->rightFade++;
            if (self->leftFade > 0x1F) {
                self->leftFade = 0x1F;
            }
            if (self->rightFade > 0x1F) {
                self->rightFade = 0x1F;
            }
            if (self->leftFade == 0x1F && self->rightFade == 0x1F) {
                self->state = 7;
            }
            break;
        case 7:
            if (func_020098f0(data_02100d3a, data_020ee9d0) != 0) {
                func_02009fc0(data_02101140, 0);
                self->unk_17C = data_020ee9b4[0];
                self->state   = 8;
            }
            if (func_020098f0(data_02100d3a, data_020ee9e0) != 0) {
                func_02009fc0(data_02101140, 0);
                self->unk_17A = data_020ee9b4[0];
                self->state   = 9;
            }
            break;
        case 8:
            self->rightFade -= 2;
            if (self->rightFade < 0) {
                self->rightFade = 0;
            }
            self->unk_176 += 2;
            self->unk_172 += 2;
            if (self->unk_172 >= 0x40) {
                func_02068380(&self->saves, 1);
                self->result = 2;
                self->state  = 10;
            }
            break;
        case 9:
            self->leftFade -= 2;
            if (self->leftFade < 0) {
                self->leftFade = 0;
            }
            self->unk_176 -= 2;
            self->unk_172 -= 2;
            if (self->unk_176 <= 0x40) {
                func_02068380(&self->saves, 0);
                self->result = 1;
                self->state  = 10;
            }
            break;
        case 10:
            if (self->leftFade > 0) {
                self->leftFade -= 2;
            }
            if (self->rightFade > 0) {
                self->rightFade -= 2;
            }
            if (self->leftFade <= 0 && self->rightFade <= 0) {
                self->leftFade  = 0;
                self->rightFade = 0;
                self->state     = 11;
            }
            break;
        case 11:
            switch (self->step) {
                case 0:
                    self->step++;
                case 1: {
                    s32 error;
                    const char **lines;

                    func_020672c4(&self->saves);
                    error = func_020681f0(&self->saves);
                    func_0208bc80(data_02105024, 0, 1);
                    func_0208bbfc(data_02105024, 0, 0);
                    lines = func_0207868c(error);
                    if (lines != 0) {
                        s16 i;
                        s32 y = 0x70;

                        for (i = 0; i < 3; i++) {
                            func_0208b604(data_02105024, 0, y, lines[i]);
                            y += 0x10;
                        }
                        if (data_02100bbc == 3) {
                            func_0208b604(data_02105024, 0, 0xA0, lines[3]);
                        }
                        self->timer = 200;
                        self->step  = 100;
                    } else {
                        self->step++;
                    }
                    break;
                }
                case 2:
                    if (func_02067408(&self->saves) != 0) {
                        self->step = 20;
                        break;
                    }
                    self->step++;
                    break;
                case 3:
                    func_020688ec(&self->banner, 0, 0x20, 0xD0, 0x20);
                    data_02100ee8.locked = 1;
                    func_0208b604(data_02105024, 0, 0x70, func_020b6de4(data_02103e78, 0x24));
                    func_0208b604(data_02105024, 0, 0x80, func_020b6de4(data_02103e78, 0x1E));
                    func_0208b604(data_02105024, 0, 0x90, func_020b6de4(data_02103e78, 0x1F));
                    if (data_02100bbc == 3) {
                        func_0208b604(data_02105024, 0, 0xA0, func_020b6de4(data_02103e78, 0x34));
                    }
                    self->timer = 0;
                    self->step++;
                    break;
                case 4:
                    if (func_02068050(&self->saves) == 0) {
                        self->timer++;
                        func_02068b4c(&self->banner, self->timer);
                        break;
                    }
                    self->step++;
                case 5:
                    self->timer++;
                    func_02068b4c(&self->banner, self->timer);
                    if (self->timer >= 0x20) {
                        func_02068ad4(&self->banner);
                        data_02100ee8.locked = 0;
                        func_020672c4(&self->saves);
                        self->timer = 200;
                        self->step  = 20;
                    }
                    break;
                case 20:
                    if (func_020098e8(data_02100d3a) != 0) {
                        self->timer = 1;
                    }
                    self->timer--;
                    if (self->timer <= 0) {
                        self->timer = 0;
                        self->step++;
                    }
                    break;
                case 21:
                    if (self->unk_64C != 0) {
                        func_0209bc04(data_020eeb04);
                        if (func_02068050(&self->saves) == 0) {
                            break;
                        }
                    }
                    self->step++;
                    break;
                case 100:
                    self->timer--;
                    if (self->timer <= 0) {
                        self->unk_00C = 1;
                        self->step++;
                    }
                    break;
                case 101:
                    break;
                default:
                    func_0208b83c(data_02105024, 0);
                    func_0208bc80(data_02105024, 0, 1);
                    func_0208bbfc(data_02105024, 0, 0);
                    self->step  = 0;
                    self->state = 12;
                    break;
            }
            break;
        case 12:
            switch (self->step) {
                case 0:
                    self->timer++;
                    if (self->timer < 30) {
                        break;
                    }
                    self->timer = 0;
                    func_020830a8(data_0210f110, -16.0f, 20, 0.0f, 0);
                    func_020831b4(data_0210f110, -16.0f, 20, 0.0f, 0);
                    self->step++;
                case 1:
                    if (func_02083438(data_0210f110, 0) != 0 && func_02083438(data_0210f110, 1) != 0) {
                        func_0208b83c(data_02105024, 1);
                        func_0208222c(data_0210f110, 0, 0);
                        func_0208222c(data_0210f110, 1, 0);
                        self->step++;
                    }
                    break;
                case 2:
                    func_02098ae8(data_02107b98, self->result);
                    func_0200a844(data_02102128);
                    self->state = 13;
                    self->step  = 0;
                    break;
            }
            break;
        case 13:
            self->state = 0;
            ret         = 3;
            break;
    }
    return ret;
}
}
