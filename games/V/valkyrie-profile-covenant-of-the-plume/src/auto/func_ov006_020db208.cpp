/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov006_020db208 */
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
    /* 0x30 */ int busy;
    /* 0x34 */ int step;
};

extern "C" {
void *func_0204e330(size_t size);
void func_0207d508(void *window);
void func_0204ffe4(void *list, void *object);
void func_02080fbc(void *menu, int plane, int x, int y, int w, int textHeight, int maxEntries, int flags, int cursor);
void *func_02081680(void *menu, u8 color, int message);
void *func_02081708(void *menu, int color, int message, int sound, u8 enabled);
extern int data_020a9bc4[];
extern void *data_020b8260;
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

struct MenuBase : WindowData {
    ~MenuBase();
    MenuBase() {
        func_0207d508(this);
    }
};

/* Stores the table of the menu before the rectangles are built. */
struct MenuStage : MenuBase {
    MenuStage() {
        vtable = data_020a9bc4;
    }
};

struct Menu : MenuStage {
    /* 0x38 */ u8 unk_38[0x34];
    /* 0x6C */ Rect rects[8];
    /* 0xAC */ u8 unk_AC[0x14];
    /* 0xC0 */ int result;
    /* 0xC4 */ u8 unk_C4[0x1A];
    /* 0xDE */ u8 unk_DE;

    Menu() {}
};

static inline int Menu_GetResult(Menu *menu) {
    int result = menu->result;

    if (result < 0) {
        result = 2;
    }
    return result;
}

static inline void Window_SetState(WindowData *window, int state) {
    window->busy = state;
    window->step = 0;
}

extern "C" {
void func_0200713c(const void *src, void *dst, int size);
void func_0204e410(void *p);
void func_020693d4(void *stat, int arg1);
void func_0206b0c0(void *bag, u16 job, int count, int arg3);
void func_0206b198(void *bag, u16 job, int count);
void *func_020815f4(void *menu, u8 color, int message);
void func_ov006_020d5860(void *help);
void func_ov006_020d63b8(void *list);
void func_ov006_020d6420(void *list, int arg1);
extern u8 data_020bc9f0[];
extern u8 data_020bca00[];
extern int data_ov006_020ee824[];
extern int data_ov006_020ef2dc[];
extern int data_ov006_020ef318[];
}

/* Asks whether the character learns the job. */
struct LearnMenu : Menu {
    LearnMenu() {
        vtable = data_ov006_020ef318;
    }
};

/* Warns that the mastered job is lost. */
struct MasterMenu : Menu {
    MasterMenu() {
        vtable = data_ov006_020ef2dc;
    }
};

struct JobEntry {
    /* 0x0 */ u16 id;
    /* 0x2 */ u8 unk_2[0xA];
};

struct JobList : WindowData {
    /* 0x38 */ u8 unk_38[0x84];
    /* 0xBC */ int cursor; /* 1-based */
    /* 0xC0 */ int unk_C0;
    /* 0xC4 */ int result;
    /* 0xC8 */ u8 unk_C8;
    /* 0xC9 */ u8 opening;
    /* 0xCA */ u8 closing;
    /* 0xCB */ u8 unk_CB[0xD];
    /* 0xD8 */ JobEntry *entries;
    /* 0xDC */ u8 unk_DC[8];
    /* 0xE4 */ int selected;
    /* 0xE8 */ u8 unk_E8[0xC];

    JobList() {
        func_ov006_020d63b8(this);
    }
};

struct HelpWindow : WindowData {
    /* 0x38 */ u8 unk_38[0xC];
    /* 0x44 */ u16 message;
    /* 0x46 */ u8 unk_46;
    /* 0x47 */ u8 opening;
    /* 0x48 */ u8 closing;
    /* 0x49 */ u8 dirty;

    HelpWindow() {
        func_0207d508(this);
        vtable = data_ov006_020ee824;
    }
};

struct Stat {
    /* 0x000 */ u8 unk_000[0x68];
    /* 0x068 */ u16 job;
    /* 0x06A */ u8 unk_06A[0xDA];
    /* 0x144 */ u8 color;
    /* 0x145 */ u8 unk_145[3];
};

struct StatWindow {
    /* 0x000 */ u8 unk_000[0x184];
    /* 0x184 */ u8 stat[0x144];
    /* 0x2C8 */ u8 unk_2C8[4];
    /* 0x2CC */ u8 color;
    /* 0x2CD */ u8 unk_2CD[2];
    /* 0x2CF */ u8 dirty;
    /* 0x2D0 */ u8 unk_2D0[2];
    /* 0x2D2 */ u8 preview;
};

struct Screen {
    /* 0x000 */ u8 unk_000[0xBC];
    /* 0x0BC */ StatWindow *window;
    /* 0x0C0 */ u8 unk_0C0[0x2BC];
    /* 0x37C */ Stat *stat;
    /* 0x380 */ u8 unk_380[0x9C];
    /* 0x41C */ u8 color;
};

struct Task {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ u8 flags;
    /* 0x18 */ int unk_18;
    /* 0x1C */ int step;
    /* 0x20 */ Screen *screen;
    /* 0x24 */ HelpWindow *help;
    /* 0x28 */ u8 unk_28[8];
    /* 0x30 */ JobList *list;
    /* 0x34 */ u8 unk_34[0x18];
    /* 0x4C */ Menu *learnMenu;
    /* 0x50 */ Menu *masterMenu;
    /* 0x54 */ u8 unk_54[0x18];
    /* 0x6C */ Stat *preview;
    /* 0x70 */ int unk_70;
    /* 0x74 */ int shown;
    /* 0x78 */ int job;
    /* 0x7C */ int oldJob;
    /* 0x80 */ int result;
};

static inline int JobList_GetCurrent(JobList *list) {
    if (list->cursor <= 0) {
        return 0;
    }
    return list->entries[list->cursor - 1].id;
}

static inline void Help_SetMessage(HelpWindow *help, int message) {
    help->message = message;
    help->dirty   = 1;
}

static inline void StatWindow_Preview(StatWindow *window, Stat *stat) {
    func_0200713c(stat, window->stat, 0x144);
    window->preview = 1;
    window->dirty   = 3;
}

static inline void StatWindow_Reset(StatWindow *window, u8 color) {
    window->preview = 0;
    window->color   = color;
    window->dirty   = 3;
}

static inline int Job_GetLevel(u16 job) {
    return data_020bca00[job - 1] & ~0x80;
}

static inline void LearnMenu_Setup(Menu *menu, u8 color, int job) {
    func_02080fbc(menu, 0, 4, 5, 0x18, 3, 2, 13, 1);
    func_020815f4(menu, color, job + 0x9D);
    func_02081680(menu, color, 0x11);
    func_02081708(menu, color, 0x80, 1, 1);
    func_02081708(menu, color, 0x81, 2, 0);
}

static inline void MasterMenu_Setup(Menu *menu, int job, u8 color) {
    func_02080fbc(menu, 0, 3, 3, 0x1A, 7, 2, 13, 1);
    func_020815f4(menu, color, job + 0x9D);
    func_02081680(menu, color, 0x12);
    func_02081708(menu, color, 0x80, 1, 1);
    func_02081708(menu, color, 0x81, 2, 0);
}

/* Job change of the character on the status screen. */
extern "C" void func_ov006_020db208(Task *self) {
    switch (self->step) {
        case 0: {
            JobList *list;
            HelpWindow *help;

            self->preview = new Stat;
            func_0200713c(self->screen->stat, self->preview, 0x144);
            list       = new JobList;
            self->list = list;
            func_ov006_020d6420(list, 1);
            func_0204ffe4(data_020b8260, list);
            help       = new HelpWindow;
            self->help = help;
            func_ov006_020d5860(help);
            func_0204ffe4(data_020b8260, help);
            self->step++;
            break;
        }
        case 1: {
            JobList *list = self->list;
            HelpWindow *help;

            Window_SetState(list, 1);
            list->opening = 1;
            help          = self->help;
            help->opening = 1;
            help->step    = 1;
            self->step++;
            break;
        }
        case 2: {
            JobList *list;

            if (self->list->opening != 0 || self->help->opening != 0) {
                break;
            }
            self->shown = 0;
            list        = self->list;
            Window_SetState(list, 2);
            list->result = 0;
            self->step++;
            break;
        }
        case 3: {
            JobList *list;
            int job = JobList_GetCurrent(self->list);

            self->job = job;
            if (job != self->shown) {
                self->shown = job;
                Help_SetMessage(self->help, self->job != 0 ? self->job + 0x29C : 0);
                self->preview->job = self->job != 0 ? self->job : self->screen->stat->job;
                func_020693d4(self->preview, 0);
                StatWindow_Preview(self->screen->window, self->preview);
            }
            if (self->list->result == 0) {
                break;
            }
            if (self->list->result == -1) {
                self->result = -1;
                StatWindow_Reset(self->screen->window, self->screen->stat->color);
                self->step = 9;
            } else {
                self->step++;
            }
            list = self->list;
            Window_SetState(list, 3);
            list->closing       = 1;
            self->help->closing = 1;
            break;
        }
        case 4: {
            int job;
            Menu *menu;

            if (self->list->closing != 0 || self->help->closing != 0) {
                break;
            }
            menu            = new LearnMenu;
            self->learnMenu = menu;
            job             = self->job;
            LearnMenu_Setup(menu, self->screen->color, job);
            Window_SetState(menu, 1);
            menu->unk_DE = 1;
            func_0204ffe4(data_020b8260, menu);
            self->step++;
            break;
        }
        case 5: {
            int result = Menu_GetResult(self->learnMenu);

            if (result == 0) {
                break;
            }
            if (result == 2) {
                self->step = 1;
            } else {
                self->oldJob = self->screen->stat->job;
                if (self->oldJob != 0 && Job_GetLevel(self->oldJob) >= 99) {
                    self->step++;
                } else {
                    self->step = 8;
                }
            }
            ((WindowVirtual *) self->learnMenu)->destroy(0);
            self->learnMenu = 0;
            break;
        }
        case 6: {
            int job;
            Menu *menu;

            menu             = new MasterMenu;
            self->masterMenu = menu;
            job              = self->oldJob;
            MasterMenu_Setup(menu, job, self->screen->color);
            Window_SetState(menu, 1);
            menu->unk_DE = 1;
            func_0204ffe4(data_020b8260, menu);
            self->step++;
            break;
        }
        case 7: {
            int result = Menu_GetResult(self->masterMenu);

            if (result == 0) {
                break;
            }
            if (result == 2) {
                self->step = 1;
            } else {
                self->step++;
            }
            ((WindowVirtual *) self->masterMenu)->destroy(0);
            self->masterMenu = 0;
            break;
        }
        case 8: {
            u16 job;
            Stat *stat = self->screen->stat;

            if (stat->job != 0) {
                func_0206b0c0(data_020bc9f0, stat->job, 1, 2);
            }
            job          = self->list->selected;
            self->result = job;
            func_0206b198(data_020bc9f0, job, 1);
            stat->job = job;
            func_020693d4(stat, 0);
            StatWindow_Reset(self->screen->window, stat->color);
            self->step++;
            break;
        }
        case 9:
            if (self->list->closing != 0 || self->help->closing != 0) {
                break;
            }
            ((WindowVirtual *) self->list)->destroy(0);
            self->list = 0;
            ((WindowVirtual *) self->help)->destroy(0);
            self->help = 0;
            func_0204e410(self->preview);
            self->unk_18 = 0;
            self->flags |= 1;
            break;
    }
}
