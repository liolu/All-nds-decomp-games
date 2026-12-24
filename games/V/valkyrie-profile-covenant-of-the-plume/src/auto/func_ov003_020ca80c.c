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

typedef struct Battle {
    /* 0x000 */ u8 unk_000[0x3C];
    /* 0x03C */ u16 *tiles;
    /* 0x040 */ u8 unk_040[0x109];
    /* 0x149 */ u8 palette;
} Battle;

typedef struct Part {
    /* 0x00 */ void *vtable;
    /* 0x04 */ u8 unk_04[0x16];
    /* 0x1A */ u8 dirty;
    /* 0x1B */ u8 unk_1B;
    /* 0x1C */ u8 visible;
    /* 0x1D */ u8 busy;
    /* 0x20 */ int value;
} Part;

typedef struct Frame {
    /* 0x00 */ void *vtable;
    /* 0x04 */ u8 unk_04[0x19];
    /* 0x1D */ u8 busy;
    /* 0x20 */ int unk_20;
    /* 0x24 */ int unk_24;
    /* 0x28 */ int unk_28;
    /* 0x2C */ int unk_2C;
    /* 0x30 */ int unk_30;
    /* 0x34 */ int unk_34;
    /* 0x38 */ int unk_38;
    /* 0x3C */ int unk_3C;
    /* 0x40 */ u8 unk_40[0x32];
    /* 0x72 */ u8 opening;
    /* 0x73 */ u8 closing;
    /* 0x74 */ int unk_74;
} Frame;

typedef struct List {
    /* 0x00 */ void *vtable;
    /* 0x04 */ u8 unk_04[0x16];
    /* 0x1A */ u8 dirty;
    /* 0x1B */ u8 unk_1B;
    /* 0x1C */ u8 visible;
    /* 0x1D */ u8 unk_1D[0x1F];
    /* 0x3C */ s16 unk_3C;
    /* 0x3E */ u8 unk_3E[4];
    /* 0x42 */ u8 color;
    /* 0x43 */ u8 unk_43;
    /* 0x44 */ u8 unk_44;
    /* 0x48 */ int text;
} List;

typedef struct KeyPair {
    u8 key;
    u8 slot;
} KeyPair;

typedef struct IconPos {
    u8 x;
    u8 y;
    u8 width;
    u8 tileX;
    u8 tileY;
} IconPos;

typedef struct NamePos {
    u8 x;
    u8 y;
    u8 width;
    u8 unk_3;
    u16 text;
} NamePos;

typedef struct Links {
    u8 up;
    u8 down;
    u8 left;
    u8 right;
} Links;

typedef struct Window {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ u8 flags;
    /* 0x18 */ Canvas *canvas;
    /* 0x1C */ u8 unk_1C[0x14];
    /* 0x30 */ int state;
    /* 0x34 */ int step;
    /* 0x38 */ u8 dirty;
    /* 0x39 */ u8 unk_39;
    /* 0x3A */ u8 visible;
    /* 0x3C */ Battle *battle;
    /* 0x40 */ Frame *frame;
    /* 0x44 */ List *title;
    /* 0x48 */ List *names[9];
    /* 0x6C */ Part *icons[9];
    /* 0x90 */ int kind;
    /* 0x94 */ int group;
    /* 0x98 */ int key;
    /* 0x9C */ int first;
    /* 0xA0 */ int cursor; /* 1-based */
    /* 0xA4 */ int choice;
    /* 0xA8 */ int result;
    /* 0xAC */ u8 palette;
} Window;

typedef struct Game {
    /* 0x000 */ u8 unk_000[0xA60];
    /* 0xA60 */ Battle *battle;
} Game;

extern Game data_020bcc00;
extern int data_020a97e8[];
extern int data_020a98d8[];
extern KeyPair data_ov003_020d77b4[];
extern KeyPair data_ov003_020d77c8[];
extern u8 data_ov003_020d7800[][9];
extern IconPos data_ov003_020d7824[];
extern NamePos data_ov003_020d7852[];

extern void *func_0204e330(int size);
extern void func_0207d448(void *widget);
extern void func_0207d6d8(Window *window, int a, int x, int y, int w, int h);
extern void func_0207d714(Window *window, void *child);
extern void func_0207d7a8(Part *icon, int layer, int x, int y, int w, int h, u16 *tiles);
extern void func_0207e09c(Frame *frame, int x, int y, int w, int h, int layer);
extern void func_0207ee34(List *list, int x, int y, int w, int h);
extern void func_0207f1a4(List *list, int count);
extern void func_0207f318(List *list);

