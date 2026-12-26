/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov003_020c3980 */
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
extern int data_ov003_020d8194[];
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
        vtable = data_ov003_020d8194;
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

static inline void Header_Set(Header *header, int title) {
    header->title = title;
    header->dirty = 1;
}

extern "C" {
extern int data_ov003_020d8398[];
extern int data_ov003_020d8274[];
extern u8 data_020bca00[];
void func_ov003_020c62e4(void *menu, u8 color);
void func_ov003_020c55b8(void *window, u8 color);
void func_ov003_020c594c(void *window, int slot);
void func_ov003_020c5c00(void *menu);
void func_ov003_020c5c68(void *menu, u8 color);
void func_ov003_020c5f9c(void *menu, int slot, u8 sort, int top, int cursor);
void func_ov003_020c5218(void *self);
}

struct SlotMenu : WindowBase {
    /* 0x54 */ u8 unk_54[0x50];
    /* 0xA4 */ int slot;
    /* 0xA8 */ u8 unk_A8[4];
    /* 0xAC */ int result;
    /* 0xB0 */ u8 unk_B0;
    /* 0xB1 */ u8 opening;
    /* 0xB2 */ u8 closing;

    SlotMenu() {
        vtable = data_ov003_020d8398;
    }
};

struct SlotWindow {
    /* 0x00 */ void *vtable;
    /* 0x04 */ u8 unk_04[0x2C];
    /* 0x30 */ int busy;
    /* 0x34 */ int step;
    /* 0x38 */ u8 unk_38[0x19];
    /* 0x51 */ u8 opening;
    /* 0x52 */ u8 closing;

    SlotWindow() {
        func_0207d508(this);
        vtable = data_ov003_020d8274;
    }
};

struct EquipMenu : Window {
    /* 0x054 */ u8 unk_54[0x5C];
    /* 0x0B0 */ int top;
    /* 0x0B4 */ int cursor;
    /* 0x0B8 */ u8 unk_B8[0xC];
    /* 0x0C4 */ int result;
    /* 0x0C8 */ u8 unk_C8;
    /* 0x0C9 */ u8 opening;
    /* 0x0CA */ u8 closing;
    /* 0x0CB */ u8 unk_CB[0x169];
    /* 0x234 */ int item;
    /* 0x238 */ int unk_238;

    EquipMenu() {
        func_ov003_020c5c00(this);
    }
};

struct EquipScreen {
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
    /* 0x38 */ u8 unk_38[0xC];
    /* 0x44 */ ConfirmMenu *confirm;
    /* 0x48 */ SlotMenu *slotMenu;
    /* 0x4C */ SlotWindow *slotWindow;
    /* 0x50 */ EquipMenu *equipMenu;
    /* 0x54 */ u8 unk_54[0x20];
    /* 0x74 */ void *files[2];
    /* 0x7C */ int slot;
    /* 0x80 */ int item;
    /* 0x84 */ int unk_84;
    /* 0x88 */ int oldItem;
    /* 0x8C */ u8 unk_8C[0x10];
    /* 0x9C */ int top;
    /* 0xA0 */ int cursor;
    /* 0xA4 */ u8 unk_A4[0x14];
    /* 0xB8 */ int next;
    /* 0xBC */ u8 unk_BC;
};

static inline int Item_GetCount(u16 id) {
    return data_020bca00[id - 1] & ~0x80;
}

static inline void Confirm_Setup(ConfirmMenu *menu, int color, int item, u8 textColor) {
    func_02080fbc(menu, 0, 3, 3, 0x1A, 7, 2, 0xD, 1);
    func_020815f4(menu, color, item);
    func_02081680(menu, textColor, 0x32);
    func_02081708(menu, textColor, 0x4C, 1, 0);
    func_02081708(menu, textColor, 0x4D, 2, 0);
}

static inline void SlotWindow_SetMode(SlotWindow *window, int mode) {
    window->busy = mode;
    window->step = 0;
}

