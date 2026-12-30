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
    s8 unk_00C[0x15C];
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
s32 func_020078ec(Loader *);
void func_020079dc(Loader *);
u8 func_0200983c(void *);
s32 func_02009844(void *, void *);
void func_02009f14(void *, s32);
void func_0200a798(void *);
s32 func_0201ced0(Screen *);
void func_0206686c(SaveManager *);
s32 func_020669b0(SaveManager *);
s32 func_020675b0(SaveManager *);
s32 func_02067750(SaveManager *);
s32 func_0206782c(SaveManager *);
void func_020678e0(SaveManager *, s32);
void func_02067e4c(Banner *, u8, s16, s16, s32);
void func_02068034(Banner *);
void func_020680ac(Banner *, s32);
const char **func_0207754c(u32);
void func_02080e68(void *, s16, s16);
void func_02081ce4(void *, f32, u16, f32, u8);
void func_02081df0(void *, f32, u16, f32, u8);
s32 func_02082074(void *, s16);
s32 func_020833ec(void *, s32, s16, const char *, const char *, Archive *);
s32 func_02083870(void *, s32, s16);
s32 func_0208394c(void *, s32, s16, s32, s32);
s32 func_020840a4(void *, s32, s16, s32, u8);
s16 func_0208a1b4(void *, s32, s16, const char *, ...);
void func_0208a3ac(void *, s32);
void func_0208aaf0(void *, s32, s8);
void func_0208ab74(void *, s32, s32);
void func_02097140(void *, s32);
void func_0209a0c8(const char *, ...);
const char *func_020b5110(void *, s32);
void func_020c3638(void);
extern const char data_020df7e8[];
extern const char data_020df80c[];
extern u16 data_020ebb10[];
extern u8 data_020ebb2c[];
extern u8 data_020ebb3c[];
extern const char *const data_020ebb4c[];
extern const char data_020ebc48[];
extern const char data_020ebc60[];
extern u8 data_020fdd5a[];
extern Loader data_020fdf08;
extern u8 data_020fe160[];
extern u8 data_020fea78[];
extern u8 data_020ff148[];
extern u8 data_02100e98[];
extern u8 data_02102044[];
extern u8 data_02104738[];
extern u8 data_0210bc88[];

