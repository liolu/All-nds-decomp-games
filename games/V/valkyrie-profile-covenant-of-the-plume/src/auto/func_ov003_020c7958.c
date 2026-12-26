/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x1A];
    u8 dirty;
    u8 unk_1B[5];
    u16 *tiles;
    u8 unk_24[0x20];
    u8 shown;
    u8 unk_45[3];
    s32 value;
} Widget;

typedef struct {
    u8 unk_00[0xCC];
    Widget *icon;
    Widget *text;
    u16 **lines;
    s32 capacity;
    s32 lineCount;
    u8 unk_E0;
    u8 fontId;
} Window;

typedef struct {
    u16 *data;
    u8 unk_04[0x10];
} FontSlot;

typedef struct {
    u8 unk_00[0x18];
    FontSlot slots[1];
} FontList;

typedef struct {
    u8 unk_00[0x3C];
    u16 *tiles;
} Battle;

typedef struct {
    u8 unk_00[0xA60];
    Battle *battle;
} Global;

typedef struct {
    u8 x;
    u8 y;
} TilePos;

extern void *data_020b8a98;
extern FontList *data_020be12c;
extern Global data_020bcc00;
extern TilePos data_ov003_020d75b0[];

void func_0204e548(void *heap, void *p);
void *func_0204e558(void *heap, int size);
void func_020683b0(u16 **out, int a, int msg, u16 *data);
void func_02080220(Window *self, int a, int b, int count);

static inline void Widget_SetTiles(Widget *w, u16 *tiles) {
    w->tiles = tiles;
    w->dirty = 1;
}

static inline void Widget_Show(Widget *w, u8 shown, s32 value) {
    w->shown = shown;
    w->value = value;
    w->dirty = 1;
}

static inline u16 *Battle_GetTiles(Battle *b, int x, int y) {
    return &b->tiles[(y << 5) + x];
}

void func_ov003_020c7958(Window *self, int msg, int icon) {
    u16 *out;
    u16 *p;
    u16 **lines;
    int count;

    self->capacity = 0x20;
    if (self->lines != NULL) {
        func_0204e548(data_020b8a98, self->lines);
    }
    self->lines = func_0204e558(data_020b8a98, self->capacity * 4);
    func_020683b0(&out, 0, msg + 0x38, data_020be12c->slots[self->fontId - 1].data);
    p     = out;
    lines = self->lines;
    count = 0;
next:
    if (*p == 0) {
        goto done;
    }
    *lines++ = p;
    count++;
scan: {
    u16 c = *p++;
    if (c == 0) {
        goto done;
    }
    if (c != 10) {
        goto scan;
    }
}
    goto next;
done:
    self->lineCount = count;
    func_02080220(self, 0, 0, count);
    if (icon != 0) {
        TilePos *pos = &data_ov003_020d75b0[icon - 1];
        Widget_SetTiles(self->icon, Battle_GetTiles(data_020bcc00.battle, pos->x, pos->y));
    } else {
        Widget_SetTiles(self->icon, NULL);
    }
    Widget_Show(self->text, self->fontId, msg);
}
