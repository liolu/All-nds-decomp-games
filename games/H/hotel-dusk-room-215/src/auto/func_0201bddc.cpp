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
s32 func_02007904(Loader *);
void func_020079f4(Loader *);
u8 func_02009854(void *);
s32 func_0200985c(void *, void *);
void func_02009f2c(void *, s32);
void func_0200a77c(void *);
s32 func_0201cdc0(Screen *);
void func_020663d4(SaveManager *);
s32 func_02066518(SaveManager *);
s32 func_02067118(SaveManager *);
s32 func_020672b8(SaveManager *);
s32 func_02067394(SaveManager *);
void func_02067448(SaveManager *, s32);
void func_020679b4(Banner *, u8, s16, s16, s32);
void func_02067b9c(Banner *);
void func_02067c14(Banner *, s32);
const char **func_020770fc(u32);
void func_02080a18(void *, s16, s16);
void func_02081894(void *, f32, u16, f32, u8);
void func_020819a0(void *, f32, u16, f32, u8);
s32 func_02081c24(void *, s16);
s32 func_02082f9c(void *, s32, s16, const char *, const char *, Archive *);
s32 func_02083420(void *, s32, s16);
s32 func_020834fc(void *, s32, s16, s32, s32);
s32 func_02083c54(void *, s32, s16, s32, u8);
s16 func_02089df0(void *, s32, s16, const char *, ...);
void func_0208a028(void *, s32);
void func_0208a3e8(void *, s32, s8);
void func_0208a46c(void *, s32, s32);
void func_02097138(void *, s32);
void func_0209a0c0(const char *, ...);
const char *func_020b4df0(void *, s32);
void func_020c334c(void);
extern const char data_020df454[];
extern const char data_020df478[];
extern u16 data_020eb8e8[];
extern u8 data_020eb904[];
extern u8 data_020eb914[];
extern const char *const data_020eb924[];
extern const char data_020eba20[];
extern const char data_020eba38[];
extern u8 data_020fd85a[];
extern Loader data_020fda08;
extern u8 data_020fdc60[];
extern u8 data_020fe578[];
extern u8 data_020fec48[];
extern u8 data_02100998[];
extern u8 data_02101b44[];
extern u8 data_021046b8[];
extern u8 data_0210bc08[];

