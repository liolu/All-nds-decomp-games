/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov003_020d379c */
#include "m2c.h"

typedef struct Window Window;

typedef struct WindowVt {
    void *unk_00[7];
    void (*destroy)(Window *, int); /* 0x1C */
} WindowVt;

struct Window {
    /* 0x00 */ WindowVt *vt;
    /* 0x04 */ u8 unk_04[0x2C];
    /* 0x30 */ int state;
    /* 0x34 */ int step;
};

/* window with a title and a text */
struct Caption {
    /* 0x00 */ WindowVt *vt;
    /* 0x04 */ u8 unk_04[0x2C];
    /* 0x30 */ int state;
    /* 0x34 */ int step;
    /* 0x38 */ u8 unk_38[0x18];
    /* 0x50 */ u16 title;
    /* 0x52 */ u16 text;
    /* 0x54 */ u8 titleBank;
    /* 0x55 */ u8 textBank;
    /* 0x56 */ u8 unk_56[4];
    /* 0x5A */ u8 titleDirty;
    /* 0x5B */ u8 textDirty;
    /* 0x5C */ u8 opening;

    Caption();
};

struct Menu {
    /* 0x00 */ WindowVt *vt;
    /* 0x04 */ u8 unk_04[0x60];
    /* 0x64 */ int cursor;
    /* 0x68 */ int result;
    /* 0x6C */ u8 unk_6C[8];

    Menu();
};

/* list of the entries */
struct Panel {
    /* 0x00 */ WindowVt *vt;
    /* 0x04 */ u8 unk_04[0x2C];
    /* 0x30 */ int state;
    /* 0x34 */ int step;
    /* 0x38 */ u8 unk_38[0x78];
    /* 0xB0 */ int cursor;
    /* 0xB4 */ int scroll;
    /* 0xB8 */ u8 unk_B8[0xC];
    /* 0xC4 */ int result;
    /* 0xC8 */ u8 unk_C8;
    /* 0xC9 */ u8 opening;
    /* 0xCA */ u8 unk_CA[0xA];
    /* 0xD4 */ int entry;
    /* 0xD8 */ int page;
};

struct ListPanel : Panel {
    /* 0xDC */ int unk_DC;

    ListPanel();
};

struct DetailPanel : Panel {
    /* 0xDC */ int unk_DC[2];

    DetailPanel();
};

typedef struct Task {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ u8 flags;
    /* 0x18 */ int mode;
    /* 0x1C */ int step;
} Task;

typedef struct Scroll {
    /* 0x000 */ u8 unk_000[0x2D8];
    /* 0x2D8 */ u8 unk_2D8;
} Scroll;

typedef struct Cursor {
    /* 0x00 */ u8 unk_00[0x72];
    /* 0x72 */ u8 fading;
    /* 0x73 */ u8 unk_73[0x45];
    /* 0xB8 */ u8 kind;
    /* 0xB9 */ u8 dirty;
} Cursor;

typedef struct Lamp {
    /* 0x00 */ u8 unk_00[0x88];
    /* 0x88 */ u8 unk_88;
    /* 0x89 */ u8 unk_89;
} Lamp;

typedef struct Help {
    /* 0x00 */ u8 unk_00[0x3C];
    /* 0x3C */ Lamp *lamp;
    /* 0x40 */ u8 unk_40[0x81];
    /* 0xC1 */ u8 unk_C1;
} Help;

typedef struct Common {
    /* 0x000 */ u8 unk_000[0x10];
    /* 0x010 */ int heap;
    /* 0x014 */ u8 unk_014[4];
    /* 0x018 */ Task *task;
    /* 0x01C */ Scroll *scroll;
    /* 0x020 */ u8 unk_020[0x10];
    /* 0x030 */ Cursor *cursor;
    /* 0x034 */ Help *help;
    /* 0x038 */ u8 unk_038[0xA8];
    /* 0x0E0 */ int previous;
    /* 0x0E4 */ int next;
    /* 0x0E8 */ u8 unk_0E8[0x1C];
    /* 0x104 */ int unk_104;
    /* 0x108 */ u8 unk_108[0x20];
    /* 0x128 */ u8 unk_128;
    /* 0x129 */ u8 unk_129[0x20];
    /* 0x149 */ u8 unk_149;
    /* 0x14A */ u8 unk_14A[2];
    /* 0x14C */ u8 unk_14C;
    /* 0x14D */ u8 unk_14D;
} Common;

