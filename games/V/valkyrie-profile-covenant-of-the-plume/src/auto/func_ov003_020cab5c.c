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

typedef struct Pad {
    /* 0x00 */ u8 unk_00[6];
    /* 0x06 */ u16 pressed;
    /* 0x08 */ u16 unk_08;
    /* 0x0A */ u16 repeated;
} Pad;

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

extern Pad data_020bd600;
extern KeyPair data_ov003_020d77b4[];
extern KeyPair data_ov003_020d77c8[];
extern Links data_ov003_020d77dc[];
extern u8 data_ov003_020d7800[][9];
extern IconPos data_ov003_020d7824[];

extern int func_02067800(int sound, int arg1);
extern void func_0207d624(Window *self, int arg1);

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

static inline void Part_SetValue(Part *part, int value) {
    part->value = value;
    part->dirty = 1;
}

static inline u16 *Battle_GetTiles(Battle *battle, int x, int y) {
    return battle->tiles + (y * 0x20 + x);
}

static inline void Window_ShowCursor(Window *self, int cursor) {
    int index    = cursor - 1;
    IconPos *pos = data_ov003_020d7824;
    int i;

    for (i = 0; i < 9; i++, pos++) {
        int y = pos->tileY;
        if (i == index) {
            y += 2;
        }
        Part_SetValue(self->icons[i], (int) (self->battle->tiles + (y * 0x20 + pos->tileX)));
    }
}

static inline int FindKey(int kind, int slot) {
    KeyPair *pair = kind == 0 ? data_ov003_020d77c8 : data_ov003_020d77b4;
    int key; /* not set when nothing matches, as in the original */

    while (pair->key != 0) {
        if (pair->slot == slot) {
            key = pair->key;
            break;
        }
        pair++;
    }
    return key;
}

static inline void Window_ShowParts(Window *self, int visible) {
    int i;

    List_SetVisible(self->title, visible);
    for (i = 0; i < 9; i++) {
        List_SetVisible(self->names[i], visible);
        Part_SetVisible(self->icons[i], visible);
    }
}

void func_ov003_020cab5c(Window *self, int arg1) {
    int cursor;
    Links *links;

    switch (self->step) {
        case 0:
            Window_SetVisible(self, 1);
            self->frame->opening = 1;
            self->step++;
            break;
        case 1:
            if (self->frame->busy == 0) {
                Window_ShowParts(self, 1);
                Window_ShowCursor(self, self->cursor);
                self->step++;
            }
            break;
        case 2:
            cursor = self->cursor;
            links  = &data_ov003_020d77dc[self->cursor - 1];
            if (data_020bd600.repeated & 0x40) {
                cursor = links->up;
            } else if (data_020bd600.repeated & 0x80) {
                cursor = links->down;
            } else if (data_020bd600.repeated & 0x20) {
                cursor = links->left;
            } else if (data_020bd600.repeated & 0x10) {
                cursor = links->right;
            }
            if (cursor != self->cursor) {
                self->cursor = cursor;
                Window_ShowCursor(self, cursor);
                func_02067800(3, 1);
            } else if (data_020bd600.pressed & 1) {
                if (*(data_ov003_020d7800[self->group] + self->cursor - 1) != 0) {
                    self->choice = self->cursor;
                    func_02067800(1, 1);
                    self->step++;
                } else {
                    func_02067800(2, 0);
                }
            } else if (data_020bd600.pressed & 2) {
                self->choice = -1;
                func_02067800(1, 0);
                self->step++;
            }
            break;
        case 3:
            Window_ShowParts(self, 0);
            self->frame->closing = 1;
            self->step++;
            break;
        case 4:
            if (self->frame->busy == 0) {
                Window_SetVisible(self, 0);
                self->result = self->choice;
                self->key    = FindKey(self->kind, self->result);
                self->state  = 0;
            }
            break;
    }
    func_0207d624(self, arg1);
}
