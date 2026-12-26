/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov003_020c32d0 */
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

extern "C" {
void func_02080fbc(Window *menu, int plane, int x, int y, int w, int textHeight, int maxEntries, int flags, int cursor);
void func_020815f4(Window *menu, u8 color, int item);
void func_02081680(Window *menu, u8 color, int message);
void func_02081708(Window *menu, u8 color, int message, int sound, int enabled);
void func_ov003_020ca80c(Window *menu, int unit, int kind, u8 sort);
extern int data_ov003_020d8854[];
extern int data_020a9bc4[];
extern int data_ov003_020d81d0[];
}

struct Rect {
    /* 0x0 */ s16 left;
    /* 0x2 */ s16 top;
    /* 0x4 */ s16 right;
    /* 0x6 */ s16 bottom;

    Rect() {
        left = top = right = bottom = 0;
    }
};

struct WindowBase : Window {
    WindowBase() {
        func_0207d508(this);
    }
    ~WindowBase();
};

/* Menu that chooses the order of a list. */
struct SortMenu : WindowBase {
    /* 0x54 */ u8 unk_54[0x44];
    /* 0x98 */ int sort;
    /* 0x9C */ u8 unk_9C[0xC];
    /* 0xA8 */ int result;
    /* 0xAC */ u8 unk_AC[4];

    SortMenu() {
        vtable = data_ov003_020d8854;
    }
};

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
    /* 0xDE */ u8 opening;

    Menu() {}
};

struct ConfirmMenu : Menu {
    ConfirmMenu() {
        vtable = data_ov003_020d81d0;
    }
};

static inline int Menu_GetResult(Menu *menu) {
    int result = menu->result;

    if (result < 0) {
        result = 2;
    }
    return result;
}

static inline void Window_SetMode(Window *window, int mode) {
    window->busy = mode;
    window->step = 0;
}

static inline void Window_Destroy(Window *window) {
    ((WindowVirtual *) window)->destroy(0);
}

static inline void Scroll_Set(Scroll *scroll, int unit) {
    scroll->unk_2DF = 0;
    scroll->unk_2DA = unit;
    scroll->mode    = 2;
}

static inline void Header_Set(Header *header, int title) {
    header->title = title;
    header->dirty = 1;
}

extern "C" {
extern int data_020a9b6c[];
void func_ov003_020c9c1c(void *menu);
void func_ov003_020c9c90(void *menu, u8 color, u8 color2);
void func_ov003_020ca154(void *menu, u8 sort);
void func_02080998(void *window, int x, int y, int w, int h, int arg5);
void func_ov003_020c4f84(void *self);
}

struct ItemMenu : Window {
    /* 0x054 */ u8 unk_54[0x70];
    /* 0x0C4 */ int result;
    /* 0x0C8 */ u8 unk_C8;
    /* 0x0C9 */ u8 opening;
    /* 0x0CA */ u8 closing;
    /* 0x0CB */ u8 unk_CB[0x29];
    /* 0x0F4 */ int tab;
    /* 0x0F8 */ u8 unk_F8[0x14];
    /* 0x10C */ int item;
    /* 0x110 */ u8 unk_110[3];
    /* 0x113 */ u8 unk_113;

    ItemMenu() {
        func_ov003_020c9c1c(this);
    }
};

struct MessageWindow : WindowBase {
    /* 0x54 */ u8 unk_54[4];
    /* 0x58 */ int message;
    /* 0x5C */ u8 unk_5C;
    /* 0x5D */ u8 color;
    /* 0x5E */ u8 unk_5E[3];
    /* 0x61 */ u8 opening;
    /* 0x62 */ u8 unk_62;
    /* 0x63 */ u8 dirty;

    MessageWindow() {
        vtable = data_020a9b6c;
    }
};

struct ItemScreen {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ u8 flags;
    /* 0x18 */ int state;
    /* 0x1C */ int step;
    /* 0x20 */ void *list;
    /* 0x24 */ void *loader;
    /* 0x28 */ Config *config;
    /* 0x2C */ Common *common;
    /* 0x30 */ Header *header;
    /* 0x34 */ SortMenu *sortMenu;
    /* 0x38 */ MessageWindow *message;
    /* 0x3C */ ItemMenu *itemMenu;
    /* 0x40 */ ConfirmMenu *confirm;
    /* 0x44 */ u8 unk_44[0x30];
    /* 0x74 */ void *files[2];
    /* 0x7C */ int unk_7C;
    /* 0x80 */ int item;
    /* 0x84 */ int effect;
};

static inline void Confirm_Setup(ConfirmMenu *menu, int color, int item, u8 textColor) {
    func_02080fbc(menu, 0, 4, 3, 0x18, 7, 2, 0xD, 1);
    func_020815f4(menu, color, item);
    func_02081680(menu, textColor, 0x2F);
    func_02081708(menu, textColor, 0x4C, 0, 0);
    func_02081708(menu, textColor, 0x4D, 2, 0);
}

