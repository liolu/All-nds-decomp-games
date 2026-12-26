/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov003_020c2a80 */
#include "m2c.h"

typedef unsigned long size_t;

struct Window {
    /* 0x00 */ void *vtable;
    /* 0x04 */ u8 unk_04[0x2C];
    /* 0x30 */ int busy;
    /* 0x34 */ int step;
    /* 0x38 */ u8 unk_38[0x1C];
};

/* The window seen through its virtual functions. */
struct WindowVirtual {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void destroy(int arg);
};

struct Unit {
    /* 0x00 */ u8 unk_00[0x68];
    /* 0x68 */ u16 items[4];
};

struct Scroll {
    /* 0x000 */ u8 unk_000[0x2D8];
    /* 0x2D8 */ u8 mode;
    /* 0x2D9 */ u8 unk_2D9;
    /* 0x2DA */ u8 unk_2DA;
    /* 0x2DB */ u8 unk_2DB[4];
    /* 0x2DF */ u8 unk_2DF;
};

struct Header {
    /* 0x00 */ u8 unk_00[0x72];
    /* 0x72 */ u8 changing;
    /* 0x73 */ u8 unk_73[0x43];
    /* 0xB6 */ u8 moving;
    /* 0xB7 */ u8 unk_B7;
    /* 0xB8 */ u8 title;
    /* 0xB9 */ u8 dirty;
};

struct Fader {
    /* 0x00 */ u8 unk_00[0x88];
    /* 0x88 */ u8 opening;
    /* 0x89 */ u8 closing;
};

struct Portrait {
    /* 0x00 */ u8 unk_00[0x3C];
    /* 0x3C */ Fader *fader;
    /* 0x40 */ u8 unk_40[0x81];
    /* 0xC1 */ u8 visible;
};

struct Task {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ u8 flags;
    /* 0x18 */ int state;
    /* 0x1C */ int step;
};

struct Common {
    /* 0x000 */ u8 unk_000[0x10];
    /* 0x010 */ int archive;
    /* 0x014 */ int unitArchive;
    /* 0x018 */ Task *task;
    /* 0x01C */ Scroll *scroll;
    /* 0x020 */ u8 unk_020[4];
    /* 0x024 */ void *unk_24;
    /* 0x028 */ void *unk_28;
    /* 0x02C */ void *unk_2C;
    /* 0x030 */ Header *header;
    /* 0x034 */ Portrait *portrait;
    /* 0x038 */ u8 unk_038[4];
    /* 0x03C */ void *screen;
    /* 0x040 */ void *subScreen;
    /* 0x044 */ u8 unk_044[0x18];
    /* 0x05C */ struct Effect *unk_5C;
    /* 0x060 */ struct Effect *unk_60;
    /* 0x064 */ void *font;
    /* 0x068 */ u8 unk_068[8];
    /* 0x070 */ void *units[0x1C];
    /* 0x0E0 */ int mode;
    /* 0x0E4 */ int next;
    /* 0x0E8 */ int result;
    /* 0x0EC */ int unk_EC;
    /* 0x0F0 */ u8 unk_0F0[0x2C];
    /* 0x11C */ int unitId;
    /* 0x120 */ Unit *unit;
    /* 0x124 */ u8 unk_124[4];
    /* 0x128 */ u8 color;
    /* 0x129 */ u8 color2;
    /* 0x12A */ u8 unk_12A[0x1F];
    /* 0x149 */ u8 textColor;
    /* 0x14A */ u8 unk_14A[3];
    /* 0x14D */ u8 locked;
};

struct Config {
    /* 0x00 */ u8 unk_00[0x55];
    /* 0x55 */ u8 itemSort;
    /* 0x56 */ u8 skillSort;
};

