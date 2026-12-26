/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov003_020c0124 */
#include "m2c.h"

typedef unsigned long size_t;
extern "C" {
void *func_0204e330(size_t size);
void func_0207d508(void *self);
void func_ov003_020bf0cc(void *self);
extern int data_ov003_020d7ce8[];
extern void *data_020b8260;
}
inline void *operator new(size_t size) {
    return func_0204e330(size);
}

typedef struct {
    u8 unk_00[0x1A];
    u8 dirty;
    u8 unk_1B;
    u8 visible;
    u8 unk_1D[3];
    u16 *tiles;
} Icon;

typedef struct {
    u8 unk_00[0x1A];
    u8 dirty;
    u8 unk_1B;
    u8 visible;
    u8 unk_1D[0x1D];
    s16 unk_3A;
    s16 unk_3C;
    u8 unk_3E[4];
    u8 color;
    u8 unk_43;
    u8 font;
    s32 text;
} List;

typedef struct {
    u8 unk_00[0xF5];
    u8 choice;
} Unit;

typedef struct {
    u8 unk_00[0x3C];
    u16 *tiles;
    u8 unk_40[0xE0];
    Unit *unit;
} Battle;

typedef enum {
    PLANE_A,
    PLANE_B
} Plane;

typedef struct {
    u8 unk_00[0xB0];
    u8 dirty[2];
} Screen;

typedef struct {
    u8 unk_00[0x6C];
    Screen *screen;
    Plane plane;
    u8 unk_74[0x10];
    u8 shown;
} Cursor;

struct Virtual {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void Release(int arg);
};

struct HeaderBase {
    void *vtable;
    u8 unk_04[0x2C];
    s32 state;
    s32 step;
    u8 unk_38[0x19];
    u8 opening;
    u8 closing;
    HeaderBase() {
        func_0207d508(this);
    }
    ~HeaderBase();
};

struct Header : public HeaderBase {
    Header() {
        vtable = data_ov003_020d7ce8;
    }
    ~Header();
    void Open() {
        state   = 1;
        step    = 0;
        opening = 1;
    }
    void Close() {
        state   = 2;
        step    = 0;
        closing = 1;
    }
};

struct Picker {
    void *vtable;
    u8 unk_04[0x2C];
    s32 state;
    s32 step;
    u8 unk_38[0x78];
    s32 page;
    s32 row;
    u8 unk_B8[0xC];
    s32 result;
    u8 unk_C8;
    u8 opening;
    u8 closing;
    u8 unk_CB[0x15];
    s32 choice;
    u8 unk_E4[4];
    Picker() {
        func_ov003_020bf0cc(this);
    }
    ~Picker();
    void Open() {
        state   = 1;
        step    = 0;
        opening = 1;
    }
    void Run() {
        state  = 2;
        step   = 0;
        result = 0;
    }
    void Close() {
        state   = 3;
        step    = 0;
        closing = 1;
    }
};

typedef struct {
    u8 unk_00[0x1D];
    u8 busy;
    u8 unk_1E[0x54];
    u8 fadeIn;
    u8 fadeOut;
} Fade;

typedef struct {
    /* 0x00 */ u8 unk_00[0x18];
    /* 0x18 */ Cursor *pointer;
    /* 0x1C */ u8 unk_1C[0x14];
    /* 0x30 */ u32 state;
    /* 0x34 */ u32 step;
    /* 0x38 */ u8 unk_38;
    /* 0x39 */ u8 unk_39;
    /* 0x3A */ u8 unk_3A;
    /* 0x3B */ u8 unk_3B;
    /* 0x3C */ Battle *battle;
    /* 0x40 */ Fade *fade;
    /* 0x44 */ Icon *icons[3];
    /* 0x50 */ Icon *names[3];
    /* 0x5C */ List *lists[3];
    /* 0x68 */ Icon *help;
    /* 0x6C */ List *helpText;
    /* 0x70 */ Icon *arrows[2];
    /* 0x78 */ Header *header;
    /* 0x7C */ Picker *picker;
    /* 0x80 */ s32 mode;
    /* 0x84 */ s32 cursor;
    /* 0x88 */ u8 unk_88[8];
    /* 0x90 */ s32 text;
    /* 0x94 */ s32 message;
    /* 0x98 */ s32 helpId;
    /* 0x9C */ s32 unk_9C;
    /* 0xA0 */ s32 items[3];
    /* 0xAC */ u8 unk_AC[0x18];
    /* 0xC4 */ s32 page;
    /* 0xC8 */ s32 row;
    /* 0xCC */ u8 unk_CC;
    /* 0xCD */ u8 font;
    /* 0xCE */ u8 font2;
    /* 0xCF */ u8 unk_CF;
    /* 0xD0 */ u8 opened;
    /* 0xD1 */ u8 selected;
} Window;

