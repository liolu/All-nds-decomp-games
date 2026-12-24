/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov006_020d88b4 */
#include "m2c.h"

typedef unsigned long size_t;

struct VTable;
extern "C" {
void *func_0204e330(size_t size);
int func_0207d448(void *widget);
int func_0207f318(void *label);
int func_0207e82c(void *cursor);
extern VTable data_020a97e8;
extern VTable data_020a98d8;
extern VTable data_020a9838;
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

void operator delete(void *) throw(); /* func_0204e410 */

struct Widget {
    VTable *vtable;
    u8 unk_04[0x16];
    u8 dirty;
    u8 unk_1B;
    u8 visible;
    u8 unk_1D[3];

    Widget() {
        func_0207d448(this);
    }
    ~Widget();
};

struct Icon : public Widget {
    int unk_20;
    int unk_24;

    Icon() {
        vtable = &data_020a97e8;
    }
    ~Icon();
};

struct Number : public Widget {
    int value;
    int unk_24;
    s16 unk_28;
    u8 unk_2A;
    u8 unk_2B;
    int unk_2C;

    Number() {
        vtable = &data_020a9838;
    }
    ~Number();
};

struct Frame : public Widget {
    int unk_20;
    int unk_24;
    int unk_28;
    int unk_2C;
    int unk_30;
    int unk_34;
    int unk_38;
    int unk_3C;
    u8 unk_40[0x38];

    Frame() {
        vtable = &data_020a98d8;
        unk_2C = 0;
        unk_28 = 0;
        unk_24 = 0;
        unk_20 = 0;
        unk_3C = 0;
        unk_38 = 0;
        unk_34 = 0;
        unk_30 = 0;
    }
    ~Frame();
};

struct Label {
    VTable *vtable;
    u8 unk_04[0x16];
    u8 dirty;
    u8 unk_1B;
    u8 visible;
    u8 unk_1D[0x1D];
    s16 unk_3A;
    s16 unk_3C;
    u8 unk_3E[6];
    u8 fontId;
    u8 unk_45[3];
    int value;

    Label() {
        func_0207f318(this);
    }
    ~Label();
};

struct Cursor {
    VTable *vtable;
    u8 unk_04[0x16];
    u8 dirty;
    u8 unk_1B;
    u8 visible;
    u8 unk_1D[0xF];
    int x;
    int y;
    u8 unk_34[0x50];

    Cursor() {
        func_0207e82c(this);
    }
    ~Cursor();
};

typedef struct {
    void *unk_00;
    int unk_04[3];
    u16 *tiles;
} Texts;

typedef struct {
    u16 id;
    u8 kind;
    u8 count;
} Reward;

typedef struct {
    int unk_00[11];
    Reward *rewards;
} Stage;

typedef struct {
    int unk_00[4];
    int unk_10;
    int unk_14[2];
    Stage *unk_1C;
    int unk_20[50];
    u16 *tiles;
    int unk_EC[0xCC];
    u8 fontId;
} Battle;

typedef struct {
    int unk_00[0x100];
    u8 unk_400;
    u8 unk_401[0x65B];
    void *unk_A5C;
    Battle *battle;
} Game;

static inline void Label_SetValue(Label *label, u8 fontId, int value) {
    label->fontId = fontId;
    label->value  = value;
    label->dirty  = 1;
}

static inline u16 *Tiles_At(u16 *tiles, int x, int y) {
    return &tiles[(y << 5) + x];
}

static inline u16 *Texts_GetTiles(Texts *texts, int x, int y) {
    return &texts->tiles[(y << 5) + x];
}

extern "C" {
int func_0207d6d8(void *window, int a, int x, int y, int w, int h);
int func_0207d714(void *window, void *child);
int func_0207fecc(void *window, int id, int x, int y, int w, int h, int count);
int func_0207d7a8(Icon *icon, int id, int x, int y, int w, int h, u16 *tiles);
int func_0207e09c(Frame *frame, int id, int x, int y, int w, int h);
int func_0207ee34(Label *label, int id, int x, int w, int y);
int func_0207f1a4(Label *label, int arg1);
int func_0207e908(Cursor *cursor, void *arg1, int arg2);
int func_02080220(void *window, int arg1, int arg2, int count);
int func_0204ffe4(void *list, void *object);
extern u16 data_020b8258;
extern void *data_020b8260;
extern Game data_020bcc00;
extern Texts *data_020be12c;

typedef struct {
    u8 tileX;
    u8 tileY;
    u8 width;
    u8 x;
} IconPos;

typedef struct {
    u16 id;
    u8 count;
    u8 unk_03;
} Entry;

typedef struct {
    int unk_00[12];
    int state;
    int step;
    u8 unk_38[0x91];
    u8 opening;
    u8 unk_CA[2];
    Icon *icons[2];
    Label *label;
    Cursor *cursor;
    Entry entries[8];
    Entry *list;
    u16 count;
    u8 unk_102;
    u8 fontId;
} Window;

extern IconPos data_ov006_020edafc[];

static inline void Icon_SetVisible(Widget *icon, u8 visible) {
    icon->visible = visible;
    icon->dirty   = 1;
}

static inline Texts *Texts_Get(void) {
    return data_020be12c;
}

static inline Battle *Battle_Get(void) {
    return data_020bcc00.battle;
}

void func_ov006_020d88b4(Window *self, Entry *entries, int count) {
    IconPos *pos;
    int i;
    Icon *icon;
    Texts *texts;
    Label *label;
    Cursor *cursor;
    Entry *entry;
    int j;
    texts = Texts_Get();

    func_0207fecc(self, 2, 1, 0x1C, 8, 2, 0xE);
    self->list   = self->entries;
    self->fontId = data_020bcc00.battle->fontId;
    for (i = 0, pos = data_ov006_020edafc; i < 2; i++, pos++) {

        icon           = new Icon;
        self->icons[i] = icon;
        func_0207d714(self, icon);
        func_0207d7a8(icon, 1, pos->x, 4, pos->width, 1, Texts_GetTiles(texts, pos->tileX, pos->tileY));
        Icon_SetVisible(icon, 0);
    }
    label       = new Label;
    self->label = label;
    func_0207d714(self, label);
    func_0207ee34(label, 3, 2, 0x1A, 2);
    label->unk_3A = 1;
    label->unk_3C = 2;
    Label_SetValue(label, self->fontId, 0x1A);
    label->visible = 0;
    label->dirty   = 1;
    self->cursor = cursor = new Cursor;
    func_0207d714(self, cursor);
    func_0207e908(cursor, texts->unk_00, 0);
    cursor->x       = 0xDC000;
    cursor->y       = 0xB0000;
    cursor->visible = 0;
    cursor->dirty   = 1;
    entry           = self->list;
    for (j = 0; j < count; j++) {
        entry->id    = entries->id;
        entry->count = entries->count;
        entries++;
        entry++;
    }
    self->count = count;
    func_02080220(self, 0, 0, self->count);
    self->state   = 1;
    self->step    = 0;
    self->opening = 1;
}
}
