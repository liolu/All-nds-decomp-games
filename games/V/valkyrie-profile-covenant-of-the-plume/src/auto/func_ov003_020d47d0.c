/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Panel Panel;

typedef struct PanelVt {
    void *unk_00[7];
    void (*destroy)(Panel *, int); /* 0x1C */
} PanelVt;

/* List of items (0x260), constructor: func_ov003_020cece8. */
struct Panel {
    /* 0x000 */ PanelVt *vt;
    /* 0x004 */ u8 unk_004[0x2C];
    /* 0x030 */ int state;
    /* 0x034 */ int step;
    /* 0x038 */ u8 unk_038[0x8C];
    /* 0x0C4 */ int result;
    /* 0x0C8 */ u8 unk_0C8;
    /* 0x0C9 */ u8 opening;
    /* 0x0CA */ u8 closing;
    /* 0x0CB */ u8 unk_0CB[0x175];
    /* 0x240 */ int count;
    /* 0x244 */ int unk_244[4];
    /* 0x254 */ int price;
    /* 0x258 */ int itemId;
    /* 0x25C */ u8 unk_25C[2];
    /* 0x25E */ u8 unk_25E;
};

typedef enum Plane {
    PLANE_0,
    PLANE_1
} Plane;

typedef struct Layer {
    /* 0x00 */ u8 unk_00[0xB0];
    /* 0xB0 */ u8 dirty[2];
} Layer;

typedef struct Gauge {
    /* 0x00 */ u8 unk_00[0x6C];
    /* 0x6C */ Layer *layer;
    /* 0x70 */ Plane plane;
    /* 0x74 */ int unk_74[4];
    /* 0x84 */ u8 unk_84;
} Gauge;

/* Money window. */
typedef struct MoneyWindow {
    /* 0x00 */ PanelVt *vt;
    /* 0x04 */ int unk_04[5];
    /* 0x18 */ Gauge *sprite;
    /* 0x1C */ u8 unk_1C[0x1C];
    /* 0x38 */ u8 unk_38;
    /* 0x39 */ u8 unk_39;
    /* 0x3A */ u8 unk_3A;
    /* 0x3C */ int unk_3C[4];
} MoneyWindow;

/* Tab selection window. */
typedef struct TabWindow {
    /* 0x00 */ PanelVt *vt;
    /* 0x04 */ int unk_04[37];
    /* 0x98 */ int tab;
    /* 0x9C */ int unk_9C[3];
    /* 0xA8 */ int result;
    /* 0xAC */ int unk_AC;
} TabWindow;

/* Item count window. */
typedef struct CountWindow {
    /* 0x00 */ PanelVt *vt;
    /* 0x04 */ int unk_04[43];
    /* 0xB0 */ int result;
    /* 0xB4 */ int unk_B4;
} CountWindow;

typedef struct Cursor {
    /* 0x00 */ u8 unk_00[0x72];
    /* 0x72 */ u8 fading;
    /* 0x73 */ u8 unk_73[0x43];
    /* 0xB6 */ u8 busy;
    /* 0xB7 */ u8 unk_B7;
    /* 0xB8 */ u8 kind;
    /* 0xB9 */ u8 dirty;
} Cursor;

typedef struct Scroll {
    /* 0x000 */ u8 unk_000[0x2D8];
    /* 0x2D8 */ u8 unk_2D8;
    /* 0x2D9 */ u8 unk_2D9;
    /* 0x2DA */ u8 unk_2DA;
    /* 0x2DB */ u8 unk_2DB[4];
    /* 0x2DF */ u8 unk_2DF;
} Scroll;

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
    /* 0x014 */ int unk_014[2];
    /* 0x01C */ Scroll *scroll;
    /* 0x020 */ int unk_020[4];
    /* 0x030 */ Cursor *cursor;
    /* 0x034 */ Help *help;
    /* 0x038 */ int unk_038[57];
    /* 0x11C */ int unk_11C;
    /* 0x120 */ int unk_120[2];
    /* 0x128 */ u8 unk_128;
} Common;

typedef struct Fader {
    /* 0x000 */ u8 unk_000[0x1EC];
    /* 0x1EC */ int level;
    /* 0x1F0 */ int unk_1F0;
    /* 0x1F4 */ u16 frames;
    /* 0x1F6 */ u8 unk_1F6[8];
    /* 0x1FE */ u8 busy;
} Fader;

typedef struct Game {
    /* 0x000 */ u8 unk_000[0x9A0];
    /* 0x9A0 */ Fader *fader;
} Game;

typedef struct Party {
    /* 0x00 */ int unk_00[2];
    /* 0x08 */ u32 money;
} Party;