s32 func_0201bddc(Screen *self) {
    s32 ret = 0;

    switch (self->state) {
        case 0:
            switch (self->step) {
                case 0:
                    func_02080a18(data_0210bc08, 0, 0x7FFF);
                    func_02080a18(data_0210bc08, 1, 0x7FFF);
                    self->step++;
                    break;
                case 1:
                    func_02081894(data_0210bc08, 0.0f, 60, -16.0f, 0);
                    func_020819a0(data_0210bc08, 0.0f, 60, -16.0f, 0);
                    self->step++;
                case 2:
                    if (func_02081c24(data_0210bc08, 0) != 0 && func_02081c24(data_0210bc08, 1) != 0) {
                        self->step++;
                    }
                    break;
                case 3:
                    self->step   = 0;
                    self->state  = 1;
                    self->scroll = 0x78;
                    break;
            }
            func_0201cdc0(self);
            break;
        case 1:
            if (func_02009854(data_020fd85a) != 0 || self->unk_648 != 0 || func_0201cdc0(self) != 0) {
                func_02081894(data_0210bc08, -16.0f, 10, 0.0f, 0);
                func_020819a0(data_0210bc08, -16.0f, 10, 0.0f, 0);
                self->state = 2;
            } else {
                if (func_02007904(&data_020fda08) == 0) {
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
            if (func_02081c24(data_0210bc08, 0) != 0 && func_02081c24(data_0210bc08, 1) != 0) {
                self->scroll = 0;
                self->state  = 3;
            }
            break;
        case 3: {
            if (self->unk_648 != 0) {
                self->state = 14;
                break;
            }
            func_02083c54(data_020fe578, 6, 2, 1, 1);
            func_02083420(data_020fe578, 6, 2);
            func_02083c54(data_020fe578, 6, 3, 1, 1);
            func_02083420(data_020fe578, 6, 3);
            func_020079f4(&data_020fda08);
            {
                Archive arc;
                s32 i;

                func_01ff9878(&arc);
                func_01ff9880(&arc, data_020df454, data_020df478);
                for (i = 4; i < 9; i++) {
                    func_02082f9c(data_020fe578, 6, i, data_020eb924[i], data_020eb924[i], &arc);
                    func_020834fc(data_020fe578, 6, i, -1, -1);
                }
                func_01ff98f8(&arc);
                self->state = 4;
                func_01ff987c(&arc);
            }
            break;
        }
        case 14:
            if (func_02081c24(data_0210bc08, 0) != 0 && func_02081c24(data_0210bc08, 1) != 0) {
                func_02083c54(data_020fe578, 6, 2, 1, 1);
                func_02083420(data_020fe578, 6, 2);
                func_02083c54(data_020fe578, 6, 3, 1, 1);
                func_02083420(data_020fe578, 6, 3);
                self->unk_644 = 0x8D;
                self->unk_648 = 0;
                self->state   = 15;
                ret           = 1;
            }
            break;
        case 15: {
            s32 keep;

            func_02080a18(data_0210bc08, 0, 0);
            func_02080a18(data_0210bc08, 1, 0);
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
            s32 slot = func_02067394(&self->saves);

            func_0209a0c0(data_020eba20, self->unk_64C);
            if (self->unk_64C == 0 && slot >= 0 && slot < 3) {
                func_02080a18(data_0210bc08, 0, 0);
                func_02080a18(data_0210bc08, 1, 0);
                self->state = 13;
                self->step  = 0;
            } else {
                self->state = 5;
            }
            break;
        }
        case 5:
            func_0208a46c(data_02101b44, 1, 1);
            func_0208a3e8(data_02101b44, 1, 0);
            func_02089df0(data_02101b44, 1, 0x78, func_020b4df0(data_02100998, 0x29));
            func_02081894(data_0210bc08, 0.0f, 20, -16.0f, 0);
            func_020819a0(data_0210bc08, 0.0f, 20, -16.0f, 0);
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
            if (func_0200985c(data_020fd85a, data_020eb904) != 0) {
                func_02009f2c(data_020fdc60, 0);
                self->unk_17C = data_020eb8e8[1];
                self->state   = 8;
            }
            if (func_0200985c(data_020fd85a, data_020eb914) != 0) {
                func_02009f2c(data_020fdc60, 0);
                self->unk_17A = data_020eb8e8[1];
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
                func_02067448(&self->saves, 1);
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
                func_02067448(&self->saves, 0);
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

                    func_020663d4(&self->saves);
                    error = func_020672b8(&self->saves);
                    func_0208a46c(data_02101b44, 0, 1);
                    func_0208a3e8(data_02101b44, 0, 0);
                    lines = func_020770fc(error);
                    if (lines != 0) {
                        s16 i;
                        s32 y = 0x70;

                        for (i = 0; i < 3; i++) {
                            func_02089df0(data_02101b44, 0, y, lines[i]);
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
                    if (func_02066518(&self->saves) != 0) {
                        self->step = 20;
                        break;
                    }
                    self->step++;
                    break;
                case 3:
                    func_020679b4(&self->banner, 0, 0x20, 0xD0, 0x20);
                    data_020fda08.locked = 1;
                    func_02089df0(data_02101b44, 0, 0x70, func_020b4df0(data_02100998, 0x24));
                    func_02089df0(data_02101b44, 0, 0x80, func_020b4df0(data_02100998, 0x1E));
                    func_02089df0(data_02101b44, 0, 0x90, func_020b4df0(data_02100998, 0x1F));
                    self->timer = 0;
                    self->step++;
                    break;
                case 4:
                    if (func_02067118(&self->saves) == 0) {
                        self->timer++;
                        func_02067c14(&self->banner, self->timer);
                        break;
                    }
                    self->step++;
                case 5:
                    self->timer++;
                    func_02067c14(&self->banner, self->timer);
                    if (self->timer >= 0x20) {
                        func_02067b9c(&self->banner);
                        data_020fda08.locked = 0;
                        func_020663d4(&self->saves);
                        self->timer = 200;
                        self->step  = 20;
                    }
                    break;
                case 20:
                    if (func_02009854(data_020fd85a) != 0) {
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
                        func_0209a0c0(data_020eba38);
                        if (func_02067118(&self->saves) == 0) {
                            break;
                        }
                    }
                    self->step++;
                    break;
                case 100:
                    self->timer--;
                    if (self->timer <= 0) {
                        func_020c334c();
                    }
                    break;
                default:
                    func_0208a028(data_02101b44, 0);
                    func_0208a46c(data_02101b44, 0, 1);
                    func_0208a3e8(data_02101b44, 0, 0);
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
                    func_02081894(data_0210bc08, -16.0f, 20, 0.0f, 0);
                    func_020819a0(data_0210bc08, -16.0f, 20, 0.0f, 0);
                    self->step++;
                case 1:
                    if (func_02081c24(data_0210bc08, 0) != 0 && func_02081c24(data_0210bc08, 1) != 0) {
                        func_0208a028(data_02101b44, 1);
                        func_02080a18(data_0210bc08, 0, 0);
                        func_02080a18(data_0210bc08, 1, 0);
                        self->step++;
                    }
                    break;
                case 2:
                    func_02097138(data_021046b8, self->result);
                    func_0200a77c(data_020fec48);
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
