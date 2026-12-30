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
void func_020079d8(void *);
s32 func_020095e8(void *, s32);
s32 func_020098e8(void *);
void func_0200dd24(Title *);
s32 func_0200deac(Title *);
s32 func_0201b07c(void *);
void func_0201b134(void *, s32);
void func_02066ec0(SaveManager *);
void func_02066ee4(SaveManager *);
void func_02066f44(SaveManager *);
void func_02066fb4(SaveManager *);
void func_020672c4(SaveManager *);
s32 func_020681b0(SaveManager *);
s32 func_020681f0(SaveManager *);
char **func_0207868c(u32);
void func_02082b04(void *, s32, s32, s32, f32, s32, s32);
void func_02083f6c(void *, s32, s32);
s16 func_0208b604(void *, s32, s16, char *, ...);
void func_0208b83c(void *, s32);
void func_0208bbfc(void *, s32, s8);
void func_0208bc80(void *, s32, s32);
s16 func_02098a88(void *);
s16 func_02098aa0(void *);
void func_02098afc(void *, s16, s32);
s16 func_02098cd0(void *);
void func_02098cd8(void *, s16);
s32 func_0209a834(void *);
void func_02099e24(void *);
void func_0209a84c(void *);
void func_02098fa0(void *);
extern s32 data_02100bbc;
void func_020c54f4(void);
extern Tables data_021f7ce0;
extern u8 data_02100d20[];
extern u8 data_02100d3a[];
extern u8 data_02100e20[];
extern u8 data_02100ee8[];
extern u8 data_02105024[];
extern u8 data_02107b98[];
extern u8 data_0210f110[];
extern u8 data_02113694[];

s32 func_0200d3b8(Title *self) {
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
            func_02082b04(data_0210f110, 0, 0x3F, 3, -16.0f, 0x20, 0);
            func_02082b04(data_0210f110, 1, 0x3F, 3, 0.0f, 1, 0);
            self->state = 2;
            break;
        }
        case 1:
            self->state = 6;
            break;
        case 2:
            self->unk_170--;
            self->scroll--;
            if (func_020095e8(data_02100d20, 9) != 0 || func_020095e8(data_02100d20, 4) != 0 ||
                func_020095e8(data_02100d20, 5) != 0 || func_020095e8(data_02100d20, 6) != 0 ||
                func_020095e8(data_02100d20, 7) != 0 || func_020098e8(data_02100d3a) != 0) {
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

                    func_02066ec0(&save);
                    func_02066f44(&save);
                    lines = func_0207868c(func_020681f0(&save));
                    if (lines != 0) {
                        func_0208bc80(data_02105024, 0, 1);
                        func_0208bbfc(data_02105024, 0, 0);
                        for (i = 0, y = 0; i < 3; i = (s16) (i + 1), y += 16) {
                            func_0208b604(data_02105024, 0, data_021f7ce0.textTop + y, lines[i]);
                        }
                        if (data_02100bbc == 3) {
                            func_0208b604(data_02105024, 0, data_021f7ce0.textTop + 0x30, lines[3]);
                        }
                        self->timer = 0;
                        self->step++;
                    } else {
                        func_020672c4(&save);
                        if (func_020681b0(&save) == 0) {
                            self->hasSecond = 0;
                        }
                        self->state = 5;
                    }
                    func_02066fb4(&save);
                    func_02066ee4(&save);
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
            ret = func_0200deac(self);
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
                func_02098afc(data_02107b98, 2, 1);
                func_0201b134(data_02100e20, 0);
                func_020079d8(data_02100ee8);
                func_0209a84c(data_02113694);
                func_02098fa0(data_02107b98);
                func_02099e24(data_02113694);
            } else if (self->choice == 2) {
                func_0200dd24(self);
                self->state = 9;
                ret         = 1;
                func_020079d8(data_02100ee8);
                func_02082b04(data_0210f110, 0, 0x3F, 2, -16.0f, 1, 0);
                func_02082b04(data_0210f110, 1, 0x3F, 2, -16.0f, 1, 0);
            } else {
                self->state = 5;
            }
            break;
        case 9:
            if (func_02098cd0(data_02107b98) != 0) {
                func_02098cd8(data_02107b98, 0);
                if (func_02098aa0(data_02107b98) == 1 && func_02098a88(data_02107b98) == 2) {
                    self->choice = 1;
                    self->state  = 8;
                    func_02083f6c(data_0210f110, 1, 2);
                } else {
                    if (func_0209a834(data_02113694) != 0) {
                        self->next = 9;
                        ret        = 1;
                    } else {
                        func_0201b134(data_02100e20, 0);
                    }
                    self->state = 11;
                }
            } else {
                self->Exit();
                self->Init(0);
            }
            break;
        case 10:
            if (func_0201b07c(data_02100e20) != 0) {
                self->state = 11;
            }
            break;
        case 11:
            if (func_0201b07c(data_02100e20) != 0) {
                func_0200dd24(self);
                ret         = 3;
                self->next  = self->choice == 2 ? 0x61 : 0x72;
                self->state = 0;
            }
            break;
    }
    return ret;
}
}