static inline void Screen_SetDirty(Screen *screen, Plane plane) {
    screen->dirty[plane] = 1;
}

static inline void Canvas_SetVisible(Canvas *canvas, int visible) {
    if (canvas != NULL) {
        canvas->visible = visible;
        Screen_SetDirty(canvas->screen, canvas->plane);
    }
}

static inline void Window_SetVisible(Window *self, int visible) {
    Canvas_SetVisible(self->canvas, visible);
    self->visible = visible;
    self->dirty   = 1;
}

static inline void Part_SetVisible(Part *part, int visible) {
    part->visible = visible;
    part->dirty   = 1;
}

static inline void List_SetVisible(List *list, int visible) {
    list->visible = visible;
    list->dirty   = 1;
}

static inline u16 *Battle_GetTiles(Battle *battle, int x, int y) {
    return battle->tiles + (y * 0x20 + x);
}

static inline void List_SetText(List *list, int text, u8 palette) {
    list->unk_44 = palette;
    list->text   = text;
    list->dirty  = 1;
}

static inline int FindSlot(int kind, int key) {
    KeyPair *pair = kind == 0 ? data_ov003_020d77c8 : data_ov003_020d77b4;
    int slot      = 1;

    while (pair->key != 0) {
        if (pair->key == key) {
            slot = pair->slot;
            break;
        }
        pair++;
    }
    return slot;
}

void func_ov003_020ca80c(Window *self, int kind, int group, int key) {
    IconPos *iconPos;
    int cursor;
    int text;
    Part *icon;
    Frame *frame;
    int color;
    List *title;
    u8 *enabled;
    NamePos *namePos;
    int i;
    List *name;

    self->kind    = kind;
    self->group   = group;
    self->key     = key;
    self->battle  = data_020bcc00.battle;
    self->palette = self->battle->palette;
    self->first = self->cursor = FindSlot(self->kind, key);
    func_0207d6d8(self, 0, 4, 5, 0x18, 14);
    frame = func_0204e330(0x78);
    if (frame != NULL) {
        func_0207d448(frame);
        frame->vtable = data_020a98d8;
        frame->unk_2C = 0;
        frame->unk_28 = 0;
        frame->unk_24 = 0;
        frame->unk_20 = 0;
        frame->unk_3C = 0;
        frame->unk_38 = 0;
        frame->unk_34 = 0;
        frame->unk_30 = 0;
    }
    self->frame = frame;
    func_0207d714(self, frame);
    func_0207e09c(frame, 4, 5, 0x18, 14, 6);
    title = func_0204e330(0x4C);
    if (title != NULL) {
        func_0207f318(title);
    }
    self->title = title;
    func_0207d714(self, title);
    func_0207ee34(title, 5, 6, 10, 2);
    title->unk_3C = 2;
    List_SetText(title, 0x3B, self->palette);
    List_SetVisible(title, 0);
    cursor  = self->first - 1;
    enabled = data_ov003_020d7800[self->group];
    namePos = data_ov003_020d7852;
    for (i = 0; i < 9; i++, namePos++) {
        name = func_0204e330(0x4C);
        if (name != NULL) {
            func_0207f318(name);
        }
        self->names[i] = name;
        func_0207d714(self, name);
        func_0207ee34(name, namePos->x + 4, namePos->y + 5, namePos->width, 2);
        name->unk_3C = 2;
        func_0207f1a4(name, 1);
        if (enabled[i] == 0) {
            color = 11;
        } else {
            color = i == cursor ? 5 : 9;
        }
        name->color = color;
        text        = namePos->text;
        if (i == 0) {
            text = self->kind == 0 ? 0x3C : 0x3D;
        }
        List_SetText(name, text, self->palette);
        List_SetVisible(name, 0);
    }
    iconPos = data_ov003_020d7824;
    for (i = 0; i < 9; i++, iconPos++) {
        icon = func_0204e330(0x28);
        if (icon != NULL) {
            func_0207d448(icon);
            icon->vtable = data_020a97e8;
        }
        self->icons[i] = icon;
        func_0207d714(self, icon);
        func_0207d7a8(icon, 3, iconPos->x + 4, iconPos->y + 5, iconPos->width, 2,
                      self->battle->tiles + ((iconPos->tileY << 5) + iconPos->tileX));
        Part_SetVisible(icon, 0);
    }
    self->result = 0;
    Window_SetVisible(self, 0);
}
