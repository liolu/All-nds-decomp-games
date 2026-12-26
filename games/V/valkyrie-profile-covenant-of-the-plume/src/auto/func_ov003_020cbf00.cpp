/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov003_020cbf00 */
#include "m2c.h"

typedef unsigned long size_t;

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

struct Rect {
    /* 0x0 */ s16 left;
    /* 0x2 */ s16 top;
    /* 0x4 */ s16 right;
    /* 0x6 */ s16 bottom;

    Rect() {
        left = top = right = bottom = 0;
    }
};

struct WindowData {
    /* 0x00 */ void *vtable;
    /* 0x04 */ u8 unk_04[0x2C];
    /* 0x30 */ int state;
    /* 0x34 */ int step;
    /* 0x38 */ u8 unk_38[0x1C];
};

extern "C" {
void *func_0204e330(size_t size);
void func_0207d508(void *window);
extern int data_020a9bc4[];
extern int data_ov003_020d89c4[];
extern int data_ov003_020d84cc[];
extern int data_ov003_020d8a90[];
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

struct WindowBase : WindowData {
    WindowBase() {
        func_0207d508(this);
    }
};

/* List of commands. */
struct CommandWindow : WindowBase {
    /* 0x54 */ int count;
    /* 0x58 */ int unk_58;
    /* 0x5C */ int cursor;
    /* 0x60 */ int unk_60;
    /* 0x64 */ int result;
    /* 0x68 */ u8 unk_68[2];
    /* 0x6A */ u16 keys;
    /* 0x6C */ u8 unk_6C[5];
    /* 0x71 */ u8 opening;
    /* 0x72 */ u8 closing;

    CommandWindow() {
        vtable = data_ov003_020d89c4;
    }
};

/* Party members. */
struct PartyWindow : WindowBase {
    /* 0x54 */ u8 unk_54[0x14];
    /* 0x68 */ u8 opening;
    /* 0x69 */ u8 closing;

    PartyWindow() {
        vtable = data_ov003_020d84cc;
    }
};

/* Stores the table of the menu before the rectangles are built. */
struct MenuStage : WindowBase {
    MenuStage() {
        vtable = data_020a9bc4;
    }
};

struct Menu : MenuStage {
    /* 0x54 */ u8 unk_54[0x18];
    /* 0x6C */ Rect rects[8];
    /* 0xAC */ u8 unk_AC[0x14];
    /* 0xC0 */ int result;
    /* 0xC4 */ u8 unk_C4[0x1A];
    /* 0xDE */ u8 unk_DE;

    Menu() {}
};

struct ConfirmMenu : Menu {
    ConfirmMenu() {
        vtable = data_ov003_020d8a90;
    }
};

struct Task {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ u8 flags;
    /* 0x18 */ int state;
    /* 0x1C */ u32 step;
};

struct Stage {
    /* 0x000 */ u8 unk_000[0x30];
    /* 0x030 */ int busy;
    /* 0x034 */ u8 unk_034[0xFB];
    /* 0x12F */ u8 unk_12F;
};

struct Cursor {
    /* 0x00 */ u8 unk_00[0x72];
    /* 0x72 */ u8 fading;
    /* 0x73 */ u8 unk_73[0x43];
    /* 0xB6 */ u8 busy;
    /* 0xB7 */ u8 unk_B7;
    /* 0xB8 */ u8 kind;
    /* 0xB9 */ u8 dirty;
};

struct Common {
    /* 0x000 */ u8 unk_000[0x18];
    /* 0x018 */ Task *task;
    /* 0x01C */ u8 unk_01C[4];
    /* 0x020 */ Stage *stage;
    /* 0x024 */ u8 unk_024[0xC];
    /* 0x030 */ Cursor *cursor;
    /* 0x034 */ u8 unk_034[0xB0];
    /* 0x0E4 */ int request;
    /* 0x0E8 */ int unk_0E8;
    /* 0x0EC */ u8 unk_0EC[0x20];
    /* 0x10C */ int chapter;
    /* 0x110 */ int place;
    /* 0x114 */ u8 unk_114[0x35];
    /* 0x149 */ u8 color;
    /* 0x14A */ u8 unk_14A[2];
    /* 0x14C */ u8 unk_14C;
    /* 0x14D */ u8 unk_14D;
};

struct Screen : Task {
    /* 0x20 */ void *list;
    /* 0x24 */ void *unk_24;
    /* 0x28 */ Common *common;
    /* 0x2C */ CommandWindow *commands;
    /* 0x30 */ PartyWindow *party;
    /* 0x34 */ u8 unk_34[8];
    /* 0x3C */ Menu *menu;
    /* 0x40 */ u8 unk_40[0xC];
    /* 0x4C */ u8 resume;
    /* 0x4D */ u8 cursor;
};

struct Fader {
    /* 0x000 */ u8 unk_000[0x108];
    /* 0x108 */ int level;
    /* 0x10C */ u8 unk_10C[7];
    /* 0x113 */ u8 frames;
    /* 0x114 */ u8 unk_114[2];
    /* 0x116 */ u8 busy;
};

struct Game {
    /* 0x000 */ u8 unk_000[0x998];
    /* 0x998 */ Fader *fader;
};

struct Blend {
    /* 0x00 */ u8 unk_00[0x2A];
    /* 0x2A */ u8 doneMain;
    /* 0x2B */ u8 unk_2B[0xF];
    /* 0x3A */ u8 doneSub;
};

struct Global {
    /* 0x000 */ int unk_000;
    /* 0x004 */ u8 unk_004[0xA50];
    /* 0xA54 */ Blend *blend;
};

extern "C" {
void func_0204ffe4(void *list, void *object);
void func_02066b04(Blend *blend, int plane, int from, int frames);
void func_02066b68(Blend *blend, int plane, int frames);
void func_02080fbc(Menu *menu, int plane, int x, int y, int w, int textHeight, int maxEntries, int flags, int cursor);
void *func_02081680(Menu *menu, u8 color, int message);
void *func_02081708(Menu *menu, int color, int message, int sound, u8 enabled);
void func_ov003_020c70fc(PartyWindow *window);
void func_ov003_020c7490(PartyWindow *window);
void func_ov003_020cb988(CommandWindow *window);
void func_ov003_020cff8c(Cursor *cursor);
void func_ov003_020cffbc(Cursor *cursor);
void func_ov003_020cfff0(Cursor *cursor);
void func_ov003_020d0020(Cursor *cursor);
extern Game *data_020be12c;
extern Global data_020bcc00;
}

static inline void Task_Set(Task *task, int state) {
    task->state = state;
    task->step  = 0;
    task->flags &= ~1;
}

static inline void Task_End(Task *task) {
    task->state = 0;
    task->flags |= 1;
}

static inline void Fader_Start(Fader *fader, int level) {
    fader->frames = 0;
    fader->level  = level;
    fader->busy   = 1;
}

static inline void Cursor_SetKind(Cursor *cursor, int kind) {
    cursor->kind  = kind;
    cursor->dirty = 1;
}

static inline void Blend_Out(void) {
    Blend *blend = data_020bcc00.blend;

    func_02066b68(blend, 0, 0x10);
    func_02066b68(blend, 1, 0x10);
}

static inline void Blend_In(void) {
    Blend *blend = data_020bcc00.blend;

    func_02066b04(blend, 0, -0x10, 0x10);
    func_02066b04(blend, 1, -0x10, 0x10);
}

static inline int IsLastChapter(int chapter) {
    switch (chapter) {
        case 0x6D:
        case 0x6E:
        case 0x6F:
        case 0x70:
        case 0x71:
            return 1;
    }
    return 0;
}

static inline void Window_SetState(WindowData *window, int state) {
    window->state = state;
    window->step  = 0;
}

static inline void Commands_Open(CommandWindow *window, int count, int cursor, int keys) {
    window->count   = count;
    window->cursor  = cursor;
    window->result  = 0;
    window->keys    = keys;
    window->opening = 1;
}

static inline void Party_Open(PartyWindow *window) {
    Window_SetState(window, 1);
    window->opening = 1;
}

static inline void Party_Close(PartyWindow *window) {
    Window_SetState(window, 2);
    window->closing = 1;
}

static inline int Menu_GetResult(Menu *menu) {
    int result = menu->result;

    if (result < 0) {
        result = 2;
    }
    return result;
}

static inline void Menu_Setup(Menu *menu, u8 color) {
    func_02080fbc(menu, 0, 1, 5, 0x1E, 7, 2, 5, 2);
    func_02081680(menu, color, 0x3A);
    func_02081708(menu, color, 0x4C, 1, 1);
    func_02081708(menu, color, 0x4D, 2, 0);
}

static inline void Menu_Open(Menu *menu) {
    Window_SetState(menu, 1);
    menu->unk_DE = 1;
}

/* Main menu of the preparation screen. */
extern "C" void func_ov003_020cbf00(Screen *self) {
    switch (self->step) {
        case 0:
            if (self->resume != 0) {
                self->step = self->resume;
                return;
            }
            Task_Set(self->common->task, 5);
            self->step++;
            break;
        case 1:
            if (self->common->task->state != 0) {
                return;
            }
            Fader_Start(data_020be12c->fader, 0x1000);
            self->common->stage->unk_12F = 2;
            self->step++;
            break;
        case 2:
            if (data_020be12c->fader->busy != 0) {
                return;
            }
            if (self->common->stage->busy != 0) {
                return;
            }
            Blend_Out();
            Cursor_SetKind(self->common->cursor, 14);
            func_ov003_020cff8c(self->common->cursor);
            func_ov003_020cfff0(self->common->cursor);
            self->step++;
            break;
        case 3: {
            CommandWindow *commands;
            PartyWindow *party;

            if (data_020bcc00.blend->doneMain == 0 || data_020bcc00.blend->doneSub == 0) {
                return;
            }
            if (self->common->cursor->fading != 0 || self->common->cursor->busy != 0) {
                return;
            }
            commands       = new CommandWindow;
            self->commands = commands;
            func_ov003_020cb988(commands);
            func_0204ffe4(self->list, commands);
            party       = new PartyWindow;
            self->party = party;
            func_ov003_020c70fc(party);
            func_0204ffe4(self->list, party);
            self->common->unk_14C = IsLastChapter(self->common->chapter);
            self->step++;
            break;
        }
        case 4:
            if (self->commands->closing != 0 || self->party->closing != 0) {
                return;
            }
            self->resume                 = self->step;
            self->common->stage->unk_12F = 2;
            Cursor_SetKind(self->common->cursor, 14);
            {
                Common *common = self->common;
                int count      = common->unk_14D != 0 ? 6 : common->unk_14C != 0 ? 5 : 4;
                Commands_Open(self->commands, count, self->cursor, common->place == 0x28 ? 0x8008 : 0x8000);
            }
            func_ov003_020c7490(self->party);
            Party_Open(self->party);
            self->step++;
            break;
        case 5: {
            int result;

            if (self->common->stage->busy != 0 || self->party->opening != 0) {
                return;
            }
            result = self->commands->result;
            if (result == 0) {
                return;
            }
            switch (result) {
                case 0:
                    break;
                case 1:
                    Party_Close(self->party);
                    Task_Set(self, 2);
                    break;
                case 2:
                    self->common->request = 1;
                    self->step            = 8;
                    break;
                case 5:
                    self->common->request = 0;
                    self->common->unk_0E8 = 0;
                    self->step            = 8;
                    break;
                case 3:
                    self->common->request = 5;
                    self->step            = 8;
                    break;
                case 4:
                    Party_Close(self->party);
                    self->step = 6;
                    break;
            }
            self->cursor = self->commands->cursor;
            break;
        }
        case 6: {
            Menu *menu;

            if (self->commands->closing != 0 || self->party->opening != 0) {
                return;
            }
            menu       = new ConfirmMenu;
            self->menu = menu;
            Menu_Setup(menu, self->common->color);
            Menu_Open(menu);
            func_0204ffe4(self->list, menu);
            self->step++;
            break;
        }
        case 7: {
            int result = Menu_GetResult(self->menu);

            if (result == 0) {
                return;
            }
            if (result == 2) {
                self->step = 4;
            } else {
                data_020bcc00.unk_000 = 0;
                self->common->request = 0;
                self->common->unk_0E8 = 0;
                self->step            = 8;
            }
            ((WindowVirtual *) self->menu)->destroy(0);
            self->menu = 0;
            break;
        }
        case 8:
            if (self->commands->closing != 0 || self->party->closing != 0) {
                return;
            }
            ((WindowVirtual *) self->commands)->destroy(0);
            self->commands = 0;
            ((WindowVirtual *) self->party)->destroy(0);
            self->party  = 0;
            self->resume = 0;
            Blend_In();
            func_ov003_020cffbc(self->common->cursor);
            func_ov003_020d0020(self->common->cursor);
            self->step++;
            break;
        case 9:
            if (data_020bcc00.blend->doneMain == 0 || data_020bcc00.blend->doneSub == 0) {
                return;
            }
            if (self->common->cursor->fading != 0 || self->common->cursor->busy != 0) {
                return;
            }
            Task_Set(self->common->task, 6);
            self->step++;
        case 10:
            if (self->common->task->state != 0) {
                return;
            }
            Task_End(self);
            break;
    }
}
