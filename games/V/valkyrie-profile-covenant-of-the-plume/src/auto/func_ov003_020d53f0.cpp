/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov003_020d53f0 */
#include "m2c.h"

extern "C" {

struct Window;

struct WindowVt {
    void *unk_00[7];
    void (*destroy)(void *window, int arg1); /* 0x1C */
};

struct Window {
    /* 0x00 */ WindowVt *vtable;
    /* 0x04 */ u8 unk_04[0x2C];
    /* 0x30 */ int state;
    /* 0x34 */ int step;
};

/* list of the equipment slots */
struct SlotWindow : Window {
    /* 0x38 */ u8 unk_38[0x6C];
    /* 0xA4 */ int cursor;
    /* 0xA8 */ int unk_A8;
    /* 0xAC */ int result;
    /* 0xB0 */ u8 unk_B0;
    /* 0xB1 */ u8 opening;
    /* 0xB2 */ u8 closing;

    SlotWindow();
};

struct HeadWindow : Window {
    /* 0x38 */ u8 unk_38[0x19];
    /* 0x51 */ u8 opening;
    /* 0x52 */ u8 closing;

    HeadWindow();
};

/* list of the items */
struct ItemWindow : Window {
    /* 0x38 */ u8 unk_38[0x78];
    /* 0xB0 */ int cursor;
    /* 0xB4 */ int scroll;
    /* 0xB8 */ u8 unk_B8[0xC];
    /* 0xC4 */ int result;
    /* 0xC8 */ u8 unk_C8;
    /* 0xC9 */ u8 opening;
    /* 0xCA */ u8 closing;
    /* 0xCB */ u8 unk_CB[0x169];
    /* 0x234 */ int item;
    /* 0x238 */ int unk_238;

    ItemWindow();
};

struct SortWindow : Window {
    /* 0x38 */ u8 unk_38[0x60];
    /* 0x98 */ int choice;
    /* 0x9C */ u8 unk_9C[0xC];
    /* 0xA8 */ int result;
    /* 0xAC */ int unk_AC;

    SortWindow();
};

struct Rect {
    s16 x;
    s16 y;
    s16 w;
    s16 h;

    Rect() {
        x = y = w = h = 0;
    }
};

struct BaseWindow : Window {
    BaseWindow();
};

struct TextWindow : BaseWindow {
    TextWindow();
};

struct DialogBase : TextWindow {
    /* 0x38 */ u8 unk_38[0x34];
    /* 0x6C */ Rect rects[8];

    DialogBase();
};

struct Dialog : DialogBase {
    /* 0xAC */ u8 unk_AC[0x14];
    /* 0xC0 */ int result;
    /* 0xC4 */ u8 unk_C4[0x1A];
    /* 0xDE */ u8 opening;

    Dialog();
};

struct Cursor {
    /* 0x00 */ u8 unk_00[0x72];
    /* 0x72 */ u8 busy;
    /* 0x73 */ u8 unk_73[0x43];
    /* 0xB6 */ u8 unk_B6;
    /* 0xB7 */ u8 unk_B7;
    /* 0xB8 */ u8 unk_B8;
    /* 0xB9 */ u8 unk_B9;
};

struct Status {
    /* 0x000 */ u8 unk_000[0x2D8];
    /* 0x2D8 */ u8 unk_2D8;
    /* 0x2D9 */ u8 unk_2D9;
    /* 0x2DA */ u8 unk_2DA;
    /* 0x2DB */ u8 unk_2DB[4];
    /* 0x2DF */ u8 unk_2DF;
};

struct Unit {
    /* 0x00 */ u8 unk_00[0x68];
    /* 0x68 */ u16 items[8];
};

struct TabState {
    /* 0x00 */ u8 unk_00[0x88];
    /* 0x88 */ u8 hide;
    /* 0x89 */ u8 show;
};

struct Tabs {
    /* 0x00 */ u8 unk_00[0x3C];
    /* 0x3C */ TabState *tabs;
    /* 0x40 */ u8 unk_40[0x81];
    /* 0xC1 */ u8 hidden;
};

struct Common {
    /* 0x000 */ u8 unk_000[0x10];
    /* 0x010 */ int unk_010;
    /* 0x014 */ u8 unk_014[8];
    /* 0x01C */ Status *status;
    /* 0x020 */ u8 unk_020[0x10];
    /* 0x030 */ Cursor *cursor;
    /* 0x034 */ Tabs *tabs;
    /* 0x038 */ u8 unk_038[0xE4];
    /* 0x11C */ int unk_11C;
    /* 0x120 */ Unit *unit;
    /* 0x124 */ u8 unk_124[4];
    /* 0x128 */ u8 unk_128;
    /* 0x129 */ u8 unk_129[0x20];
    /* 0x149 */ u8 unk_149;
};

struct Fade {
    /* 0x000 */ u8 unk_000[0x1EC];
    /* 0x1EC */ int target;
    /* 0x1F0 */ u8 unk_1F0[4];
    /* 0x1F4 */ u16 time;
    /* 0x1F6 */ u8 unk_1F6[8];
    /* 0x1FE */ u8 active;
};

struct System {
    /* 0x000 */ u8 unk_000[0x9A0];
    /* 0x9A0 */ Fade *fade;
};

struct Save {
    /* 0x00 */ u8 unk_00[0x56];
    /* 0x56 */ u8 sort;
};

struct Inventory;

struct Screen {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ u8 flags;
    /* 0x15 */ u8 unk_15[3];
    /* 0x18 */ int mode;
    /* 0x1C */ int step;
    /* 0x20 */ void *list;
    /* 0x24 */ void *loader;
    /* 0x28 */ Save *save;
    /* 0x2C */ u8 unk_2C[4];
    /* 0x30 */ Common *common;
    /* 0x34 */ System *system;
    /* 0x38 */ u8 unk_38[4];
    /* 0x3C */ SortWindow *sort;
    /* 0x40 */ u8 unk_40[0xC];
    /* 0x4C */ SlotWindow *slots;
    /* 0x50 */ HeadWindow *head;
    /* 0x54 */ ItemWindow *items;
    /* 0x58 */ Dialog *dialog;
    /* 0x5C */ u8 unk_5C[0x18];
    /* 0x74 */ int request;
    /* 0x78 */ int slot;
    /* 0x7C */ u8 unk_7C[8];
    /* 0x84 */ int item;
    /* 0x88 */ int oldItem;
    /* 0x8C */ u8 unk_8C[0x10];
    /* 0x9C */ int itemCursor;
    /* 0xA0 */ int itemScroll;
    /* 0xA4 */ u8 unk_A4[0x14];
    /* 0xB8 */ int nextStep;
};

extern Inventory data_020bc9f0;
extern u8 data_020bca00[];
extern WindowVt data_020a9bc4;
extern WindowVt data_ov003_020d8194;
extern WindowVt data_ov003_020d8274;
extern WindowVt data_ov003_020d8398;
extern WindowVt data_ov003_020d8854;
extern void *func_0204e330(int size);
extern void func_0204ffe4(void *list, void *window);
extern int func_02066d90(void *loader, int id, int arg2, int arg3, int arg4);
extern int func_02066eac(void *loader, int request);
extern void func_02067800(int sound, int arg1);
extern void func_0206b0c0(Inventory *inventory, int item, int count, int arg3);
extern void func_0206b198(Inventory *inventory, int item, int count);
extern void func_0207d508(void *window);
extern int func_02080fbc(Dialog *dialog, int x, int y, int w, int h, int arg5, int arg6, int arg7, int arg8);
extern void func_020815f4(Dialog *dialog, u8 arg1, u32 item);
extern void func_02081680(Dialog *dialog, int arg1, int text);
extern void func_02081708(Dialog *dialog, int arg1, int text, int result, int arg4);
extern void func_ov003_020be930(Common *common);
extern void func_ov003_020be9b4(Common *common, int slot, int request);
extern void func_ov003_020bea10(Common *common);
extern void func_ov003_020beaa0(Common *common);
extern void func_ov003_020bead0(Common *common);
extern void func_ov003_020beaf8(Common *common, int arg1, int arg2);
extern void func_ov003_020c55b8(HeadWindow *window, int arg1);
extern void func_ov003_020c594c(HeadWindow *window, int slot);
extern void func_ov003_020c5c00(ItemWindow *window);
extern void func_ov003_020c5c68(ItemWindow *window, int arg1);
extern void func_ov003_020c5f9c(ItemWindow *window, int slot, int sort, int cursor, int scroll);
extern void func_ov003_020c62e4(SlotWindow *window, int arg1);
extern void func_ov003_020ca80c(SortWindow *window, int arg1, int arg2, int sort);
extern void func_ov003_020cff8c(Cursor *cursor);
extern void func_ov003_020cffbc(Cursor *cursor);
extern void func_ov003_020cfff0(Cursor *cursor);
extern void func_ov003_020d0020(Cursor *cursor);
}