typedef struct Fader {
    /* 0x000 */ u8 unk_000[0x108];
    /* 0x108 */ int speed;
    /* 0x10C */ u8 unk_10C[7];
    /* 0x113 */ u8 image;
    /* 0x114 */ u8 unk_114[2];
    /* 0x116 */ u8 busy;
} Fader;

typedef struct Backdrop {
    /* 0x000 */ u8 unk_000[0x1EC];
    /* 0x1EC */ int target;
    /* 0x1F0 */ u8 unk_1F0[4];
    /* 0x1F4 */ u16 time;
    /* 0x1F6 */ u8 unk_1F6;
    /* 0x1F7 */ u8 image;
    /* 0x1F8 */ u8 unk_1F8;
    /* 0x1F9 */ u8 kind;
    /* 0x1FA */ u8 unk_1FA;
    /* 0x1FB */ u8 unk_1FB;
    /* 0x1FC */ u8 unk_1FC[2];
    /* 0x1FE */ u8 fading;
    /* 0x1FF */ u8 loading;
    /* 0x200 */ u8 unk_200;
    /* 0x201 */ u8 released;
} Backdrop;

typedef struct Game {
    /* 0x000 */ u8 unk_000[0x998];
    /* 0x998 */ Fader *fader;
    /* 0x99C */ int unk_99C;
    /* 0x9A0 */ Backdrop *backdrop;
} Game;

typedef struct ScreenFade {
    /* 0x00 */ u8 unk_00[0x2A];
    /* 0x2A */ u8 mainDone;
    /* 0x2B */ u8 unk_2B[0xF];
    /* 0x3A */ u8 subDone;
} ScreenFade;

typedef struct Global {
    /* 0x000 */ u8 unk_000[0x28];
    /* 0x028 */ int chapter;
    /* 0x02C */ u8 unk_02C[0xA28];
    /* 0xA54 */ ScreenFade *fade;
} Global;

typedef struct Save {
    /* 0x000 */ int values[0x100];
    /* 0x400 */ u8 flags[0x20];
    /* 0x420 */ u8 states[0x100];
} Save;

typedef struct Entry {
    /* 0x0 */ u8 unk_0;
    /* 0x1 */ u8 unk_1;
    /* 0x2 */ u8 flag;
    /* 0x3 */ u8 slot;
} Entry;

typedef struct Screen {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ u8 flags;
    /* 0x18 */ int mode;
    /* 0x1C */ u32 step;
    /* 0x20 */ void *list;
    /* 0x24 */ void *loader;
    /* 0x28 */ int unk_28;
    /* 0x2C */ Save *save;
    /* 0x30 */ Common *common;
    /* 0x34 */ Game *game;
    /* 0x38 */ Caption *caption;
    /* 0x3C */ u8 unk_3C[0x24];
    /* 0x60 */ Menu *menu;
    /* 0x64 */ Panel *panel;
    /* 0x68 */ Panel *detail;
    /* 0x6C */ int unk_6C;
    /* 0x70 */ int unk_70;
    /* 0x74 */ int request;
    /* 0x78 */ u8 unk_78[0x14];
    /* 0x8C */ int entry;
    /* 0x90 */ int page;
    /* 0x94 */ int panelCursor;
    /* 0x98 */ int panelScroll;
    /* 0x9C */ int unk_9C[2];
    /* 0xA4 */ int resumeStep;
    /* 0xA8 */ int unk_A8;
    /* 0xAC */ int menuCursor;
    /* 0xB0 */ int unk_B0;
    /* 0xB4 */ int nextStep;
    /* 0xB8 */ int unk_B8;
    /* 0xBC */ int text;
    /* 0xC0 */ u8 textBank;
    /* 0xC1 */ u8 unk_C1;
    /* 0xC2 */ u8 again;
} Screen;