typedef struct Screen {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ u8 flags;
    /* 0x18 */ int mode;
    /* 0x1C */ int step;
    /* 0x20 */ void *list;
    /* 0x24 */ void *loader;
    /* 0x28 */ Party *party;
    /* 0x2C */ int unk_2C;
    /* 0x30 */ Common *common;
    /* 0x34 */ Game *game;
    /* 0x38 */ int unk_38;
    /* 0x3C */ TabWindow *tabWindow;
    /* 0x40 */ Panel *panel;
    /* 0x44 */ MoneyWindow *moneyWindow;
    /* 0x48 */ CountWindow *countWindow;
    /* 0x4C */ int unk_4C[9];
    /* 0x70 */ int unk_70;
    /* 0x74 */ int request;
    /* 0x78 */ int unk_78;
    /* 0x7C */ int tab;
    /* 0x80 */ int price;
    /* 0x84 */ int itemId;
} Screen;

extern PanelVt data_ov003_020d8854;
extern PanelVt data_ov003_020d8d34;
extern PanelVt data_ov003_020d91b4;
extern int data_020bc9f0;

extern void *func_0204e330(int size);
extern void func_0204ffe4(void *list, void *panel);
extern int func_02066d90(void *loader, int id, int arg2, int arg3, int arg4);
extern int func_02066eac(void *loader, int request);
extern void func_0206b0c0(int *bag, u16 itemId, int count, int arg3);
extern void func_0207d508(void *panel);
extern void func_ov003_020be9b4(Common *common, int slot, int request);
extern void func_ov003_020bea10(Common *common);
extern void func_ov003_020beaa0(Common *common);
extern void func_ov003_020bead0(Common *common);
extern void func_ov003_020beaf8(Common *common, int arg1, int arg2);
extern void func_ov003_020ca80c(TabWindow *window, int arg1, int arg2, int tab);
extern void func_ov003_020ce408(CountWindow *window, int kind, int arg2, u16 itemId, int price);
extern void func_ov003_020cece8(Panel *panel);
extern void func_ov003_020ced50(Panel *panel, int arg1, int arg2);
extern void func_ov003_020cf348(Panel *panel, int tab);
extern void func_ov003_020cf9d4(MoneyWindow *window);
extern void func_ov003_020cfaec(MoneyWindow *window, u32 money);
extern void func_ov003_020cff8c(Cursor *cursor);
extern void func_ov003_020cffbc(Cursor *cursor);
extern void func_ov003_020cfff0(Cursor *cursor);
extern void func_ov003_020d0020(Cursor *cursor);

static inline void Panel_SetState(Panel *panel, int state) {
    panel->state = state;
    panel->step  = 0;
}

static inline void Panel_Open(Panel *panel) {
    Panel_SetState(panel, 1);
    panel->opening = 1;
}

static inline void Panel_Run(Panel *panel) {
    Panel_SetState(panel, 2);
    panel->result = 0;
}

static inline void Panel_Close(Panel *panel) {
    Panel_SetState(panel, 3);
    panel->closing = 1;
}

static inline void Cursor_Set(Cursor *cursor, int kind) {
    cursor->kind  = kind;
    cursor->dirty = 1;
}

static inline void Fader_Start(Fader *fader, int level) {
    fader->level  = level;
    fader->frames = 8;
    fader->busy   = 1;
}

static inline void Scroll_Set(Scroll *scroll, int arg1) {
    scroll->unk_2DF = 0;
    scroll->unk_2DA = arg1;
    scroll->unk_2D8 = 2;
}

static inline void Help_Show(Help *help) {
    help->lamp->unk_88 = 1;
    help->unk_C1       = 1;
}

static inline void Help_Hide(Help *help) {
    help->lamp->unk_89 = 1;
    help->unk_C1       = 0;
}

static inline void Layer_SetDirty(Layer *layer, Plane plane) {
    layer->dirty[plane] = 1;
}

static inline void Gauge_Stop(Gauge *sprite) {
    sprite->unk_84 = 0;
    Layer_SetDirty(sprite->layer, sprite->plane);
}

static inline void MoneyWindow_Hide(MoneyWindow *window) {
    if (window->sprite != NULL) {
        Gauge_Stop(window->sprite);
    }
    window->unk_3A = 0;
    window->unk_38 = 1;
}

static inline void Party_SetMoney(Party *party, u32 money) {
    party->money = money < 99999999 ? money : 99999999;
}

static inline MoneyWindow *MoneyWindow_New(void) {
    MoneyWindow *window = func_0204e330(0x4C);

    if (window != NULL) {
        func_0207d508(window);
        window->vt = &data_ov003_020d91b4;
    }
    return window;
}

static inline Panel *Panel_New(void) {
    Panel *panel = func_0204e330(0x260);

    if (panel != NULL) {
        func_ov003_020cece8(panel);
    }
    return panel;
}

static inline TabWindow *TabWindow_New(void) {
    TabWindow *window = func_0204e330(0xB0);

    if (window != NULL) {
        func_0207d508(window);
        window->vt = &data_ov003_020d8854;
    }
    return window;
}

static inline CountWindow *CountWindow_New(void) {
    CountWindow *window = func_0204e330(0xB8);

    if (window != NULL) {
        func_0207d508(window);
        window->vt = &data_ov003_020d8d34;
    }
    return window;
}

