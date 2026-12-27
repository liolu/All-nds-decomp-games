/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov006_020dc30c */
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
void func_0200e9e0(void);
void func_02067800(int arg0, int arg1);
void func_02080998(void *window, int x, int y, int w, int h, int plane);
void func_ov006_020c30d8(void *screen, int arg1);
void func_ov006_020d9798(void *window);
extern int data_020a9b6c[];
extern int data_ov006_020eedd8[];
extern int data_ov006_020ef1ec[];
extern int data_ov006_020ef264[];
extern int data_ov006_020ef354[];
}

struct MainMenu : Menu {
    MainMenu() {
        vtable = data_ov006_020ef264;
    }
};

struct QuitMenu : Menu {
    QuitMenu() {
        vtable = data_ov006_020ef1ec;
    }
};

struct SaveMenu : Menu {
    SaveMenu() {
        vtable = data_ov006_020ef354;
    }
};

struct SaveWindow : WindowData {
    /* 0x38 */ u8 unk_38[0x1C];
    /* 0x54 */ int result;
    /* 0x58 */ int unk_58;

    SaveWindow() {
        func_0207d508(this);
        vtable = data_ov006_020eedd8;
    }
};

struct MessageWindow : WindowData {
    /* 0x38 */ u8 unk_38[0x20];
    /* 0x58 */ int message;
    /* 0x5C */ u8 unk_5C;
    /* 0x5D */ u8 color;
    /* 0x5E */ u8 unk_5E[3];
    /* 0x61 */ u8 cursor;
    /* 0x62 */ u8 unk_62;
    /* 0x63 */ u8 opening;

    MessageWindow() {
        func_0207d508(this);
        vtable = data_020a9b6c;
    }
};

struct Screen {
    /* 0x000 */ u8 unk_000[0x41C];
    /* 0x41C */ u8 color;
};

struct Task {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ u8 flags;
    /* 0x18 */ int unk_18;
    /* 0x1C */ int step;
    /* 0x20 */ Screen *screen;
    /* 0x24 */ u8 unk_24[4];
    /* 0x28 */ MessageWindow *message;
    /* 0x2C */ u8 unk_2C[0x18];
    /* 0x44 */ Menu *mainMenu;
    /* 0x48 */ u8 unk_48[0x10];
    /* 0x58 */ Menu *quitMenu;
    /* 0x5C */ Menu *saveMenu;
    /* 0x60 */ SaveWindow *saveWindow;
    /* 0x64 */ u8 unk_64[0x24];
    /* 0x88 */ int saved;
    /* 0x8C */ int result;
};

struct Sound {
    /* 0x00 */ u8 unk_00[0x15];
    /* 0x15 */ u8 enabled;
};

struct Game {
    /* 0x000 */ u8 unk_000[0xA50];
    /* 0xA50 */ Sound *sound;
};

struct System {
    /* 0x00 */ u8 unk_00[0x51];
    /* 0x51 */ u8 unk_51;
    /* 0x52 */ u8 unk_52;
    /* 0x53 */ u8 unk_53;
};

extern "C" {
extern Game data_020bcc00;
extern System data_020bc98c;
}

static inline void MainMenu_Setup(Menu *menu, u8 color) {
    func_02080fbc(menu, 0, 6, 8, 0x14, 0, 3, 5, 1);
    func_02081708(menu, color, 1, 0, 0);
    func_02081708(menu, color, 2, 0, 0);
    func_02081708(menu, color, 3, 0, 0);
}

static inline void ConfirmMenu_Setup(Menu *menu, u8 color, int message) {
    func_02080fbc(menu, 0, 2, 7, 0x1C, 3, 2, 5, 1);
    func_02081680(menu, color, message);
    func_02081708(menu, color, 0x80, 1, 1);
    func_02081708(menu, color, 0x81, 2, 0);
}

static inline void Message_Set(MessageWindow *window, u8 color, int message) {
    window->color   = color;
    window->message = message;
}

