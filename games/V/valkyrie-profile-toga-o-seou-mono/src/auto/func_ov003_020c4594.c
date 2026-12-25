/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef enum {
    PLANE_MAIN,
    PLANE_SUB
} Plane;

typedef struct Screen {
    /* 0x00 */ u8 unk_00[0xB0];
    /* 0xB0 */ u8 dirty[2];
} Screen;

typedef struct Layer {
    /* 0x00 */ u16 *map;
    /* 0x04 */ int unk_04;
    /* 0x08 */ u8 stride;
} Layer;

typedef struct Canvas {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ Layer layers[8];
    /* 0x6C */ Screen *screen;
    /* 0x70 */ Plane plane;
    /* 0x74 */ int x;
    /* 0x78 */ int y;
    /* 0x7C */ int pitch;
    /* 0x80 */ int unk_80;
    /* 0x84 */ u8 visible;
} Canvas;

typedef struct Help Help;
typedef struct HelpVt {
    void *unk_00[7];
    void (*destroy)(Help *, int); /* 0x1C */
} HelpVt;
struct Help {
    /* 0x00 */ HelpVt *vt;
    /* 0x04 */ u8 unk_04[0x14];
    /* 0x18 */ Canvas *canvas;
    /* 0x1C */ u8 unk_1C[0x14];
    /* 0x30 */ int state;
    /* 0x34 */ int step;
    /* 0x38 */ u8 dirty;
    /* 0x39 */ u8 unk_39;
    /* 0x3A */ u8 visible;
};

typedef struct List List;
typedef struct ListVt {
    void *unk_00[7];
    void (*destroy)(List *, int); /* 0x1C */
} ListVt;
struct List {
    /* 0x00 */ ListVt *vt;
    /* 0x04 */ u8 unk_04[0x14];
    /* 0x18 */ Canvas *canvas;
    /* 0x1C */ u8 unk_1C[0x14];
    /* 0x30 */ int state;
    /* 0x34 */ int step;
    /* 0x38 */ u8 dirty;
    /* 0x39 */ u8 unk_39;
    /* 0x3A */ u8 visible;
    /* 0x3C */ u8 unk_3C[0x7C];
    /* 0xB8 */ int cursor; /* 1-based */
    /* 0xBC */ int unk_BC;
    /* 0xC0 */ int result;
    /* 0xC4 */ u8 unk_C4[2];
    /* 0xC6 */ u8 opening;
    /* 0xC7 */ u8 closing;
};

typedef struct Title Title;
typedef struct TitleVt {
    void *unk_00[7];
    void (*destroy)(Title *, int); /* 0x1C */
} TitleVt;
struct Title {
    /* 0x00 */ TitleVt *vt;
    /* 0x04 */ u8 unk_04[0x14];
    /* 0x18 */ Canvas *canvas;
    /* 0x1C */ u8 unk_1C[0x14];
    /* 0x30 */ int state;
    /* 0x34 */ int step;
    /* 0x38 */ u8 dirty;
    /* 0x39 */ u8 unk_39;
    /* 0x3A */ u8 visible;
    /* 0x3B */ u8 unk_3B[0x1F];
    /* 0x5A */ u8 opening;
    /* 0x5B */ u8 closing;
};

typedef struct Panel Panel;
typedef struct PanelVt {
    void *unk_00[7];
    void (*destroy)(Panel *, int); /* 0x1C */
} PanelVt;
struct Panel {
    /* 0x00 */ PanelVt *vt;
    /* 0x04 */ u8 unk_04[0x14];
    /* 0x18 */ Canvas *canvas;
    /* 0x1C */ u8 unk_1C[0x14];
    /* 0x30 */ int state;
    /* 0x34 */ int step;
    /* 0x38 */ u8 dirty;
    /* 0x39 */ u8 unk_39;
    /* 0x3A */ u8 visible;
    /* 0x3C */ u8 unk_3C[0x88];
    /* 0xC4 */ int result;
    /* 0xC8 */ u8 unk_C8;
    /* 0xC9 */ u8 opening;
    /* 0xCA */ u8 closing;
    /* 0xCC */ u8 unk_CC[0x24];
    /* 0xF0 */ int item;
};

typedef struct Common {
    /* 0x000 */ u8 unk_000[0x10];
    /* 0x010 */ int unk_010;
    /* 0x014 */ u8 unk_014[0x114];
    /* 0x128 */ u8 unk_128;
} Common;

typedef struct Fader {
    /* 0x00 */ u8 unk_00[0x72];
    /* 0x72 */ u8 busy;
} Fader;

typedef struct Shop {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ u8 flags;
    /* 0x18 */ int mode;
    /* 0x1C */ int step;
    /* 0x20 */ void *list;
    /* 0x24 */ void *loader;
    /* 0x28 */ int unk_28;
    /* 0x2C */ Common *common;
    /* 0x30 */ Fader *fader;
    /* 0x34 */ u8 unk_34[0x28];
    /* 0x5C */ List *shopList;
    /* 0x60 */ Title *title;
    /* 0x64 */ Panel *panel;
    /* 0x68 */ Help *help;
    /* 0x6C */ u8 unk_6C[8];
    /* 0x74 */ int request;
    /* 0x78 */ u8 unk_78[0x14];
    /* 0x8C */ int shop;
    /* 0x90 */ int item;
    /* 0x94 */ u8 unk_94[8];
    /* 0x9C */ int unk_9C;
    /* 0xA0 */ int unk_A0;
} Shop;

extern HelpVt data_ov003_020d8158;
extern ListVt data_ov003_020d7fd4;
extern TitleVt data_ov003_020d7ea0;