void func_ov003_020d47d0(Screen *self) {
    MoneyWindow *moneyWindow;
    Panel *panel;
    TabWindow *tabWindow;
    CountWindow *countWindow;
    int count;
    u32 money;

    switch (self->step) {
        case 0:
            self->request = func_02066d90(self->loader, 0x13, self->common->heap, 1, 1);
            Cursor_Set(self->common->cursor, 0xB);
            func_ov003_020cff8c(self->common->cursor);
            func_ov003_020cfff0(self->common->cursor);
            Fader_Start(self->game->fader, 0);
            self->step++;
            break;
        case 1:
            if (func_02066eac(self->loader, self->request) == 0) {
                return;
            }
            func_ov003_020be9b4(self->common, 0, self->request);
            self->step++;
            break;
        case 2:
            if (self->common->cursor->fading != 0 || self->common->cursor->busy != 0) {
                return;
            }
            if (self->game->fader->busy != 0) {
                return;
            }
            Scroll_Set(self->common->scroll, self->common->unk_11C);
            self->tab         = 2;
            moneyWindow       = MoneyWindow_New();
            self->moneyWindow = moneyWindow;
            func_ov003_020cf9d4(moneyWindow);
            func_ov003_020cfaec(moneyWindow, self->party->money);
            func_0204ffe4(self->list, moneyWindow);
            panel       = Panel_New();
            self->panel = panel;
            func_ov003_020ced50(panel, self->common->unk_128, self->unk_70);
            func_0204ffe4(self->list, panel);
            self->step++;
            break;
        case 3:
            func_ov003_020beaa0(self->common);
            func_ov003_020beaf8(self->common, 1, 1);
            Help_Show(self->common->help);
            func_ov003_020cf348(self->panel, self->tab);
            Panel_Open(self->panel);
            self->step++;
            break;
        case 4:
            if (self->panel->opening != 0) {
                return;
            }
            Panel_Run(self->panel);
            self->step++;
            break;
        case 5:
            if (self->panel->result == 0) {
                return;
            }
            func_ov003_020bead0(self->common);
            func_ov003_020beaf8(self->common, 0, 0);
            Help_Hide(self->common->help);
            Panel_Close(self->panel);
            self->step++;
            break;
        case 6:
            if (self->panel->closing != 0) {
                return;
            }
            if (self->panel->result == -1) {
                self->step = 11;
            } else if (self->panel->result == -2) {
                self->step = 7;
            } else {
                self->itemId = self->panel->itemId;
                self->price  = self->panel->price;
                self->step   = 9;
            }
            break;
        case 7:
            tabWindow       = TabWindow_New();
            self->tabWindow = tabWindow;
            func_ov003_020ca80c(tabWindow, 1, self->panel->count == 4 ? 1 : 0, self->tab);
            func_0204ffe4(self->list, tabWindow);
            self->step++;
            break;
        case 8:
            if (self->tabWindow->result == 0) {
                return;
            }
            if (self->tabWindow->result != -1) {
                self->tab = self->tabWindow->tab;
            }
            self->tabWindow->vt->destroy((Panel *) self->tabWindow, 0);
            self->tabWindow = NULL;
            self->step      = 3;
            break;
        case 9:
            countWindow       = CountWindow_New();
            self->countWindow = countWindow;
            func_ov003_020ce408(countWindow, 0, self->common->unk_128, self->itemId, self->price);
            func_0204ffe4(self->list, countWindow);
            self->step++;
            break;
        case 10:
            count = self->countWindow->result;
            if (count == 0) {
                return;
            }
            if (count != -1) {
                func_0206b0c0(&data_020bc9f0, self->itemId, count, 0);
                money = self->party->money - self->price * count;
                Party_SetMoney(self->party, money);
                func_ov003_020cfaec(self->moneyWindow, money);
                self->panel->unk_25E = 0;
            }
            self->countWindow->vt->destroy((Panel *) self->countWindow, 0);
            self->countWindow = NULL;
            self->step        = 3;
            break;
        case 11:
            MoneyWindow_Hide(self->moneyWindow);
            func_ov003_020cffbc(self->common->cursor);
            func_ov003_020d0020(self->common->cursor);
            Fader_Start(self->game->fader, 0x1000);
            self->step++;
            break;
        case 12:
            if (self->common->cursor->fading != 0 || self->common->cursor->busy != 0) {
                return;
            }
            if (self->game->fader->busy != 0) {
                return;
            }
            self->step++;
        case 13:
            self->moneyWindow->vt->destroy((Panel *) self->moneyWindow, 0);
            self->moneyWindow = NULL;
            self->panel->vt->destroy(self->panel, 0);
            self->panel = NULL;
            func_ov003_020bea10(self->common);
            self->mode = 3;
            self->step = 0;
            self->flags &= ~1;
            break;
    }
}
