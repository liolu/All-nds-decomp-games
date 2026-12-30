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
s32 func_020078dc(Loader *);
void func_020079cc(Loader *);
u8 func_0200982c(void *);
s32 func_02009834(void *, void *);
void func_02009f04(void *, s32);
void func_0200a718(void *);
s32 func_0201d704(Screen *);
void func_02066f9c(SaveManager *);
s32 func_020670e0(SaveManager *);
s32 func_02067d10(SaveManager *);
s32 func_02067eb0(SaveManager *);
s32 func_02067f8c(SaveManager *);
void func_02068040(SaveManager *, s32);
void func_020685ac(Banner *, u8, s16, s16, s32);
void func_02068794(Banner *);
void func_0206880c(Banner *, s32);
const char **func_02078064(u32);
void func_02081738(void *, s16, s16);
void func_020825b4(void *, f32, u16, f32, u8);
void func_020826c0(void *, f32, u16, f32, u8);
s32 func_02082944(void *, s16);
s32 func_02083cbc(void *, s32, s16, const char *, const char *, Archive *);
s32 func_02084140(void *, s32, s16);
s32 func_0208421c(void *, s32, s16, s32, s32);
s32 func_02084974(void *, s32, s16, s32, u8);
s16 func_0208ab10(void *, s32, s16, const char *, ...);
void func_0208ad44(void *, s32);
s16 func_0208aa88(void *, s32, s32, s32, const char *, ...);
void func_0208b3d4(void *, s32, s8);
void func_0208b458(void *, s32, s32);
void func_02098a4c(void *, s32);
void func_0209bb68(const char *, ...);
const char *func_020b6594(void *, s32);
extern const char data_020e0398[];
extern const char data_020e03b8[];
extern u16 data_020ed098[];
extern u8 data_020ed0a8[];
extern u8 data_020ed0b8[];
extern const char *const data_020ed0c8[];
extern const char data_020ed1a4[];
extern const u16 data_020ed0a0[];
extern u8 data_020fdc9a[];
extern Loader data_020fde48;
extern u8 data_020fe0a0[];
extern u8 data_020fe9bc[];
extern u8 data_02104afc[];
extern const char data_020ed1bc[];
extern u8 data_020ff08c[];
extern u8 data_02100ddc[];
extern u8 data_02101f88[];
extern s32 data_020fdb1c;
extern u8 data_0210c074[];