inline void *operator new(unsigned long size) {
    return func_0204e330(size);
}

void operator delete(void *memory) throw(); /* func_0204e410 */

inline BaseWindow::BaseWindow() {
    func_0207d508(this);
}

inline TextWindow::TextWindow() {
    vtable = &data_020a9bc4;
}

inline DialogBase::DialogBase() {}

inline Dialog::Dialog() {
    vtable = &data_ov003_020d8194;
}

inline SlotWindow::SlotWindow() {
    func_0207d508(this);
    vtable = &data_ov003_020d8398;
}

inline HeadWindow::HeadWindow() {
    func_0207d508(this);
    vtable = &data_ov003_020d8274;
}

inline ItemWindow::ItemWindow() {
    func_ov003_020c5c00(this);
}

inline SortWindow::SortWindow() {
    func_0207d508(this);
    vtable = &data_ov003_020d8854;
}

static inline void Window_SetState(Window *window, int state) {
    window->state = state;
    window->step  = 0;
}

template <class T> static inline void Window_Open(T *window) {
    Window_SetState(window, 1);
    window->opening = 1;
}

template <class T> static inline void Window_Run(T *window) {
    Window_SetState(window, 2);
    window->result = 0;
}

template <class T> static inline void Window_Close(T *window) {
    Window_SetState(window, 3);
    window->closing = 1;
}

