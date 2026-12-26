/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov003_020d61a4 */
#include "m2c.h"

typedef unsigned long size_t;
extern "C" {
void *func_0204e330(size_t size);
void func_0207d448(void *self);
void func_0207e82c(void *self);
void func_0207f318(void *self);
extern int data_ov003_020d9240[];
}
inline void *operator new(size_t size) {
    return func_0204e330(size);
}

struct Gauge_Base {
    void *vtable;
    u8 unk_04[0x14];
    u8 kind;
    u8 unk_19;
    u8 dirty;
    u8 unk_1B;
    u8 visible;
    u8 unk_1D;
    u16 value;
    u8 color;
    u8 active;
    u8 unk_22[2];
    Gauge_Base() {
        func_0207d448(this);
    }
    ~Gauge_Base();
};

struct Gauge : public Gauge_Base {
    Gauge() {
        vtable = data_ov003_020d9240;
    }
    ~Gauge();
};

struct List {
    void *vtable;
    u8 unk_04[0x16];
    u8 dirty;
    u8 unk_1B;
    u8 visible;
    u8 unk_1D[0x1F];
    s16 unk_3C;
    u8 unk_3E[4];
    u8 color;
    u8 unk_43;
    u8 font;
    s32 text;
    List() {
        func_0207f318(this);
    }
    ~List();
};

struct Label {
    void *vtable;
    u8 unk_04[0x16];
    u8 dirty;
    u8 unk_1B;
    u8 visible;
    u8 unk_1D[0xF];
    s32 x;
    s32 y;
    u8 unk_34[0x50];
    Label() {
        func_0207e82c(this);
    }
    ~Label();
};

typedef struct {
    u8 x;
    u8 y;
    u8 color;
    u8 unk_03;
} ListPos;

typedef struct {
    u8 text;
    u8 visible;
} Title;

typedef struct {
    s32 unk_00;
} Texts;

typedef struct {
    u8 unk_00[0x149];
    u8 unk_149;
} Battle;

typedef struct {
    u8 unk_00[0xA60];
    Battle *battle;
} Global;

typedef struct {
    /* 0x00 */ u8 unk_00[0x3C];
    /* 0x3C */ Gauge *gauge;
    /* 0x40 */ List *lists[5];
    /* 0x54 */ Label *label;
    /* 0x58 */ s32 kind;
    /* 0x5C */ s32 unk_5C;
    /* 0x60 */ s32 unk_60;
    /* 0x64 */ s32 unk_64;
    /* 0x68 */ s32 unk_68;
    /* 0x6C */ s32 color;
    /* 0x70 */ u8 unk_70;
} Window;

extern "C" {
int func_0207d6d8(Window *window, int x, int y, int z, int w, int h);
int func_0207d714(Window *window, void *child);
int func_0207e908(Label *label, int text, int id);
int func_0207ee34(List *list, int id, int x, int y, int w);
extern Global data_020bcc00;
extern Texts *const data_020be12c;
extern const u8 data_ov003_020d7c30[];
extern Title data_ov003_020d7c43[];
extern ListPos data_ov003_020d7c49[];
extern u8 *data_ov003_020d91f4[];
}

static inline void Gauge_SetVisible(Gauge *gauge, u8 visible) {
    gauge->unk_19 = visible;
    gauge->dirty  = 1;
}

static inline void Gauge_SetValue(Gauge *gauge, s32 value) {
    gauge->value = value;
    gauge->dirty = 1;
}

static inline void Gauge_Init(Gauge *gauge, u8 kind, s32 value, u8 color, s32 active) {
    gauge->kind   = kind;
    gauge->value  = value;
    gauge->color  = color;
    gauge->active = active;
}

static inline void List_SetVisible(List *list, u8 visible) {
    list->visible = visible;
    list->dirty   = 1;
}

static inline void List_SetText(List *list, u8 font, s32 text) {
    list->font  = font;
    list->text  = text;
    list->dirty = 1;
}

static inline void Label_SetPos(Label *label, int x, int y) {
    label->x = x << 12;
    label->y = y << 12;
}

extern "C" void func_ov003_020d61a4(Window *self, s32 kind, s32 arg2, s32 arg3) {
    self->kind   = kind;
    self->unk_64 = arg2;
    self->color  = data_ov003_020d7c30[kind];
    func_0207d6d8(self, 0, 0, 8, 0x10, 0x10);
    Gauge *gauge = new Gauge;
    self->gauge  = gauge;
    func_0207d714(self, gauge);
    Gauge_Init(gauge, 3, 1, self->color, arg3 != 0 ? 1 : 0);
    Gauge_SetVisible(gauge, 1);
    Gauge_SetValue(gauge, arg2);
    {
        ListPos *pos;
        int i;
        for (i = 0, pos = data_ov003_020d7c49; i < 5; i++, pos++) {
            List *list     = new List;
            self->lists[i] = list;
            func_0207d714(self, list);
            func_0207ee34(list, 2, pos->x, pos->y, 2);
            list->color  = pos->color;
            list->unk_3C = pos->unk_03;
        }
    }
    {
        u8 font;
        u8 *text;
        text = data_ov003_020d91f4[kind];
        font = data_020bcc00.battle->unk_149;
        int i;
        for (i = 0; i < 5; i++, text++) {
            List *list = self->lists[i];
            s32 id     = *text;
            if (id != 0) {
                List_SetText(list, font, id);
                List_SetVisible(list, 1);
            } else {
                List_SetVisible(list, 0);
            }
            if (i == 4 && arg3 != 0) {
                List_SetText(list, font, arg3);
                List_SetVisible(list, 1);
            }
        }
    }
    Label *label = new Label;
    self->label  = label;
    func_0207d714(self, label);
    Title *title = &data_ov003_020d7c43[kind];
    func_0207e908(label, data_020be12c->unk_00, title->text);
    Label_SetPos(label, 200, 168);
    self->unk_70   = title->visible;
    label->visible = self->unk_70;
    label->dirty   = 1;
    self->unk_5C   = arg3 != 0 ? 0 : 1;
    self->unk_60   = self->color;
    self->unk_68   = 0;
}