static inline u16 *Battle_GetTiles(Battle *battle, int x, int y) {
    return &battle->tiles[y * 32 + x];
}

static inline void Icon_SetTiles(Icon *icon, u16 *tiles) {
    icon->tiles = tiles;
    icon->dirty = 1;
}

static inline void Icon_SetVisible(Icon *icon, u8 visible) {
    icon->visible = visible;
    icon->dirty   = 1;
}

static inline void List_SetVisible(List *list, u8 visible) {
    list->visible = visible;
    list->dirty   = 1;
}

static inline void Window_SetVisible(Window *self, u8 visible) {
    int i;

    for (i = 0; i < 3; i++) {
        Icon_SetVisible(self->icons[i], visible);
        Icon_SetVisible(self->names[i], visible);
        List_SetVisible(self->lists[i], visible);
    }
    Icon_SetVisible(self->help, visible);
    List_SetVisible(self->helpText, visible);
    int j;
    for (j = 0; j < 2; j++) {
        Icon_SetVisible(self->arrows[j], visible);
    }
}

static inline void Window_DrawCursor(Window *self) {
    int i;
    u16 *on  = Battle_GetTiles(self->battle, 2, 18);
    u16 *off = Battle_GetTiles(self->battle, 2, 16);

    if (self->mode == 0) {
        for (i = 0; i < 3; i++) {
            Icon_SetTiles(self->names[i], self->cursor == i + 1 ? on : off);
        }
    } else {
        Icon_SetTiles(self->names[0], self->cursor == 1 ? on : off);
    }
    Icon_SetTiles(self->help, Battle_GetTiles(self->battle, 0, self->cursor == 4 ? 30 : 28));
}

static inline void Window_SetState(Window *self, int state) {
    self->state = state;
}

static inline void Screen_SetDirty(Screen *screen, Plane plane) {
    screen->dirty[plane] = 1;
}

static inline void Cursor_Show(Cursor *cursor, u8 shown) {
    if (cursor != 0) {
        cursor->shown = shown;
        Screen_SetDirty(cursor->screen, cursor->plane);
    }
}

extern "C" {
void func_ov003_020c086c(Window *self);
void func_ov003_020bf994(Window *self);
void func_ov003_020bf900(Window *self);
void func_ov003_020bec4c(Header *self, u8 font);
void func_ov003_020bf134(Picker *self, u8 font);
void func_ov003_020bf388(Picker *self, s32 page, s32 row);
void func_0204ffe4(void *root, void *window);
void func_ov003_020bead0(Battle *battle);
void func_ov003_020beaa0(Battle *battle);

void func_ov003_020c0124(Window *self) {
    switch (self->step) {
        case 0:
            Window_SetVisible(self, 0);
            self->fade->fadeOut = 1;
            self->step++;
            break;
        case 1:
            if (self->fade->busy == 0) {
                Cursor_Show(self->pointer, 0);
                self->unk_3A = 0;
                self->unk_38 = 1;
                self->step++;
            }
            break;
        case 2: {
            Header *header = new Header;
            self->header   = header;
            func_ov003_020bec4c(header, self->font2);
            header->Open();
            func_0204ffe4(data_020b8260, header);
            Picker *picker = new Picker;
            self->picker   = picker;
            func_ov003_020bf134(picker, self->font2);
            func_ov003_020bf388(picker, self->page, self->row);
            picker->Open();
            func_0204ffe4(data_020b8260, picker);
            func_ov003_020bead0(self->battle);
            self->step++;
            break;
        }
        case 3:
            if (self->header->opening == 0 && self->picker->opening == 0) {
                self->picker->Run();
                self->step++;
            }
            break;
        case 4:
            if (self->picker->result != 0) {
                if (self->picker->result != -1) {
                    self->battle->unit->choice = self->picker->choice;
                }
                self->page = self->picker->page;
                self->row  = self->picker->row;
                func_ov003_020beaa0(self->battle);
                self->header->Close();
                self->picker->Close();
                self->step++;
            }
            break;
        case 5:
            if (self->header->closing == 0 && self->picker->closing == 0) {
                ((Virtual *) self->picker)->Release(0);
                self->picker = 0;
                ((Virtual *) self->header)->Release(0);
                self->header = 0;
                self->step++;
            }
            break;
        case 6:
            Cursor_Show(self->pointer, 1);
            self->unk_3A       = 1;
            self->unk_38       = 1;
            self->fade->fadeIn = 1;
            self->step++;
            break;
        case 7:
            if (self->fade->busy == 0) {
                Window_SetVisible(self, 1);
                func_ov003_020c086c(self);
                func_ov003_020bf994(self);
                Window_DrawCursor(self);
                func_ov003_020bf900(self);
                self->state = 2;
                self->step  = 0;
            }
            break;
    }
}
}