static inline void Message_Set(MessageWindow *window, int message, u8 color) {
    window->color   = color;
    window->message = message;
    window->dirty   = 1;
}

extern "C" void func_ov003_020c32d0(ItemScreen *self) {
    switch (self->step) {
        case 0:
            self->files[0] = func_02066d90(self->loader, 0x13, self->common->archive, 1, 1);
            self->files[1] = func_02066d90(self->loader, 0x14, self->common->archive, 1, 1);
            self->step++;
            return;
        case 1:
            if (func_02066eac(self->loader, self->files[0]) == 0) {
                return;
            }
            func_ov003_020be9b4(self->common, 0, self->files[0]);
            self->step++;
            return;
        case 2:
            if (func_02066eac(self->loader, self->files[1]) == 0) {
                return;
            }
            func_ov003_020be9b4(self->common, 1, self->files[1]);
            self->step++;
            return;
        case 3: {
            if (self->header->changing != 0) {
                return;
            }
            Header_Set(self->common->header, 1);
            Scroll_Set(self->common->scroll, self->common->unitId);
            ItemMenu *menu = new ItemMenu;
            self->itemMenu = menu;
            func_ov003_020c9c90(menu, self->common->color, self->common->color2);
            func_0204ffe4(self->list, menu);
            self->step++;
            return;
        }
        case 4: {
            func_ov003_020beaa0(self->common);
            func_ov003_020beaf8(self->common, 1, 1);
            func_ov003_020ca154(self->itemMenu, self->config->itemSort);
            ItemMenu *menu = self->itemMenu;
            Window_SetMode(menu, 1);
            menu->opening = 1;
            self->step++;
            return;
        }
        case 5: {
            ItemMenu *menu = self->itemMenu;
            if (menu->opening != 0) {
                return;
            }
            Window_SetMode(menu, 2);
            menu->result = 0;
            self->step++;
            return;
        }
        case 6: {
            if (self->itemMenu->result == 0) {
                return;
            }
            func_ov003_020bead0(self->common);
            func_ov003_020beaf8(self->common, 0, 0);
            ItemMenu *menu = self->itemMenu;
            Window_SetMode(menu, 3);
            menu->closing = 1;
            self->step++;
            return;
        }
        case 7: {
            ItemMenu *menu = self->itemMenu;
            if (menu->closing != 0) {
                return;
            }
            int result = menu->result;
            if (result == -1) {
                self->step = 14;
                return;
            }
            if (result == -2) {
                self->step = 8;
                return;
            }
            self->item = menu->item;
            self->step = 10;
            return;
        }
        case 8: {
            SortMenu *menu = new SortMenu;
            self->sortMenu = menu;
            func_ov003_020ca80c(menu, 0, self->itemMenu->tab == 1 ? 1 : 0, self->config->itemSort);
            func_0204ffe4(self->list, menu);
            self->step++;
            return;
        }
        case 9: {
            SortMenu *menu = self->sortMenu;
            int result     = menu->result;
            if (result == 0) {
                return;
            }
            if (result != -1) {
                self->config->itemSort = menu->sort;
            }
            Window_Destroy(self->sortMenu);
            self->sortMenu = 0;
            self->step     = 4;
            return;
        }
        case 10: {
            ConfirmMenu *menu = new ConfirmMenu;
            self->confirm     = menu;
            u8 textColor;
            int item;
            int color;
            item      = self->item;
            color     = self->common->color;
            textColor = self->common->textColor;
            Confirm_Setup(menu, color, item, textColor);
            Window_SetMode(menu, 1);
            menu->opening = 1;
            func_0204ffe4(self->list, menu);
            self->step++;
            return;
        }
        case 11: {
            int result = Menu_GetResult(self->confirm);
            if (result == 0) {
                return;
            }
            if (result == 2) {
                self->step = 4;
            } else {
                func_ov003_020c4f84(self);
                func_02067800(1, 1);
                self->itemMenu->unk_113 = 0;
                switch (self->effect) {
                    case 1:
                    case 2:
                    case 3:
                        self->step++;
                        break;
                    default:
                        self->step = 4;
                        break;
                }
            }
            Window_Destroy(self->confirm);
            self->confirm = 0;
            return;
        }
        case 12: {
            MessageWindow *window = new MessageWindow;
            self->message         = window;
            func_02080998(window, 5, 10, 0x16, 4, 1);
            int message;
            if (self->effect == 1) {
                message = 0x31;
            } else {
                message = 0x30;
            }
            Message_Set(window, message, self->common->textColor);
            window->opening = 1;
            Window_SetMode(window, 1);
            func_0204ffe4(self->list, window);
            self->step++;
            return;
        }
        case 13:
            if (self->message->busy != 0) {
                return;
            }
            Window_Destroy(self->message);
            self->message = 0;
            self->step    = 4;
            return;
        case 14:
            Window_Destroy(self->itemMenu);
            self->itemMenu = 0;
            func_ov003_020bea10(self->common);
            self->state = 1;
            self->step  = 0;
            self->flags &= ~1;
            return;
    }
}
