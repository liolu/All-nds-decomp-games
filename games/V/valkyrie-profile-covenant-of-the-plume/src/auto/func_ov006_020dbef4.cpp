/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov006_020dbef4 */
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
    /* 0x38 */ u8 unk_38[0x1C];
};

extern "C" {
void *func_0204e330(size_t size);
void func_0207d508(void *window);
extern int data_020a9bc4[];
extern int data_ov006_020ee890[];
extern int data_ov006_020ef2a0[];
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

/* Window with a message. */
struct MessageWindow : WindowData {
    /* 0x54 */ int result;
    /* 0x58 */ int unk_58;

    MessageWindow() {
        func_0207d508(this);
        vtable = data_ov006_020ee890;
    }
};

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
        vtable = data_ov006_020ef2a0;
    }
};

struct Shop {
    /* 0x000 */ u8 unk_000[0x41C];
    /* 0x41C */ u8 color;
};

struct Task {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ u8 flags;
    /* 0x18 */ int unk_18;
    /* 0x1C */ int step;
    /* 0x20 */ Shop *shop;
    /* 0x24 */ u8 unk_24[0x1C];
    /* 0x40 */ MessageWindow *window;
    /* 0x44 */ u8 unk_44[0x10];
    /* 0x54 */ Menu *menu;
    /* 0x58 */ u8 unk_58[0x1C];
    /* 0x74 */ int kind;
    /* 0x78 */ u8 unk_78[0x10];
    /* 0x88 */ int result;
    /* 0x8C */ int unk_8C;
};

struct Game {
    /* 0x00 */ u8 unk_00[0x30];
    /* 0x30 */ int mode;
};

struct KindInfo {
    /* 0x0 */ u8 message;
    /* 0x1 */ u8 unk_1[3];
};

extern "C" {
void func_0204ffe4(void *list, void *object);
void func_02080fbc(Menu *menu, int plane, int x, int y, int w, int textHeight, int maxEntries, int flags, int cursor);
void *func_02081680(Menu *menu, u8 color, int message);
void *func_02081708(Menu *menu, int color, int message, int sound, u8 enabled);
int func_ov006_020d5af8(MessageWindow *window, int message);
extern Game data_020bcc00;
extern KindInfo data_020a1c96[];
extern void *data_020b8260;
}

static inline int Menu_GetResult(Menu *menu) {
    int result = menu->result;

    if (result < 0) {
        result = 2;
    }
    return result;
}

/* Asks for a confirmation. */
static inline void Menu_Setup(Menu *menu, u8 color) {
    func_02080fbc(menu, 0, 1, 4, 0x1E, 9, 2, 5, 1);
    func_02081680(menu, color, 0x13);
    func_02081708(menu, color, 0x80, 1, 1);
    func_02081708(menu, color, 0x81, 2, 0);
}

static inline void Window_Open(WindowData *window) {
    window->busy = 1;
    window->step = 0;
}

static inline void Task_End(Task *self) {
    self->unk_18 = 0;
    self->flags |= 1;
}

/* Shows a message, then asks for a confirmation. */
extern "C" void func_ov006_020dbef4(Task *self) {
    switch (self->step) {
        case 0: {
            MessageWindow *window;

            if (data_020bcc00.mode == 4) {
                self->result = 1;
                self->step   = 4;
                break;
            }
            window       = new MessageWindow;
            self->window = window;
            func_ov006_020d5af8(window, data_020a1c96[self->kind].message);
            func_0204ffe4(data_020b8260, window);
            self->step++;
            break;
        }
        case 1: {
            int result = self->window->result;

            if (result == 0) {
                break;
            }
            if (result == -1) {
                self->result = -1;
                self->step   = 4;
            } else {
                self->step++;
            }
            ((WindowVirtual *) self->window)->destroy(0);
            self->window = 0;
            break;
        }
        case 2: {
            Menu *menu;

            menu       = new ConfirmMenu;
            self->menu = menu;
            Menu_Setup(menu, self->shop->color);
            Window_Open(menu);
            menu->unk_DE = 1;
            func_0204ffe4(data_020b8260, menu);
            self->step++;
            break;
        }
        case 3: {
            int result = Menu_GetResult(self->menu);

            if (result == 0) {
                break;
            }
            self->result = result == 2 ? -1 : 1;
            ((WindowVirtual *) self->menu)->destroy(0);
            self->menu = 0;
            self->step++;
            break;
        }
        case 4:
            self->unk_8C = self->result;
            Task_End(self);
            break;
    }
}