extern "C" {
extern Global data_020bcc00;
extern WindowVt data_020a9c20;
extern WindowVt data_ov003_020d9270;
extern const Entry data_020a1d8c[];

extern void func_02002cfc(volatile u16 *reg, int plane1, int plane2, int ev1, int ev2);
extern void *func_0204e330(int size);
extern void func_0204e454(int request);
extern void func_0204ffe4(void *list, void *window);
extern void func_02066b04(ScreenFade *fade, int screen, int level, int frames);
extern void func_02066b68(ScreenFade *fade, int screen, int frames);
extern int func_02066d90(void *loader, u16 id, int heap, int arg3, int arg4);
extern int func_02066eac(void *loader, int request);
extern void func_0207d508(void *window);
extern void func_02081860(Caption *window, int plane, int x, int y, int w, int h, int flags);
extern void func_ov003_020be9b4(Common *common, int slot, int request);
extern void func_ov003_020bea10(Common *common);
extern void func_ov003_020c7620(Panel *panel);
extern void func_ov003_020c7688(Panel *panel, int arg1, int entry, int page);
extern void func_ov003_020c7d4c(Panel *panel);
extern void func_ov003_020c7db4(Panel *panel, int arg1, int cursor, int scroll);
extern void func_ov003_020cff8c(Cursor *cursor);
extern void func_ov003_020cffbc(Cursor *cursor);
extern void func_ov003_020d61a4(Menu *menu, int kind, int cursor, int arg3);
}

inline void *operator new(unsigned long size) {
    return func_0204e330(size);
}

void operator delete(void *memory) throw(); /* func_0204e410 */

inline Caption::Caption() {
    func_0207d508(this);
    vt = &data_020a9c20;
}

inline Menu::Menu() {
    func_0207d508(this);
    vt = &data_ov003_020d9270;
}

inline ListPanel::ListPanel() {
    func_ov003_020c7d4c(this);
}

inline DetailPanel::DetailPanel() {
    func_ov003_020c7620(this);
}

static inline void Task_Start(Task *task, int mode) {
    task->mode = mode;
    task->step = 0;
    task->flags &= ~1;
}

static inline void Screen_SetMode(Screen *self, int mode) {
    self->mode = mode;
    self->step = 0;
    self->flags &= ~1;
}

static inline void Fader_Start(Fader *fader, u8 image) {
    fader->image = image;
    fader->speed = 0x1000;
    fader->busy  = 1;
}

static inline void Backdrop_Load(Backdrop *backdrop, u8 image, u8 kind, u8 arg3, int target) {
    backdrop->image   = image;
    backdrop->kind    = kind;
    backdrop->unk_1FB = arg3;
    backdrop->target  = target;
    backdrop->loading = 1;
}

static inline void Backdrop_Fade(Backdrop *backdrop, u16 time, int target) {
    backdrop->target = target;
    backdrop->time   = time;
    backdrop->fading = 1;
}

static inline bool ScreenFade_IsDone(ScreenFade *fade) {
    return fade->mainDone != 0 && fade->subDone != 0;
}

static inline void Caption_SetState(Caption *caption, int state) {
    caption->state = state;
    caption->step  = 0;
}

static inline void Caption_SetTitle(Caption *caption, u8 bank, u16 title) {
    caption->titleBank  = bank;
    caption->title      = title;
    caption->titleDirty = 1;
}

static inline void Caption_SetText(Caption *caption, u8 bank, u16 text) {
    Caption_SetState(caption, 2);
    caption->textBank  = bank;
    caption->text      = text;
    caption->textDirty = 1;
}

static inline void Caption_Open(Caption *caption) {
    Caption_SetState(caption, 1);
    caption->opening = 1;
}

static inline void Panel_SetState(Panel *panel, int state) {
    panel->state = state;
    panel->step  = 0;
}

static inline void Panel_Open(Panel *panel) {
    Panel_SetState(panel, 1);
    panel->opening = 1;
}