s32 func_0201c67c(Screen *self) {
    s32 ret = 0;

    switch (self->state) {
        case 0:
            switch (self->step) {
                case 0:
                    func_02081738(data_0210c074, 0, 0x7FFF);
                    func_02081738(data_0210c074, 1, 0x7FFF);
                    self->step++;
                    break;
                case 1:
                    func_020825b4(data_0210c074, 0.0f, 60, -16.0f, 0);
                    func_020826c0(data_0210c074, 0.0f, 60, -16.0f, 0);
                    self->step++;
                case 2:
                    if (func_02082944(data_0210c074, 0) != 0 && func_02082944(data_0210c074, 1) != 0) {
                        self->step++;
                    }
                    break;
                case 3:
                    self->step   = 0;
                    self->state  = 1;
                    self->scroll = 0x78;
                    break;
            }
            func_0201d704(self);
            break;
        case 1:
            if (func_0200982c(data_020fdc9a) != 0 || self->unk_648 != 0 || func_0201d704(self) != 0) {
                func_020825b4(data_0210c074, -16.0f, 10, 0.0f, 0);
                func_020826c0(data_0210c074, -16.0f, 10, 0.0f, 0);
                self->state = 2;
            } else {
                if (func_020078dc(&data_020fde48) == 0) {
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
            if (func_02082944(data_0210c074, 0) != 0 && func_02082944(data_0210c074, 1) != 0) {
                self->scroll = 0;
                self->state  = 3;
            }
            break;
        case 3: {
            if (self->unk_648 != 0) {
                self->state = 14;
                break;
            }
            func_02084974(data_020fe9bc, 6, 2, 1, 1);
            func_02084140(data_020fe9bc, 6, 2);
            func_02084974(data_020fe9bc, 6, 3, 1, 1);
            func_02084140(data_020fe9bc, 6, 3);
            func_020079cc(&data_020fde48);
            {
                Archive arc;
                s32 i;

                func_01ff9878(&arc);
                func_01ff9880(&arc, data_020e0398, data_020e03b8);
                for (i = 4; i < 9; i++) {
                    func_02083cbc(data_020fe9bc, 6, i, data_020ed0c8[i], data_020ed0c8[i], &arc);
                    func_0208421c(data_020fe9bc, 6, i, -1, -1);
                }
                func_01ff98f8(&arc);
                self->state = 4;
                func_01ff987c(&arc);
            }
            break;
        }
        case 14:
            if (func_02082944(data_0210c074, 0) != 0 && func_02082944(data_0210c074, 1) != 0) {
                func_02084974(data_020fe9bc, 6, 2, 1, 1);
                func_02084140(data_020fe9bc, 6, 2);
                func_02084974(data_020fe9bc, 6, 3, 1, 1);
                func_02084140(data_020fe9bc, 6, 3);
                self->unk_644 = 0x8D;
                self->unk_648 = 0;
                self->state   = 15;
                ret           = 1;
            }
            break;
        case 15: {
            s32 keep;

            func_02081738(data_0210c074, 0, 0);
            func_02081738(data_0210c074, 1, 0);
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
            s32 slot = func_02067f8c(&self->saves);

            func_0209bb68(data_020ed1a4, self->unk_64C);
            if (self->unk_64C == 0 && slot >= 0 && slot < 3) {
                func_02081738(data_0210c074, 0, 0);
                func_02081738(data_0210c074, 1, 0);
                self->state = 13;
                self->step  = 0;
            } else {
                self->state = 5;
            }
            break;
        }
        case 5:
            func_0208b458(data_02101f88, 1, 1);
            func_0208b3d4(data_02101f88, 1, 0);
            func_0208aa88(data_02101f88, 1, 0x2C, 0x6E, func_020b6594(data_02100ddc, 0x29));
            func_020825b4(data_0210c074, 0.0f, 20, -16.0f, 0);
            func_020826c0(data_0210c074, 0.0f, 20, -16.0f, 0);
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
            if (func_02009834(data_020fdc9a, data_020ed0a8) != 0) {
                func_02009f04(data_020fe0a0, 0);
                self->unk_17C = data_020ed098[1];
                self->state   = 8;
            }
            if (func_02009834(data_020fdc9a, data_020ed0b8) != 0) {
                func_02009f04(data_020fe0a0, 0);
                self->unk_17A = data_020ed098[1];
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
                func_02068040(&self->saves, 1);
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
                func_02068040(&self->saves, 0);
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

                    func_02066f9c(&self->saves);
                    error = func_02067eb0(&self->saves);
                    func_0208b458(data_02101f88, 0, 0);
                    func_0208b3d4(data_02101f88, 0, 0);
                    lines = func_02078064(error);
                    if (lines != 0) {
                        s16 i;

                        for (i = 0; i < 3; i++) {
                            func_0208aa88(data_02101f88, 0, 0x18, (s16) (data_020ed0a0[i] + 0x64), lines[i]);
                        }
                        if (data_020fdb1c == 3) {
                            func_0208ab10(data_02101f88, 0, 0xA0, lines[3]);
                        }
                        self->timer = 200;
                        self->step  = 100;
                    } else {
                        self->step++;
                    }
                    break;
                }
                case 2:
                    if (func_020670e0(&self->saves) != 0) {
                        self->step = 20;
                        break;
                    }
                    self->step++;
                    break;
                case 3:
                    func_020685ac(&self->banner, 0, 0x20, 0xD0, 0x20);
                    data_020fde48.locked = 1;
                    func_0208ab10(data_02101f88, 0, 0x70, func_020b6594(data_02100ddc, 0x24));
                    func_0208ab10(data_02101f88, 0, 0x80, func_020b6594(data_02100ddc, 0x1E));
                    func_0208ab10(data_02101f88, 0, 0x90, func_020b6594(data_02100ddc, 0x1F));
                    if (data_020fdb1c == 3) {
                        func_0208ab10(data_02101f88, 0, 0xA0, func_020b6594(data_02100ddc, 0x34));
                    }
                    self->timer = 0;
                    self->step++;
                    break;
                case 4:
                    if (func_02067d10(&self->saves) == 0) {
                        self->timer++;
                        func_0206880c(&self->banner, self->timer);
                        break;
                    }
                    self->step++;
                case 5:
                    self->timer++;
                    func_0206880c(&self->banner, self->timer);
                    if (self->timer >= 0x20) {
                        func_02068794(&self->banner);
                        data_020fde48.locked = 0;
                        func_02066f9c(&self->saves);
                        self->timer = 200;
                        self->step  = 20;
                    }
                    break;
                case 20:
                    if (func_0200982c(data_020fdc9a) != 0) {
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
                        func_0209bb68(data_020ed1bc);
                        if (func_02067d10(&self->saves) == 0) {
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
                    func_0208ad44(data_02101f88, 0);
                    func_0208b458(data_02101f88, 0, 1);
                    func_0208b3d4(data_02101f88, 0, 0);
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
                    func_020825b4(data_0210c074, -16.0f, 20, 0.0f, 0);
                    func_020826c0(data_0210c074, -16.0f, 20, 0.0f, 0);
                    self->step++;
                case 1:
                    if (func_02082944(data_0210c074, 0) != 0 && func_02082944(data_0210c074, 1) != 0) {
                        func_0208ad44(data_02101f88, 1);
                        func_02081738(data_0210c074, 0, 0);
                        func_02081738(data_0210c074, 1, 0);
                        self->step++;
                    }
                    break;
                case 2:
                    func_02098a4c(data_02104afc, self->result);
                    func_0200a718(data_020ff08c);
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