s32 func_0201beec(Screen *self) {
    s32 ret = 0;

    switch (self->state) {
        case 0:
            switch (self->step) {
                case 0:
                    func_02080e68(data_0210bc88, 0, 0x7FFF);
                    func_02080e68(data_0210bc88, 1, 0x7FFF);
                    self->step++;
                    break;
                case 1:
                    func_02081ce4(data_0210bc88, 0.0f, 60, -16.0f, 0);
                    func_02081df0(data_0210bc88, 0.0f, 60, -16.0f, 0);
                    self->step++;
                case 2:
                    if (func_02082074(data_0210bc88, 0) != 0 && func_02082074(data_0210bc88, 1) != 0) {
                        self->step++;
                    }
                    break;
                case 3:
                    self->step   = 0;
                    self->state  = 1;
                    self->scroll = 0x78;
                    break;
            }
            func_0201ced0(self);
            break;
        case 1:
            if (func_0200983c(data_020fdd5a) != 0 || self->unk_648 != 0 || func_0201ced0(self) != 0) {
                func_02081ce4(data_0210bc88, -16.0f, 10, 0.0f, 0);
                func_02081df0(data_0210bc88, -16.0f, 10, 0.0f, 0);
                self->state = 2;
            } else {
                if (func_020078ec(&data_020fdf08) == 0) {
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
            if (func_02082074(data_0210bc88, 0) != 0 && func_02082074(data_0210bc88, 1) != 0) {
                self->scroll = 0;
                self->state  = 3;
            }
            break;
        case 3: {
            if (self->unk_648 != 0) {
                self->state = 14;
                break;
            }
            func_020840a4(data_020fea78, 6, 2, 1, 1);
            func_02083870(data_020fea78, 6, 2);
            func_020840a4(data_020fea78, 6, 3, 1, 1);
            func_02083870(data_020fea78, 6, 3);
            func_020079dc(&data_020fdf08);
            {
                Archive arc;
                s32 i;

                func_01ff9878(&arc);
                func_01ff9880(&arc, data_020df7e8, data_020df80c);
                for (i = 4; i < 9; i++) {
                    func_020833ec(data_020fea78, 6, i, data_020ebb4c[i], data_020ebb4c[i], &arc);
                    func_0208394c(data_020fea78, 6, i, -1, -1);
                }
                func_01ff98f8(&arc);
                self->state = 4;
                func_01ff987c(&arc);
            }
            break;
        }
        case 14:
            if (func_02082074(data_0210bc88, 0) != 0 && func_02082074(data_0210bc88, 1) != 0) {
                func_020840a4(data_020fea78, 6, 2, 1, 1);
                func_02083870(data_020fea78, 6, 2);
                func_020840a4(data_020fea78, 6, 3, 1, 1);
                func_02083870(data_020fea78, 6, 3);
                self->unk_644 = 0x8D;
                self->unk_648 = 0;
                self->state   = 15;
                ret           = 1;
            }
            break;
        case 15: {
            s32 keep;

            func_02080e68(data_0210bc88, 0, 0);
            func_02080e68(data_0210bc88, 1, 0);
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
            s32 slot = func_0206782c(&self->saves);

            func_0209a0c8(data_020ebc48, self->unk_64C);
            if (self->unk_64C == 0 && slot >= 0 && slot < 3) {
                func_02080e68(data_0210bc88, 0, 0);
                func_02080e68(data_0210bc88, 1, 0);
                self->state = 13;
                self->step  = 0;
            } else {
                self->state = 5;
            }
            break;
        }
        case 5:
            func_0208ab74(data_02102044, 1, 1);
            func_0208aaf0(data_02102044, 1, 0);
            func_0208a1b4(data_02102044, 1, 0x78, func_020b5110(data_02100e98, 0x29));
            func_02081ce4(data_0210bc88, 0.0f, 20, -16.0f, 0);
            func_02081df0(data_0210bc88, 0.0f, 20, -16.0f, 0);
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
            if (func_02009844(data_020fdd5a, data_020ebb2c) != 0) {
                func_02009f14(data_020fe160, 0);
                self->unk_17C = data_020ebb10[1];
                self->state   = 8;
            }
            if (func_02009844(data_020fdd5a, data_020ebb3c) != 0) {
                func_02009f14(data_020fe160, 0);
                self->unk_17A = data_020ebb10[1];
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
                func_020678e0(&self->saves, 1);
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
                func_020678e0(&self->saves, 0);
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

                    func_0206686c(&self->saves);
                    error = func_02067750(&self->saves);
                    func_0208ab74(data_02102044, 0, 1);
                    func_0208aaf0(data_02102044, 0, 0);
                    lines = func_0207754c(error);
                    if (lines != 0) {
                        s16 i;
                        s32 y = 0x70;

                        for (i = 0; i < 3; i++) {
                            func_0208a1b4(data_02102044, 0, y, lines[i]);
                            y += 0x10;
                        }
                        self->timer = 200;
                        self->step  = 100;
                    } else {
                        self->step++;
                    }
                    break;
                }
                case 2:
                    if (func_020669b0(&self->saves) != 0) {
                        self->step = 20;
                        break;
                    }
                    self->step++;
                    break;
                case 3:
                    func_02067e4c(&self->banner, 0, 0x20, 0xD0, 0x20);
                    data_020fdf08.locked = 1;
                    func_0208a1b4(data_02102044, 0, 0x70, func_020b5110(data_02100e98, 0x24));
                    func_0208a1b4(data_02102044, 0, 0x80, func_020b5110(data_02100e98, 0x1E));
                    func_0208a1b4(data_02102044, 0, 0x90, func_020b5110(data_02100e98, 0x1F));
                    self->timer = 0;
                    self->step++;
                    break;
                case 4:
                    if (func_020675b0(&self->saves) == 0) {
                        self->timer++;
                        func_020680ac(&self->banner, self->timer);
                        break;
                    }
                    self->step++;
                case 5:
                    self->timer++;
                    func_020680ac(&self->banner, self->timer);
                    if (self->timer >= 0x20) {
                        func_02068034(&self->banner);
                        data_020fdf08.locked = 0;
                        func_0206686c(&self->saves);
                        self->timer = 200;
                        self->step  = 20;
                    }
                    break;
                case 20:
                    if (func_0200983c(data_020fdd5a) != 0) {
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
                        func_0209a0c8(data_020ebc60);
                        if (func_020675b0(&self->saves) == 0) {
                            break;
                        }
                    }
                    self->step++;
                    break;
                case 100:
                    self->timer--;
                    if (self->timer <= 0) {
                        func_020c3638();
                    }
                    break;
                default:
                    func_0208a3ac(data_02102044, 0);
                    func_0208ab74(data_02102044, 0, 1);
                    func_0208aaf0(data_02102044, 0, 0);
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
                    func_02081ce4(data_0210bc88, -16.0f, 20, 0.0f, 0);
                    func_02081df0(data_0210bc88, -16.0f, 20, 0.0f, 0);
                    self->step++;
                case 1:
                    if (func_02082074(data_0210bc88, 0) != 0 && func_02082074(data_0210bc88, 1) != 0) {
                        func_0208a3ac(data_02102044, 1);
                        func_02080e68(data_0210bc88, 0, 0);
                        func_02080e68(data_0210bc88, 1, 0);
                        self->step++;
                    }
                    break;
                case 2:
                    func_02097140(data_02104738, self->result);
                    func_0200a798(data_020ff148);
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