static inline void Cursor_Set(Cursor *cursor, int kind) {
    cursor->kind  = kind;
    cursor->dirty = 1;
}

static inline void Help_Show(Help *help) {
    help->lamp->unk_88 = 1;
    help->unk_C1       = 1;
}

static inline void Help_Hide(Help *help) {
    help->lamp->unk_89 = 1;
    help->unk_C1       = 0;
}

static inline void Save_SetValue(Save *save, int id, int value) {
    u32 index = (u32) id - 1;

    save->values[index] = value;
}

static inline bool Save_HasFlag(Save *save, int id) {
    u32 index = (u32) id - 1;
    int bit   = index;

    u8 value = save->flags[bit >> 3];

    return (value & (u8) (1 << (bit & 7))) != 0;
}

static inline void Save_SetState(Save *save, int id, int state) {
    u32 index = id - 1;

    if ((save->states[index] & ~0x80) != state) {
        save->states[index] = state | 0x80;
    }
}

extern "C" void func_ov003_020d379c(Screen *self) {
    ScreenFade *fade;
    Caption *caption;
    Menu *menu;
    Panel *panel;

    switch (self->step) {
        case 0:
            if (self->resumeStep != 0) {
                self->step = self->resumeStep;
                return;
            }
            Task_Start(self->common->task, 3);
            self->step++;
            break;
        case 1:
            if (self->common->task->mode != 0) {
                return;
            }
            self->request = func_02066d90(self->loader, 0x1A, self->common->heap, 1, 1);
            self->step++;
            break;
        case 2:
            if (func_02066eac(self->loader, self->request) == 0) {
                return;
            }
            func_ov003_020be9b4(self->common, 0, self->request);
            self->common->scroll->unk_2D8 = 1;
            Fader_Start(self->game->fader, 0x13);
            self->step++;
            break;
        case 3:
            if (self->game->fader->busy != 0) {
                return;
            }
            Backdrop_Load(self->game->backdrop, 0x78, 0, 1, 0);
            self->step++;
            break;
        case 4:
            if (self->game->backdrop->loading != 0) {
                return;
            }
            caption       = new Caption;
            self->caption = caption;
            func_02081860(caption, 0, 0, 0, 0x20, 0xA, 1);
            func_0204ffe4(self->list, caption);
            fade = data_020bcc00.fade;
            func_02066b68(fade, 0, 0x20);
            func_02066b68(fade, 1, 0x20);
            self->step++;
            break;
        case 5:
            if (!ScreenFade_IsDone(data_020bcc00.fade)) {
                return;
            }
            self->menuCursor  = 1;
            self->panelCursor = self->panelScroll = 0;
            self->step++;
            break;
        case 6:
            if (self->common->cursor->fading != 0) {
                return;
            }
            self->resumeStep             = self->step;
            *(volatile u16 *) 0x04000050 = 0;
            menu                         = new Menu;
            self->menu                   = menu;
            func_ov003_020d61a4(menu, 1, self->menuCursor, 0);
            func_0204ffe4(self->list, menu);
            self->step++;
            break;
        case 7:
            if (self->menu->result == 0) {
                return;
            }
            switch (self->menu->result) {
                case 1:
                    if (self->common->unk_104 != 0) {
                        self->textBank = self->common->unk_149;
                        self->text     = (self->save->flags[0] & 0x20) ? 0x40 : 0x41;
                        self->nextStep = 12;
                        self->step     = 8;
                        self->again    = 0;
                        self->save->flags[0] &= ~0x20;
                    } else {
                        self->step = 12;
                    }
                    break;
                case -1:
                case 2:
                    self->step = 17;
                    break;
            }
            self->menuCursor = self->menu->cursor;
            self->menu->vt->destroy((Window *) self->menu, 0);
            self->menu = 0;
            func_02002cfc((volatile u16 *) 0x04000050, 8, 0x21, 0x10, 4);
            break;
        case 8:
            if (self->common->cursor->fading != 0) {
                return;
            }
            Backdrop_Fade(self->game->backdrop, 0x20, 0x1000);
            self->step++;
            break;
        case 9:
            if (self->game->backdrop->fading != 0) {
                return;
            }
            Caption_SetTitle(self->caption, self->common->unk_149, 0x65);
            Caption_SetText(self->caption, self->textBank, self->text);
            Caption_Open(self->caption);
            self->step++;
            break;
        case 10:
            if (self->caption->state != 0) {
                return;
            }
            if (self->again != 0 && !(self->save->flags[0] & 0x40)) {
                self->save->flags[0] |= 0x40;
                self->textBank = self->common->unk_149;
                self->text     = 0x42;
                self->step--;
                self->again = 0;
            } else {
                Backdrop_Fade(self->game->backdrop, 0x10, 0);
                self->step++;
            }
            break;
        case 11:
            if (self->game->backdrop->fading == 0) {
                self->step = self->nextStep;
            }
            break;
        case 12:
            Cursor_Set(self->common->cursor, 0xD);
            func_ov003_020cff8c(self->common->cursor);
            Help_Show(self->common->help);
            self->step++;
            break;
        case 13:
            panel       = new ListPanel;
            self->panel = panel;
            func_ov003_020c7db4(panel, self->common->unk_128, self->panelCursor, self->panelScroll);
            Panel_Open(panel);
            func_0204ffe4(self->list, panel);
            self->step++;
            break;
        case 14:
            if (self->common->cursor->fading != 0) {
                return;
            }
            if (self->panel->result == 0) {
                return;
            }
            if (self->panel->result == -1) {
                func_ov003_020cffbc(self->common->cursor);
                Help_Hide(self->common->help);
                self->step = 6;
            } else {
                self->entry = self->panel->entry;
                self->page  = self->panel->page;
                self->step++;
            }
            self->panelCursor = self->panel->cursor;
            self->panelScroll = self->panel->scroll;
            self->panel->vt->destroy((Window *) self->panel, 0);
            self->panel = 0;
            break;
        case 15:
            panel        = new DetailPanel;
            self->detail = panel;
            func_ov003_020c7688(panel, self->common->unk_128, self->entry, self->page);
            func_0204ffe4(self->list, panel);
            self->step++;
            break;
        case 16: {
            const Entry *entry;
            int flag;
            int slot;

            if (self->detail->result == 0) {
                return;
            }
            self->detail->vt->destroy((Window *) self->detail, 0);
            self->detail = 0;
            self->step   = 13;
            Save_SetValue(self->save, self->entry + 100, 2);
            entry = &data_020a1d8c[self->entry - 1];
            flag  = entry->flag;
            if (flag == 0) {
                return;
            }
            if (Save_HasFlag(self->save, flag + 100)) {
                return;
            }
            slot                           = entry->slot;
            self->save->values[slot + 199] = flag;
            Save_SetState(self->save, slot, 2);
            self->textBank = self->common->unk_128;
            self->text     = self->entry + 0x70;
            self->nextStep = 12;
            self->again    = 1;
            func_ov003_020cffbc(self->common->cursor);
            Help_Hide(self->common->help);
            self->step = 8;
            break;
        }
        case 17:
            self->resumeStep = 0;
            fade             = data_020bcc00.fade;
            func_02066b04(fade, 0, -0x10, 0x20);
            func_02066b04(fade, 1, -0x10, 0x20);
            self->step++;
            break;
        case 18:
            if (!ScreenFade_IsDone(data_020bcc00.fade)) {
                return;
            }
            self->caption->vt->destroy((Window *) self->caption, 0);
            self->caption                  = 0;
            self->game->backdrop->released = 1;
            func_ov003_020bea10(self->common);
            Task_Start(self->common->task, 4);
            self->step++;
        case 19:
            if (self->common->task->mode != 0) {
                return;
            }
            switch (self->common->previous) {
                case 3:
                    self->common->next = 3;
                    break;
                case 2:
                    self->common->next = 2;
                    break;
            }
            self->mode = 0;
            self->flags |= 1;
            break;
    }
}