extern "C" {
void *func_0204e330(size_t size);
void func_0207d508(void *window);
void func_0204ffe4(void *list, void *object);
void *func_02066d90(void *loader, u16 id, int archive, int arg3, int arg4);
int func_02066eac(void *loader, void *request);
void func_ov003_020be9b4(Common *common, int index, void *data);
void func_ov003_020bea10(Common *common);
void func_ov003_020beaa0(Common *common);
void func_ov003_020bead0(Common *common);
void func_ov003_020beaf8(Common *common, int arg1, int arg2);
void func_02067800(int sound, int arg1);
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

struct Transition {
    /* 0x000 */ u8 unk_000[0x108];
    /* 0x108 */ int speed;
    /* 0x10C */ u8 unk_10C[7];
    /* 0x113 */ u8 unk_113;
    /* 0x114 */ u8 unk_114[2];
    /* 0x116 */ u8 busy;
};

struct Battle {
    /* 0x000 */ u8 unk_000[0x998];
    /* 0x998 */ Transition *transition;
};

struct ScreenFade {
    /* 0x00 */ u8 unk_00[0x2A];
    /* 0x2A */ u8 doneMain;
    /* 0x2B */ u8 unk_2B[0xF];
    /* 0x3A */ u8 doneSub;
};

struct Game {
    /* 0x000 */ u8 unk_000[0x88];
    /* 0x088 */ int unk_088;
    /* 0x08C */ u8 unk_08C[0x9C8];
    /* 0xA54 */ ScreenFade *fade;
};

extern "C" {
extern Battle *data_020be12c;
extern Game data_020bcc00;
extern int data_ov003_020d89c4[];
void func_02066b68(ScreenFade *fade, int screen, int frames);
void func_02066b04(ScreenFade *fade, int screen, int level, int frames);
void func_ov003_020bec48(Common *common);
void func_ov003_020c52f4(void *self);
void func_ov003_020c5320(void *self);
void func_ov003_020cb988(void *menu);
void func_ov003_020cff8c(Header *header);
void func_ov003_020cffbc(Header *header);
void func_ov003_020cfff0(Header *header);
void func_ov003_020d0020(Header *header);
}

struct MainMenu : Window {
    /* 0x54 */ int page;
    /* 0x58 */ int unk_58;
    /* 0x5C */ int cursor;
    /* 0x60 */ int unk_60;
    /* 0x64 */ int result;
    /* 0x68 */ u8 unk_68[2];
    /* 0x6A */ u16 disabled;
    /* 0x6C */ u8 unk_6C[5];
    /* 0x71 */ u8 opening;
    /* 0x72 */ u8 changing;

    MainMenu() {
        func_0207d508(this);
        vtable = data_ov003_020d89c4;
    }
};

struct MenuScreen {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ u8 flags;
    /* 0x18 */ int state;
    /* 0x1C */ int step;
    /* 0x20 */ void *list;
    /* 0x24 */ void *loader;
    /* 0x28 */ Config *config;
    /* 0x2C */ Common *common;
    /* 0x30 */ MainMenu *menu;
    /* 0x34 */ u8 unk_34[0x70];
    /* 0xA4 */ int resume;
    /* 0xA8 */ int cursors[4];
};

static inline void Task_SetState(Task *task, int state) {
    task->state = state;
    task->step  = 0;
    task->flags &= ~1;
}

static inline void Screen_SetState(MenuScreen *self, int state) {
    self->state = state;
    self->step  = 0;
    self->flags &= ~1;
}

static inline void Header_Set(Header *header, int title) {
    header->title = title;
    header->dirty = 1;
}

static inline void Scroll_Set(Scroll *scroll, int unit) {
    scroll->unk_2DF = 0;
    scroll->unk_2DA = unit;
    scroll->mode    = 2;
}

static inline void MainMenu_Open(MainMenu *menu, int page, int cursor, int disabled) {
    menu->page     = page;
    menu->cursor   = cursor;
    menu->result   = 0;
    menu->disabled = disabled;
    menu->opening  = 1;
}

static inline void Transition_Start(Transition *transition) {
    transition->unk_113 = 0;
    transition->speed   = 0x1000;
    transition->busy    = 1;
}

static inline void Portrait_Show(Portrait *portrait) {
    portrait->fader->opening = 1;
    portrait->visible        = 1;
}

static inline void Portrait_Hide(Portrait *portrait) {
    portrait->fader->closing = 1;
    portrait->visible        = 0;
}

extern "C" void func_ov003_020c2a80(MenuScreen *self) {
    switch (self->step) {
        case 0:
            if (self->resume != 0) {
                self->step = self->resume;
                return;
            }
            func_ov003_020c52f4(self);
            Task_SetState(self->common->task, 3);
            self->step++;
            return;
        case 1:
            if (self->common->task->state != 0) {
                return;
            }
            self->common->unk_EC       = 3;
            self->common->scroll->mode = 1;
            Header_Set(self->common->header, 0);
            Transition_Start(data_020be12c->transition);
            self->step++;
            return;
        case 2: {
            if (data_020be12c->transition->busy != 0) {
                return;
            }
            ScreenFade *fade = data_020bcc00.fade;
            func_02066b68(fade, 0, 0x10);
            func_02066b68(fade, 1, 0x10);
            func_ov003_020cff8c(self->common->header);
            func_ov003_020cfff0(self->common->header);
            Portrait_Show(self->common->portrait);
            self->step++;
            return;
        }
        case 3: {
            ScreenFade *fade = data_020bcc00.fade;
            if (!(fade->doneMain != 0 && fade->doneSub != 0)) {
                return;
            }
            if (self->common->header->changing != 0 || self->common->header->moving != 0) {
                return;
            }
            if (self->common->portrait->fader->opening != 0) {
                return;
            }
            MainMenu *menu = new MainMenu;
            self->menu     = menu;
            func_ov003_020cb988(menu);
            func_0204ffe4(self->list, menu);
            self->step++;
            return;
        }
        case 4: {
            if (self->menu->changing != 0) {
                return;
            }
            self->resume               = self->step;
            self->common->scroll->mode = 1;
            Header_Set(self->common->header, 0);
            int disabled = 0;
            if (self->common->mode == 3) {
                disabled = 0xC;
            }
            MainMenu_Open(self->menu, 0, self->cursors[0], disabled);
            self->step++;
            return;
        }
        case 5: {
            int result = self->menu->result;
            if (result == 0) {
                func_ov003_020bec48(self->common);
                return;
            }
            switch (result) {
                case 2:
                    Screen_SetState(self, 2);
                    break;
                case 1:
                    self->step = 6;
                    break;
                case 3:
                    self->common->result = 3;
                    self->step           = 12;
                    break;
                case 4:
                    self->step = 10;
                    break;
                case -1:
                    self->common->result = 0;
                    self->step           = 12;
                    break;
            }
            self->cursors[0] = self->menu->cursor;
            return;
        }
        case 6:
            if (self->menu->changing != 0) {
                return;
            }
            self->resume = self->step;
            Header_Set(self->common->header, 2);
            Scroll_Set(self->common->scroll, self->common->unitId);
            func_ov003_020beaa0(self->common);
            MainMenu_Open(self->menu, 1, self->cursors[1], 0);
            self->step++;
            return;
        case 7: {
            int result = self->menu->result;
            if (result == 0) {
                return;
            }
            switch (result) {
                case 1:
                    Screen_SetState(self, 3);
                    break;
                case 2:
                    Screen_SetState(self, 4);
                    break;
                case 3:
                    self->step = 8;
                    break;
                case 4:
                    Screen_SetState(self, 7);
                    break;
                case 5:
                    Screen_SetState(self, 8);
                    break;
                case -1:
                    func_ov003_020bead0(self->common);
                    self->step = 4;
                    break;
            }
            self->cursors[1] = self->menu->cursor;
            return;
        }
        case 8:
            if (self->menu->changing != 0) {
                return;
            }
            self->resume = self->step;
            Header_Set(self->common->header, 7);
            MainMenu_Open(self->menu, 2, self->cursors[2], 0);
            self->step++;
            return;
        case 9: {
            int result = self->menu->result;
            if (result == 0) {
                return;
            }
            switch (result) {
                case 1:
                    Screen_SetState(self, 5);
                    break;
                case 2:
                    Screen_SetState(self, 6);
                    break;
                case -1:
                    self->step = 6;
                    break;
            }
            self->cursors[2] = self->menu->cursor;
            return;
        }
        case 10: {
            if (self->menu->changing != 0) {
                return;
            }
            self->resume = self->step;
            Header_Set(self->common->header, 4);
            int disabled = 0;
            if (self->common->mode == 2 && self->common->locked == 0) {
                disabled = 1;
            }
            MainMenu_Open(self->menu, 3, self->cursors[3], disabled);
            self->step++;
            return;
        }
        case 11: {
            int result = self->menu->result;
            if (result == 0) {
                return;
            }
            switch (result) {
                case 1:
                    self->common->result = 1;
                    self->step           = 12;
                    break;
                case 2:
                    self->common->result = 2;
                    self->step           = 12;
                    break;
                case -1:
                    self->step = 4;
                    break;
            }
            self->cursors[3] = self->menu->cursor;
            return;
        }
        case 12: {
            if (self->menu->changing != 0) {
                return;
            }
            ((WindowVirtual *) self->menu)->destroy(0);
            self->menu       = 0;
            self->resume     = 0;
            ScreenFade *fade = data_020bcc00.fade;
            func_02066b04(fade, 0, -0x10, 0x10);
            func_02066b04(fade, 1, -0x10, 0x10);
            func_ov003_020cffbc(self->common->header);
            func_ov003_020d0020(self->common->header);
            Portrait_Hide(self->common->portrait);
            self->step++;
            return;
        }
        case 13: {
            ScreenFade *fade = data_020bcc00.fade;
            if (!(fade->doneMain != 0 && fade->doneSub != 0)) {
                return;
            }
            if (self->common->header->changing != 0 || self->common->header->moving != 0) {
                return;
            }
            if (self->common->portrait->fader->closing != 0) {
                return;
            }
            Task_SetState(self->common->task, 4);
            self->step++;
        }
        case 14:
            if (self->common->task->state != 0) {
                return;
            }
            if (self->common->result == 0) {
                func_ov003_020c5320(self);
                switch (self->common->mode) {
                    case 3:
                        self->common->next = 3;
                        break;
                    case 1:
                        self->common->next = 0;
                        break;
                    case 2:
                        self->common->next = 2;
                        break;
                }
            } else {
                data_020bcc00.unk_088 = 1;
                self->common->next    = 0;
            }
            self->state = 0;
            self->flags |= 1;
            return;
    }
}