static inline void Message_Show(Task *self, MessageWindow *window) {
    int arg;
    int h;
    int sound;
    int w;
    int message;

    if (self->saved == 1) {
        w       = 0x16;
        h       = 4;
        message = 8;
        sound   = 1;
        arg     = 1;
    } else {
        w       = 0x1A;
        h       = 8;
        message = 9;
        sound   = 2;
        arg     = 0;
    }
    func_02080998(window, (32 - w) >> 1, (24 - h) >> 1, w, h, 1);
    Message_Set(window, self->screen->color, message);
    window->opening = 1;
    window->cursor  = 1;
    Window_SetState(window, 1);
    func_0204ffe4(data_020b8260, window);
    func_02067800(sound, arg);
}

/* System menu: save, or quit the game. */
extern "C" void func_ov006_020dc30c(Task *self) {
    switch (self->step) {
        case 0: {
            Menu *menu;

            menu           = new MainMenu;
            self->mainMenu = menu;
            MainMenu_Setup(menu, self->screen->color);
            Window_SetState(menu, 1);
            menu->unk_DE = 1;
            func_0204ffe4(data_020b8260, menu);
            self->step++;
            break;
        }
        case 1: {
            int result = self->mainMenu->result;

            if (result == 0) {
                break;
            }
            switch (result) {
                case 1:
                    self->step = 2;
                    break;
                case 2:
                    self->step = 4;
                    break;
                case 3:
                    func_ov006_020c30d8(self->screen, 1);
                    self->result = 3;
                    self->step   = 10;
                    break;
                case -1:
                    self->result = -1;
                    self->step   = 10;
                    break;
            }
            ((WindowVirtual *) self->mainMenu)->destroy(0);
            self->mainMenu = 0;
            break;
        }
        case 2: {
            Menu *menu;

            menu           = new QuitMenu;
            self->quitMenu = menu;
            ConfirmMenu_Setup(menu, self->screen->color, 4);
            Window_SetState(menu, 1);
            menu->unk_DE = 1;
            func_0204ffe4(data_020b8260, menu);
            self->step++;
            break;
        }
        case 3: {
            int result = Menu_GetResult(self->quitMenu);

            if (result == 0) {
                break;
            }
            switch (result) {
                case 2:
                    self->step = 0;
                    break;
                case 1:
                    self->result = 1;
                    self->step   = 10;
                    break;
            }
            ((WindowVirtual *) self->quitMenu)->destroy(0);
            self->quitMenu = 0;
            break;
        }
        case 4: {
            Menu *menu;

            menu           = new SaveMenu;
            self->saveMenu = menu;
            ConfirmMenu_Setup(menu, self->screen->color, 5);
            Window_SetState(menu, 1);
            menu->unk_DE = 1;
            func_0204ffe4(data_020b8260, menu);
            self->step++;
            break;
        }
        case 5: {
            int result = Menu_GetResult(self->saveMenu);

            if (result == 0) {
                break;
            }
            switch (result) {
                case 2:
                    self->step = 0;
                    break;
                case 1:
                    self->step++;
                    break;
            }
            ((WindowVirtual *) self->saveMenu)->destroy(0);
            self->saveMenu = 0;
            break;
        }
        case 6: {
            SaveWindow *window;

            data_020bcc00.sound->enabled = 0;
            func_ov006_020c30d8(self->screen, 1);
            window           = new SaveWindow;
            self->saveWindow = window;
            func_ov006_020d9798(window);
            Window_SetState(window, 1);
            func_0204ffe4(data_020b8260, window);
            self->step++;
            break;
        }
        case 7:
            if (self->saveWindow->busy != 0) {
                break;
            }
            self->saved = self->saveWindow->result;
            ((WindowVirtual *) self->saveWindow)->destroy(0);
            self->saveWindow = 0;
            self->step++;
            break;
        case 8: {
            MessageWindow *window;

            window        = new MessageWindow;
            self->message = window;
            Message_Show(self, window);
            self->step++;
            break;
        }
        case 9: {
            u8 *system;

            if (self->message->opening == 0) {
                if (self->saved == 1) {
                    data_020bcc00.sound->enabled = 1;
                } else {
                    func_0200e9e0();
                }
            }
            if (self->message->busy != 0) {
                break;
            }
            ((WindowVirtual *) self->message)->destroy(0);
            self->message = 0;
            system        = (u8 *) &data_020bc98c;
            system[0x51]  = 1;
            system[0x53]  = 0;
            self->result  = 2;
            self->step    = 10;
            break;
        }
        case 10:
            self->unk_18 = 0;
            self->flags |= 1;
            break;
    }
}
