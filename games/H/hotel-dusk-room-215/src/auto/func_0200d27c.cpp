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
void func_02007944(void *);
s32 func_02009554(void *, s32);
s32 func_02009854(void *);
void func_0200da04(Title *);
s32 func_0200db8c(Title *);
s32 func_0201a408(void *);
void func_0201a4c0(void *, s32);
void func_02065fd0(SaveManager *);
void func_02065ff4(SaveManager *);
void func_02066054(SaveManager *);
void func_020660c4(SaveManager *);
void func_020663d4(SaveManager *);
s32 func_02067278(SaveManager *);
s32 func_020672b8(SaveManager *);
char **func_020770fc(u32);
void func_020812f0(void *, s32, s32, s32, f32, s32, s32);
void func_02082758(void *, s32, s32);
s16 func_02089df0(void *, s32, s16, char *, ...);
void func_0208a028(void *, s32);
void func_0208a3e8(void *, s32, s8);
void func_0208a46c(void *, s32, s32);
s16 func_020970d8(void *);
s16 func_020970f0(void *);
void func_0209714c(void *, s16, s32);
s16 func_02097320(void *);
void func_02097328(void *, s16);
s32 func_02098cf0(void *);
void func_02098d08(void *);
void func_020c334c(void);
extern Tables data_020ea234;
extern u8 data_020fd840[];
extern u8 data_020fd85a[];
extern u8 data_020fd940[];
extern u8 data_020fda08[];
extern u8 data_02101b44[];
extern u8 data_021046b8[];
extern u8 data_0210bc08[];
extern u8 data_0211018c[];

s32 func_0200d27c(Title *self) {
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
            func_020812f0(data_0210bc08, 0, 0x3F, 3, -16.0f, 0x20, 0);
            func_020812f0(data_0210bc08, 1, 0x3F, 3, 0.0f, 1, 0);
            self->state = 2;
            break;
        }
        case 1:
            self->state = 6;
            break;
        case 2:
            self->unk_170--;
            self->scroll--;
            if (func_02009554(data_020fd840, 9) != 0 || func_02009554(data_020fd840, 4) != 0 ||
                func_02009554(data_020fd840, 5) != 0 || func_02009554(data_020fd840, 6) != 0 ||
                func_02009554(data_020fd840, 7) != 0 || func_02009854(data_020fd85a) != 0) {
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

                    func_02065fd0(&save);
                    func_02066054(&save);
                    lines = func_020770fc(func_020672b8(&save));
                    if (lines != 0) {
                        func_0208a46c(data_02101b44, 0, 0);
                        func_0208a3e8(data_02101b44, 0, 0);
                        for (i = 0, y = 0; i < 3; i = (s16) (i + 1), y += 16) {
                            func_02089df0(data_02101b44, 0, data_020ea234.textTop + y, lines[i]);
                        }
                        self->timer = 0;
                        self->step++;
                    } else {
                        func_020663d4(&save);
                        if (func_02067278(&save) == 0) {
                            self->hasSecond = 0;
                        }
                        self->state = 5;
                    }
                    func_020660c4(&save);
                    func_02065ff4(&save);
                    break;
                }
                case 1:
                    self->timer++;
                    if (self->timer >= 10) {
                        func_020c334c();
                        if (func_02009854(data_020fd85a) != 0) {
                            func_0208a028(data_02101b44, 0);
                            func_0208a46c(data_02101b44, 0, 1);
                            func_0208a3e8(data_02101b44, 0, 0);
                            self->step  = 0;
                            self->state = 5;
                        }
                    }
                    break;
            }
            break;
        case 5:
            ret = func_0200db8c(self);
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
                func_0209714c(data_021046b8, 2, 1);
                func_0201a4c0(data_020fd940, 0);
                func_02007944(data_020fda08);
                func_02098d08(data_0211018c);
            } else if (self->choice == 2) {
                func_0200da04(self);
                self->state = 9;
                ret         = 1;
                func_02007944(data_020fda08);
                func_020812f0(data_0210bc08, 0, 0x3F, 2, -16.0f, 1, 0);
                func_020812f0(data_0210bc08, 1, 0x3F, 2, -16.0f, 1, 0);
            } else {
                self->state = 5;
            }
            break;
        case 9:
            if (func_02097320(data_021046b8) != 0) {
                func_02097328(data_021046b8, 0);
                if (func_020970f0(data_021046b8) == 1 && func_020970d8(data_021046b8) == 2) {
                    self->choice = 1;
                    self->state  = 8;
                    func_02082758(data_0210bc08, 1, 2);
                } else {
                    if (func_02098cf0(data_0211018c) != 0) {
                        self->next = 9;
                        ret        = 1;
                    } else {
                        func_0201a4c0(data_020fd940, 0);
                    }
                    self->state = 11;
                }
            } else {
                self->Exit();
                self->Init(0);
            }
            break;
        case 10:
            if (func_0201a408(data_020fd940) != 0) {
                self->state = 11;
            }
            break;
        case 11:
            if (func_0201a408(data_020fd940) != 0) {
                func_0200da04(self);
                ret         = 3;
                self->next  = self->choice == 2 ? 0x61 : 0x72;
                self->state = 0;
            }
            break;
    }
    return ret;
}
}