extern int func_02066d90(void *loader, int id, int arg2, int arg3, int arg4);
extern int func_02066eac(void *loader, int request);
extern void *func_0204e330(int size);
extern void func_0204ffe4(void *list, void *object);
extern void func_0207d508(void *window);
extern void func_ov003_020be9b4(Common *common, int slot, int request);
extern void func_ov003_020bea10(Common *common);
extern void func_ov003_020beaa0(Common *common);
extern void func_ov003_020bead0(Common *common);
extern void func_ov003_020c0998(Title *title, u8 kind);
extern void func_ov003_020c0e38(Title *title, int shop);
extern void func_ov003_020c1114(Panel *panel);
extern void func_ov003_020c117c(Panel *panel, int arg1);
extern void func_ov003_020c14f8(Panel *panel, int shop);
extern void func_ov003_020c17b4(List *list, Shop *owner, int arg2);
extern void func_ov003_020c52a8(Shop *self);
extern void func_ov003_020c5414(Help *help);

static inline void Screen_SetDirty(Screen *screen, Plane plane) {
    screen->dirty[plane] = 1;
}

static inline void Canvas_SetVisible(Canvas *canvas, int visible) {
    if (canvas != NULL) {
        canvas->visible = visible;
        Screen_SetDirty(canvas->screen, canvas->plane);
    }
}

static inline void Help_SetVisible(Help *self, int visible) {
    Canvas_SetVisible(self->canvas, visible);
    self->visible = visible;
    self->dirty   = 1;
}

static inline void List_SetState(List *panel, int state) {
    panel->state = state;
    panel->step  = 0;
}

static inline void Title_SetState(Title *panel, int state) {
    panel->state = state;
    panel->step  = 0;
}

static inline void Panel_SetState(Panel *panel, int state) {
    panel->state = state;
    panel->step  = 0;
}

void func_ov003_020c4594(Shop *self) {
    Help *help;
    List *list;
    Title *title;
    Panel *panel;

    switch (self->step) {
        case 0:
            self->request = func_02066d90(self->loader, 0x17, self->common->unk_010, 1, 1);
            self->step++;
            break;
        case 1:
            if (func_02066eac(self->loader, self->request) != 0) {
                func_ov003_020be9b4(self->common, 0, self->request);
                self->step++;
            }
            break;
        case 2:
            if (self->fader->busy == 0) {
                help = func_0204e330(0x54);
                if (help != NULL) {
                    func_0207d508(help);
                    help->vt = &data_ov003_020d8158;
                }
                self->help = help;
                func_ov003_020c5414(help);
                Help_SetVisible(help, 0);
                func_0204ffe4(self->list, help);
                list = func_0204e330(0xCC);
                if (list != NULL) {
                    func_0207d508(list);
                    list->vt = &data_ov003_020d7fd4;
                }
                self->shopList = list;
                func_ov003_020c17b4(list, self, self->common->unk_128);
                func_0204ffe4(self->list, list);
                self->unk_9C = self->unk_A0 = 0;
                self->step++;
            }
            break;
        case 3:
            list = self->shopList;
            List_SetState(list, 1);
            list->opening = 1;
            self->step++;
            break;
        case 4:
            list = self->shopList;
            if (list->opening == 0) {
                List_SetState(list, 2);
                list->result = 0;
                self->step++;
            }
            break;
        case 5:
            list = self->shopList;
            if (list->result != 0) {
                List_SetState(list, 3);
                list->closing = 1;
                self->step++;
            }
            break;
        case 6:
            list = self->shopList;
            if (list->closing == 0) {
                if (list->result == -1) {
                    self->step = 11;
                } else {
                    self->shop = list->cursor - 1;
                    self->step++;
                }
            }
            break;
        case 7:
            title = func_0204e330(0x5C);
            if (title != NULL) {
                func_0207d508(title);
                title->vt = &data_ov003_020d7ea0;
            }
            self->title = title;
            func_ov003_020c0998(title, self->common->unk_128);
            func_ov003_020c0e38(title, self->shop);
            Title_SetState(title, 1);
            title->opening = 1;
            func_0204ffe4(self->list, title);
            panel = func_0204e330(0xF8);
            if (panel != NULL) {
                func_ov003_020c1114(panel);
            }
            self->panel = panel;
            func_ov003_020c117c(panel, self->common->unk_128);
            func_ov003_020c14f8(panel, self->shop);
            Panel_SetState(panel, 1);
            panel->opening = 1;
            func_0204ffe4(self->list, panel);
            func_ov003_020bead0(self->common);
            self->step++;
            break;
        case 8:
            if (self->title->opening == 0) {
                panel = self->panel;
                if (panel->opening == 0) {
                    Panel_SetState(panel, 2);
                    panel->result = 0;
                    self->step++;
                }
            }
            break;
        case 9:
            panel = self->panel;
            if (panel->result != 0) {
                if (panel->result != -1) {
                    self->item = panel->item;
                    func_ov003_020c52a8(self);
                }
                func_ov003_020beaa0(self->common);
                title = self->title;
                Title_SetState(title, 2);
                title->closing = 1;
                panel          = self->panel;
                Panel_SetState(panel, 3);
                panel->closing = 1;
                self->step++;
            }
            break;
        case 10:
            if (self->title->closing == 0 && self->panel->closing == 0) {
                self->title->vt->destroy(self->title, 0);
                self->title = NULL;
                self->panel->vt->destroy(self->panel, 0);
                self->panel = NULL;
                self->step  = 3;
            }
            break;
        case 11:
            self->shopList->vt->destroy(self->shopList, 0);
            self->shopList = NULL;
            self->help->vt->destroy(self->help, 0);
            self->help = NULL;
            func_ov003_020bea10(self->common);
            self->mode = 1;
            self->step = 0;
            self->flags &= ~1;
            break;
    }
}