static inline void Head_Close(HeadWindow *window) {
    Window_SetState(window, 2);
    window->closing = 1;
}

static inline void Cursor_Set(Cursor *cursor, int kind) {
    cursor->unk_B8 = kind;
    cursor->unk_B9 = 1;
}

static inline void Status_Set(Status *status, u8 id) {
    status->unk_2DF = 0;
    status->unk_2DA = id;
    status->unk_2D8 = 2;
}

static inline int Inventory_GetCount(u16 item) {
    return data_020bca00[item - 1] & ~0x80;
}

static inline int Dialog_GetResult(Dialog *dialog) {
    int result = dialog->result;

    if (result < 0) {
        result = 2;
    }
    return result;
}

static inline void Dialog_Setup(Dialog *dialog, u8 language, int item, int kind) {
    func_02080fbc(dialog, 0, 3, 3, 0x1A, 7, 2, 0xD, 1);
    func_020815f4(dialog, kind, item);
    func_02081680(dialog, language, 0x32);
    func_02081708(dialog, language, 0x4C, 1, 0);
    func_02081708(dialog, language, 0x4D, 2, 0);
}

static inline void Fade_Start(Fade *fade, u16 time, int target) {
    fade->target = target;
    fade->time   = time;
    fade->active = 1;
}

static inline void Tabs_Hide(Tabs *tabs) {
    tabs->tabs->hide = 1;
    tabs->hidden     = 1;
}

static inline void Tabs_Show(Tabs *tabs) {
    tabs->tabs->show = 1;
    tabs->hidden     = 0;
}

/* the byte offset comes first in the sum: it decides the registers */
static inline u16 Unit_GetItem(Unit *unit, int slot) {
    return *(u16 *) ((slot << 1) + (u32) unit->items);
}

static inline void Screen_Equip(Screen *self) {
    Unit *unit           = self->common->unit;
    int slot             = self->slot;
    Inventory *inventory = &data_020bc9f0;
    u16 item;

    if (unit->items[slot] != 0) {
        func_0206b0c0(inventory, unit->items[slot], 1, 2);
    }
    item = self->item;
    if (item != 0) {
        func_0206b198(inventory, item, 1);
    }
    unit->items[slot] = item;
    func_ov003_020be930(self->common);
    Status_Set(self->common->status, self->common->unk_11C);
}

