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
};

enum ScrollStart {
    SCROLL_START = 0x190
};

struct SaveManager {
    s32 unk_00[73];
};

struct Tables {
    s32 unk_00[5];
    s32 textTop;
};

extern "C" {
void func_0200792c(void *);
s32 func_0200953c(void *, s32);
s32 func_0200983c(void *);
void func_0200da28(Title *);
s32 func_0200db88(Title *);
s32 func_0201a518(void *);
void func_0201a5d0(void *, s32);
void func_02066468(SaveManager *);
void func_0206648c(SaveManager *);
void func_020664ec(SaveManager *);
void func_0206655c(SaveManager *);
void func_0206686c(SaveManager *);
s32 func_02067710(SaveManager *);
s32 func_02067750(SaveManager *);
char **func_0207754c(u32);
void func_02081740(void *, s32, s32, s32, f32, s32, s32);
void func_02082ba8(void *, s32, s32);
s16 func_0208a1b4(void *, s32, s16, char *, ...);
void func_0208a3ac(void *, s32);
void func_0208aaf0(void *, s32, s8);
void func_0208ab74(void *, s32, s32);
s16 func_020970e0(void *);
s16 func_020970f8(void *);
void func_02097154(void *, s16, s32);
s16 func_02097328(void *);
void func_02097330(void *, s16);
s32 func_02098cf8(void *);
void func_02098d10(void *);
void func_020c3638(void);
extern Tables data_020ea414;
extern u8 data_020fdd40[];
extern u8 data_020fdd5a[];
extern u8 data_020fde40[];
extern u8 data_020fdf08[];
extern u8 data_02102044[];
extern u8 data_02104738[];
extern u8 data_0210bc88[];
extern u8 data_0211020c[];

s32 func_0200d2e0(Title *self) {
    s32 ret = 0;

    switch (self->state) {
        case 0: {
            ScrollStart start = SCROLL_START;

            self->unk_170   = start;
            self->scroll    = start - 0x100;
            self->unk_174   = 0;
            self->fade      = 0;
            self->first[0]  = 0;
            self->first[1]  = 0;
            self->second[0] = 0;
            self->second[1] = 0;
            self->unk_180   = 0;
            func_02081740(data_0210bc88, 0, 0x3F, 3, -16.0f, 0x20, 0);
            func_02081740(data_0210bc88, 1, 0x3F, 3, 0.0f, 1, 0);
            self->state = 2;
            break;
        }
        case 1:
            self->state = 6;
            break;
        case 2:
            self->unk_170--;
            self->scroll--;
            if (func_0200953c(data_020fdd40, 9) != 0 || func_0200953c(data_020fdd40, 4) != 0 ||
                func_0200953c(data_020fdd40, 5) != 0 || func_0200953c(data_020fdd40, 6) != 0 ||
                func_0200953c(data_020fdd40, 7) != 0 || func_0200983c(data_020fdd5a) != 0) {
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
                    s32 y;

                    func_02066468(&save);
                    func_020664ec(&save);
                    lines = func_0207754c(func_02067750(&save));
                    if (lines != 0) {
                        func_0208ab74(data_02102044, 0, 0);
                        func_0208aaf0(data_02102044, 0, 0);
                        for (i = 0, y = 0; i < 3; i = (s16) (i + 1), y += 16) {
                            func_0208a1b4(data_02102044, 0, data_020ea414.textTop + y, lines[i]);
                        }
                        self->timer = 0;
                        self->step++;
                    } else {
                        func_0206686c(&save);
                        if (func_02067710(&save) == 0) {
                            self->hasSecond = 0;
                        }
                        self->state = 5;
                    }
                    func_0206655c(&save);
                    func_0206648c(&save);
                    break;
                }
                case 1:
                    self->timer++;
                    if (self->timer >= 10) {
                        func_020c3638();
                        if (func_0200983c(data_020fdd5a) != 0) {
                            func_0208a3ac(data_02102044, 0);
                            func_0208ab74(data_02102044, 0, 1);
                            func_0208aaf0(data_02102044, 0, 0);
                            self->step  = 0;
                            self->state = 5;
                        }
                    }
                    break;
            }
            break;
        case 5:
            ret = func_0200db88(self);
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
                func_02097154(data_02104738, 2, 1);
                func_0201a5d0(data_020fde40, 0);
                func_0200792c(data_020fdf08);
                func_02098d10(data_0211020c);
            } else if (self->choice == 2) {
                func_0200da28(self);
                self->state = 9;
                ret         = 1;
                func_0200792c(data_020fdf08);
                func_02081740(data_0210bc88, 0, 0x3F, 2, -16.0f, 1, 0);
                func_02081740(data_0210bc88, 1, 0x3F, 2, -16.0f, 1, 0);
            } else {
                self->state = 5;
            }
            break;
        case 9:
            if (func_02097328(data_02104738) != 0) {
                func_02097330(data_02104738, 0);
                if (func_020970f8(data_02104738) == 1 && func_020970e0(data_02104738) == 2) {
                    self->choice = 1;
                    self->state  = 8;
                    func_02082ba8(data_0210bc88, 1, 2);
                } else {
                    if (func_02098cf8(data_0211020c) != 0) {
                        self->next = 9;
                        ret        = 1;
                    } else {
                        func_0201a5d0(data_020fde40, 0);
                    }
                    self->state = 11;
                }
            } else {
                self->Exit();
                self->Init(0);
            }
            break;
        case 10:
            if (func_0201a518(data_020fde40) != 0) {
                self->state = 11;
            }
            break;
        case 11:
            if (func_0201a518(data_020fde40) != 0) {
                func_0200da28(self);
                ret         = 3;
                self->next  = self->choice == 2 ? 0x61 : 0x72;
                self->state = 0;
            }
            break;
    }
    return ret;
}
}