extern "C" void func_ov003_020c3980(EquipScreen *self) {
    switch (self->step) {
        case 0:
            self->files[0] = func_02066d90(self->loader, 0x13, self->common->archive, 1, 1);
            self->step++;
            return;
        case 1:
            if (func_02066eac(self->loader, self->files[0]) == 0) {
                return;
            }
            func_ov003_020be9b4(self->common, 0, self->files[0]);
            self->step++;
            return;
        case 2: {
            if (self->header->changing != 0) {
                return;
            }
            Header_Set(self->common->header, 5);
            func_ov003_020beaf8(self->common, 1, 0);
            SlotMenu *menu = new SlotMenu;
            self->slotMenu = menu;
            func_ov003_020c62e4(menu, self->common->color);
            func_0204ffe4(self->list, menu);
            self->slot   = 0;
            self->cursor = 0;
            self->top    = 0;
            self->step++;
            return;
        }
        case 3: {
            SlotMenu *menu = self->slotMenu;
            Window_SetMode(menu, 1);
            menu->opening = 1;
            self->step++;
            return;
        }
        case 4: {
            SlotMenu *menu = self->slotMenu;
            if (menu->opening != 0) {
                return;
            }
            Window_SetMode(menu, 2);
            menu->result = 0;
            self->step++;
            return;
        }
        case 5: {
            SlotMenu *menu = self->slotMenu;
            if (menu->result == 0) {
                return;
            }
            Window_SetMode(menu, 3);
            menu->closing = 1;
            self->step++;
            return;
        }
        case 6: {
            SlotMenu *menu = self->slotMenu;
            if (menu->closing != 0) {
                return;
            }
            if (menu->result == -1) {
                self->step = 15;
                return;
            }
            int slot = menu->slot - 1;
            if (slot != self->slot) {
                self->slot = slot;
                self->top = self->cursor = 0;
            }
            self->step++;
            return;
        }
        case 7: {
            self->unk_BC = 1;
            {
                SlotWindow *window = new SlotWindow;
                self->slotWindow   = window;
                func_ov003_020c55b8(window, self->common->color);
                func_ov003_020c594c(window, self->slot);
                SlotWindow_SetMode(window, 1);
                window->opening = 1;
                func_0204ffe4(self->list, window);
            }
            {
                EquipMenu *menu = new EquipMenu;
                self->equipMenu = menu;
                func_ov003_020c5c68(menu, self->common->color);
                func_ov003_020c5f9c(menu, self->slot, self->config->skillSort, self->top, self->cursor);
                Window_SetMode(menu, 1);
                menu->opening = 1;
                func_0204ffe4(self->list, menu);
            }
            func_ov003_020bead0(self->common);
            func_ov003_020beaf8(self->common, 1, 1);
            self->step++;
            return;
        }
        case 8: {
            if (self->slotWindow->opening != 0 || self->equipMenu->opening != 0) {
                return;
            }
            EquipMenu *menu = self->equipMenu;
            Window_SetMode(menu, 2);
            menu->result = 0;
            self->step++;
            return;
        }
        case 9: {
            EquipMenu *menu = self->equipMenu;
            int result      = menu->result;
            if (result == 0) {
                return;
            }
            int sound = -1;
            if (result == -1) {
                self->next = 3;
            } else if (result == -2) {
                sound      = 0;
                self->next = 11;
            } else {
                sound         = 0;
                self->item    = menu->item;
                self->oldItem = *(u16 *) ((self->slot << 1) + (u32) self->common->unit + 0x68);
                if (self->oldItem != 0 && Item_GetCount(self->oldItem) >= 99) {
                    self->next = 13;
                } else {
                    if (self->item != 0) {
                        sound = 1;
                    }
                    func_ov003_020c5218(self);
                    self->next = 3;
                }
            }
            if (sound >= 0) {
                func_02067800(sound, 1);
            }
            if (self->next == 3) {
                func_ov003_020beaa0(self->common);
            }
            func_ov003_020beaf8(self->common, 1, 0);
            self->top    = self->equipMenu->top;
            self->cursor = self->equipMenu->cursor;
            {
                SlotWindow *window = self->slotWindow;
                SlotWindow_SetMode(window, 2);
                window->closing = 1;
            }
            {
                EquipMenu *menu = self->equipMenu;
                Window_SetMode(menu, 3);
                menu->closing = 1;
            }
            self->step++;
            return;
        }
        case 10:
            if (self->slotWindow->closing != 0 || self->equipMenu->closing != 0) {
                return;
            }
            ((WindowVirtual *) self->slotWindow)->destroy(0);
            self->slotWindow = 0;
            Window_Destroy(self->equipMenu);
            self->equipMenu = 0;
            self->step      = self->next;
            return;
        case 11: {
            SortMenu *menu = new SortMenu;
            self->sortMenu = menu;
            func_ov003_020ca80c(menu, 0, 0, self->config->skillSort);
            func_0204ffe4(self->list, menu);
            self->step++;
            return;
        }
        case 12: {
            SortMenu *menu = self->sortMenu;
            int result     = menu->result;
            if (result == 0) {
                return;
            }
            if (result != -1) {
                self->config->skillSort = menu->sort;
                self->cursor            = 0;
                self->top               = 0;
            }
            Window_Destroy(self->sortMenu);
            self->sortMenu = 0;
            self->step     = 7;
            return;
        }
        case 13: {
            ConfirmMenu *menu = new ConfirmMenu;
            self->confirm     = menu;
            u8 textColor;
            int item;
            int color;
            color     = self->common->color;
            textColor = self->common->textColor;
            item      = self->oldItem;
            Confirm_Setup(menu, color, item, textColor);
            Window_SetMode(menu, 1);
            menu->opening = 1;
            func_0204ffe4(self->list, menu);
            self->step++;
            return;
        }
        case 14: {
            int result = Menu_GetResult(self->confirm);
            int next;
            if (result == 0) {
                return;
            }
            if (result == 2) {
                next = 7;
            } else {
                func_ov003_020c5218(self);
                func_ov003_020beaa0(self->common);
                next = 3;
            }
            self->step = next;
            Window_Destroy(self->confirm);
            self->confirm = 0;
            return;
        }
        case 15:
            Window_Destroy(self->slotMenu);
            self->slotMenu = 0;
            func_ov003_020bea10(self->common);
            func_ov003_020beaf8(self->common, 0, 0);
            self->state = 1;
            self->step  = 0;
            self->flags &= ~1;
            return;
    }
}