extern "C" void func_ov003_020d53f0(Screen *self) {
    HeadWindow *head;
    ItemWindow *items;
    SlotWindow *slots;
    int result;
    SortWindow *sort;
    Dialog *dialog;

    switch (self->step) {
        case 0:
            Status_Set(self->common->status, self->common->unk_11C);
            Cursor_Set(self->common->cursor, 5);
            func_ov003_020cff8c(self->common->cursor);
            func_ov003_020cfff0(self->common->cursor);
            func_ov003_020beaa0(self->common);
            func_ov003_020beaf8(self->common, 1, 0);
            Tabs_Hide(self->common->tabs);
            Fade_Start(self->system->fade, 8, 0);
            self->request = func_02066d90(self->loader, 0x13, self->common->unk_010, 1, 1);
            self->step++;
            break;
        case 1:
            if (func_02066eac(self->loader, self->request) != 0) {
                func_ov003_020be9b4(self->common, 0, self->request);
                self->step++;
            }
            break;
        case 2:
            if (self->common->cursor->busy != 0 || self->common->cursor->unk_B6 != 0) {
                break;
            }
            if (self->system->fade->active != 0) {
                break;
            }
            SlotWindow *slots = new SlotWindow;
            self->slots       = slots;
            func_ov003_020c62e4(slots, self->common->unk_128);
            func_0204ffe4(self->list, slots);
            self->slot       = 0;
            self->itemCursor = self->itemScroll = 0;
            self->step++;
            break;
        case 3:
            Window_Open(self->slots);
            self->step++;
            break;
        case 4:
            slots = self->slots;
            if (slots->opening == 0) {
                Window_Run(slots);
                self->step++;
            }
            break;
        case 5:
            slots = self->slots;
            if (slots->result != 0) {
                Window_Close(slots);
                self->step++;
            }
            break;
        case 6:
            slots = self->slots;
            if (slots->closing == 0) {
                if (slots->result == -1) {
                    self->step = 15;
                } else {
                    int slot = slots->cursor - 1;

                    if (slot != self->slot) {
                        self->slot       = slot;
                        self->itemCursor = self->itemScroll = 0;
                    }
                    self->step++;
                }
            }
            break;
        case 7:
            head       = new HeadWindow;
            self->head = head;
            func_ov003_020c55b8(head, self->common->unk_128);
            func_ov003_020c594c(head, self->slot);
            Window_Open(head);
            func_0204ffe4(self->list, head);
            items       = new ItemWindow;
            self->items = items;
            func_ov003_020c5c68(items, self->common->unk_128);
            func_ov003_020c5f9c(items, self->slot, self->save->sort, self->itemCursor, self->itemScroll);
            Window_Open(items);
            func_0204ffe4(self->list, items);
            func_ov003_020bead0(self->common);
            func_ov003_020beaf8(self->common, 1, 1);
            self->step++;
            break;
        case 8:
            if (self->head->opening == 0 && self->items->opening == 0) {
                Window_Run(self->items);
                self->step++;
            }
            break;
        case 9:
            items = self->items;
            if (items->result != 0) {
                int sound = -1;

                if (items->result == -1) {
                    self->nextStep = 3;
                } else {
                    if (items->result == -2) {
                        sound          = 0;
                        self->nextStep = 11;
                    } else {
                        sound         = 0;
                        self->item    = items->item;
                        self->oldItem = Unit_GetItem(self->common->unit, self->slot);
                        if (self->oldItem != 0 && Inventory_GetCount(self->oldItem) >= 99) {
                            self->nextStep = 13;
                        } else {
                            if (self->item != 0) {
                                sound = 1;
                            }
                            Screen_Equip(self);
                            self->nextStep = 3;
                        }
                    }
                }
                if (sound >= 0) {
                    func_02067800(sound, 1);
                }
                if (self->nextStep == 3) {
                    func_ov003_020beaa0(self->common);
                }
                func_ov003_020beaf8(self->common, 1, 0);
                self->itemCursor = self->items->cursor;
                self->itemScroll = self->items->scroll;
                Head_Close(self->head);
                Window_Close(self->items);
                self->step++;
            }
            break;
        case 10:
            if (self->head->closing == 0 && self->items->closing == 0) {
                self->head->vtable->destroy(self->head, 0);
                self->head = 0;
                self->items->vtable->destroy(self->items, 0);
                self->items = 0;
                self->step  = self->nextStep;
            }
            break;
        case 11:
            SortWindow *sort = new SortWindow;
            self->sort       = sort;
            func_ov003_020ca80c(sort, 0, 0, self->save->sort);
            func_0204ffe4(self->list, sort);
            self->step++;
            break;
        case 12:
            sort = self->sort;
            if (sort->result != 0) {
                if (sort->result != -1) {
                    self->save->sort = sort->choice;
                    self->itemCursor = self->itemScroll = 0;
                }
                self->sort->vtable->destroy(self->sort, 0);
                self->sort = 0;
                self->step = 7;
            }
            break;
        case 13:
            dialog       = new Dialog;
            self->dialog = dialog;
            Dialog_Setup(dialog, self->common->unk_149, self->oldItem, self->common->unk_128);
            Window_Open(dialog);
            func_0204ffe4(self->list, dialog);
            self->step++;
            break;
        case 14:
            result = Dialog_GetResult(self->dialog);
            if (result != 0) {
                if (result == 2) {
                    self->step = 7;
                } else {
                    Screen_Equip(self);
                    func_ov003_020beaa0(self->common);
                    self->step = 3;
                }
                self->dialog->vtable->destroy(self->dialog, 0);
                self->dialog = 0;
            }
            break;
        case 15:
            func_ov003_020cffbc(self->common->cursor);
            func_ov003_020d0020(self->common->cursor);
            func_ov003_020bead0(self->common);
            func_ov003_020beaf8(self->common, 0, 0);
            Tabs_Show(self->common->tabs);
            Fade_Start(self->system->fade, 8, 0x1000);
            self->step++;
            break;
        case 16:
            if (self->common->cursor->busy != 0 || self->common->cursor->unk_B6 != 0) {
                break;
            }
            if (self->system->fade->active != 0) {
                break;
            }
            self->step++;
        /* fallthrough */
        case 17:
            self->slots->vtable->destroy(self->slots, 0);
            self->slots = 0;
            func_ov003_020bea10(self->common);
            self->mode = 3;
            self->step = 0;
            self->flags &= ~1;
            break;
    }
}
