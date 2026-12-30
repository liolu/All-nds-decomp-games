#include "m2c.h"

class Screen {
public:
    virtual ~Screen();
    virtual void Init(Screen *previous);
    virtual void Exit();
    virtual s32 Update();
    virtual void UpdateBack();
    virtual s32 GetNext();
};

class Title : public Screen {
public:
    s32 unk_004;
    s16 next;
    s16 state;
    s16 step;
    s16 timer;
    s16 unk_010;
    s16 choice;
    u8 unk_014[0x15C];
    s16 unk_170;
    s16 scroll;
    s16 unk_174;
    s16 fade;
    s16 first[2];
    s16 second[2];
    s16 unk_180;
    u8 loaded;
    u8 hasSecond;
    u8 unk_184;
};

enum ScrollStart {
    SCROLL_START = 0x190
};

struct SaveManager {
    s32 unk_00[73];
};

struct Tables {
    s32 unk_00[6];
    s32 textTop;
};

extern "C" {
void func_0200791c(void *);
s32 func_0200952c(void *, s32);
s32 func_0200982c(void *);
void func_0200dbb4(Title *);
s32 func_0200dd64(Title *);
s32 func_0201aa04(void *);
void func_0201aabc(void *, s32);
void func_02066b98(SaveManager *);
void func_02066bbc(SaveManager *);
void func_02066c1c(SaveManager *);
void func_02066c8c(SaveManager *);
void func_02066f9c(SaveManager *);
s32 func_02067e70(SaveManager *);
s32 func_02067eb0(SaveManager *);
char **func_02078064(u32);
void func_02082010(void *, s32, s32, s32, f32, s32, s32);
void func_02083478(void *, s32, s32);
s16 func_0208aa88(void *, s32, s16, s16, char *, ...);
s16 func_0208ab10(void *, s32, s16, char *, ...);
void func_0209a7b0(void *);
void func_02098f04(void *);
void func_0208ad44(void *, s32);
void func_0208b3d4(void *, s32, s8);
void func_0208b458(void *, s32, s32);
s16 func_020989ec(void *);
s16 func_02098a04(void *);
void func_02098a60(void *, s16, s32);
s16 func_02098c34(void *);
void func_02098c3c(void *, s16);
s32 func_0209a798(void *);
void func_02099d88(void *);
extern s32 data_020fdb1c;
extern Tables data_021f4c40;
extern u8 data_02101f88[];
extern u16 data_020eb9e0[];
extern u8 data_020fdc80[];
extern u8 data_0210c074[];
extern u8 data_020fdd80[];
extern u8 data_020fde48[];
extern u8 data_02104afc[];
extern u8 data_020fdc9a[];
extern u8 data_021105f8[];

s32 func_0200d1f4(Title *self) {
    s32 ret = 0;

    switch (self->state) {
        case 0: {
            self->unk_170   = 0x190;
            self->scroll    = self->unk_170 - 0x100;
            self->unk_174   = 0;
            self->fade      = 0;
            self->first[0]  = 0;
            self->first[1]  = 0;
            self->second[0] = 0;
            self->second[1] = 0;
            self->unk_180   = 0;
            func_02082010(data_0210c074, 0, 0x3F, 3, -16.0f, 0x20, 0);
            func_02082010(data_0210c074, 1, 0x3F, 3, 0.0f, 1, 0);
            self->state = 2;
            break;
        }
        case 1:
            self->state = 6;
            break;
        case 2:
            self->unk_170--;
            self->scroll--;
            if (func_0200952c(data_020fdc80, 9) != 0 || func_0200952c(data_020fdc80, 4) != 0 ||
                func_0200952c(data_020fdc80, 5) != 0 || func_0200952c(data_020fdc80, 6) != 0 ||
                func_0200952c(data_020fdc80, 7) != 0 || func_0200982c(data_020fdc9a) != 0) {
                self->step  = 0;
                self->state = 3;
            } else if (self->unk_170 <= 0) {
                self->unk_170 = 0;
                self->state   = 3;
            }
            break;
        case 3:
            switch (self->step) {
                case 0:
                    self->fade--;
                    if (self->fade <= -0x1F) {
                        self->fade    = -0x1F;
                        self->unk_174 = 0x1F;
                        self->scroll  = self->scroll - self->unk_170;
                        self->unk_170 = 0;
                        self->step++;
                    }
                    break;
                case 1:
                    self->fade++;
                    if (self->fade >= 0) {
                        self->fade  = 0;
                        self->step  = 0;
                        self->state = 4;
                    }
                    break;
                case 2:
                    self->unk_174++;
                    if (self->unk_174 >= 0x1F) {
                        self->unk_174 = 0x1F;
                        self->step    = 0;
                        self->state   = 4;
                    }
                    break;
            }
            break;
        case 4:
            switch (self->step) {
                case 0: {
                    SaveManager save;
                    char **lines;
                    s32 i;

                    func_02066b98(&save);
                    func_02066c1c(&save);
                    lines = func_02078064(func_02067eb0(&save));
                    if (lines != 0) {
                        func_0208b458(data_02101f88, 0, 0);
                        func_0208b3d4(data_02101f88, 0, 0);
                        for (i = 0; i < 3; i = (s16) (i + 1)) {
                            func_0208aa88(data_02101f88, 0, 0xC, data_021f4c40.textTop + data_020eb9e0[i], lines[i]);
                        }
                        if (data_020fdb1c == 3) {
                            func_0208ab10(data_02101f88, 0, data_021f4c40.textTop + 0x30, lines[3]);
                        }
                        self->timer = 0;
                        self->step++;
                    } else {
                        func_02066f9c(&save);
                        if (func_02067e70(&save) == 0) {
                            self->hasSecond = 0;
                        }
                        self->state = 5;
                    }
                    func_02066c8c(&save);
                    func_02066bbc(&save);
                    break;
                }
                case 1:
                    self->timer++;
                    if (self->timer >= 10) {
                        self->unk_184 = 1;
                        self->step++;
                    }
                    break;
                case 2:
                    break;
            }
            break;
        case 5:
            ret = func_0200dd64(self);
            break;
        case 6:
            self->state = 8;
            break;
        case 7:
            self->timer++;
            self->timer %= 60;
            if (self->timer == 0) {
                self->state = 8;
            }
            break;
        case 8:
            if (self->choice == 1) {
                self->state = 10;
                func_02098a60(data_02104afc, 2, 1);
                func_0201aabc(data_020fdd80, 0);
                func_0200791c(data_020fde48);
                func_0209a7b0(data_021105f8);
                func_02098f04(data_02104afc);
                func_02099d88(data_021105f8);
            } else if (self->choice == 2) {
                func_0200dbb4(self);
                self->state = 9;
                ret         = 1;
                func_0200791c(data_020fde48);
                func_02082010(data_0210c074, 0, 0x3F, 2, -16.0f, 1, 0);
                func_02082010(data_0210c074, 1, 0x3F, 2, -16.0f, 1, 0);
            } else {
                self->state = 5;
            }
            break;
        case 9:
            if (func_02098c34(data_02104afc) != 0) {
                func_02098c3c(data_02104afc, 0);
                if (func_02098a04(data_02104afc) == 1 && func_020989ec(data_02104afc) == 2) {
                    self->choice = 1;
                    self->state  = 8;
                    func_02083478(data_0210c074, 1, 2);
                } else {
                    if (func_0209a798(data_021105f8) != 0) {
                        self->next = 9;
                        ret        = 1;
                    } else {
                        func_0201aabc(data_020fdd80, 0);
                    }
                    self->state = 11;
                }
            } else {
                self->Exit();
                self->Init(0);
            }
            break;
        case 10:
            if (func_0201aa04(data_020fdd80) != 0) {
                self->state = 11;
            }
            break;
        case 11:
            if (func_0201aa04(data_020fdd80) != 0) {
                func_0200dbb4(self);
                ret         = 3;
                self->next  = self->choice == 2 ? 0x61 : 0x72;
                self->state = 0;
            }
            break;
    }
    return ret;
}
}
