/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Item {
    /* 0x00 */ u8 unk_00[0x1A];
    /* 0x1A */ u8 dirty;
    /* 0x1B */ u8 unk_1B;
    /* 0x1C */ u8 visible;
    /* 0x1D */ u8 unk_1D[0x25];
    /* 0x42 */ u8 color;
    /* 0x43 */ u8 unk_43;
    /* 0x44 */ u8 unk_44;
    /* 0x48 */ s32 label;
} Item;

typedef struct Panel {
    /* 0x00 */ u8 unk_00[0x1A];
    /* 0x1A */ u8 dirty;
    /* 0x1B */ u8 unk_1B;
    /* 0x1C */ u8 visible;
    /* 0x1D */ u8 unk_1D[0x37];
    /* 0x54 */ u8 rows;
    /* 0x55 */ u8 cursor;
    /* 0x56 */ u8 unk_56;
    /* 0x57 */ u8 opening;
    /* 0x58 */ u8 closing;
    /* 0x59 */ u8 showCursor;
} Panel;

typedef struct Choice {
    /* 0x0 */ u8 label;
    /* 0x1 */ u8 result;
} Choice;

typedef struct ChoiceList {
    /* 0x0 */ s32 count;
    /* 0x4 */ Choice *choices;
} ChoiceList;

typedef struct Menu {
    /* 0x00 */ u8 unk_00[0x34];
    /* 0x34 */ u32 state;
    /* 0x38 */ s32 unk_38;
    /* 0x3C */ Panel *panel;
    /* 0x40 */ Item *items[5];
    /* 0x54 */ s32 kind;
    /* 0x58 */ s32 count;
    /* 0x5C */ s32 cursor; /* from 1 */
    /* 0x60 */ s32 unk_60;
    /* 0x64 */ s32 result;
    /* 0x68 */ u8 unk_68;
    /* 0x6A */ u16 disabled; /* one bit for each choice */
    /* 0x6C */ u8 enabled[5];
    /* 0x71 */ u8 opened;
    /* 0x72 */ u8 active;
} Menu;

typedef struct Pad {
    /* 0x0 */ u16 unk_0[3];
    /* 0x6 */ u16 trigger;
    /* 0x8 */ u16 unk_8;
    /* 0xA */ u16 repeat;
} Pad;

extern Pad data_020bd600;
typedef struct Holder {
    void *p;
} Holder;
extern void *data_020bd660;
extern ChoiceList data_ov003_020d78e0[];

s32 func_ov003_020bec30();
s32 func_ov003_020beb44();
void func_02067800();
void func_02067a68();
void func_0207d624();

static inline void Item_SetVisible(Item *item, u8 visible) {
    item->visible = visible;
    item->dirty   = 1;
}

static inline void Panel_SetVisible(Panel *panel, u8 visible) {
    panel->visible = visible;
    panel->dirty   = 1;
}

static inline void Panel_SetCursor(Panel *panel, u8 cursor) {
    panel->cursor = cursor;
    panel->dirty  = 1;
}

static inline void Panel_ShowCursor(Panel *panel, u8 show) {
    panel->showCursor = show;
    panel->dirty      = 1;
}

static inline void Panel_Open(Panel *panel, u8 rows) {
    panel->rows    = rows;
    panel->opening = 1;
}

static inline void Item_Set(Item *item, u8 a, s32 label) {
    item->unk_44 = a;
    item->label  = label;
    item->dirty  = 1;
}

static inline ChoiceList *GetList(s32 kind) {
    return &data_ov003_020d78e0[kind];
}
static inline s32 GetCount(s32 kind) {
    return data_ov003_020d78e0[kind].count;
}
static inline Choice *GetChoices(s32 kind) {
    ChoiceList *l = &data_ov003_020d78e0[kind];
    return l->choices;
}
static inline s32 GetResult(s32 kind, s32 cursor) {
    ChoiceList *list = &data_ov003_020d78e0[kind];
    u32 index        = cursor - 1;

    return list->choices[index].result;
}

void func_ov003_020cbabc(Menu *self, s32 arg1) {
    switch (self->state) {
        case 0:
            if (self->opened != 0) {
                s32 i;
                s32 kind;
                ChoiceList *list;
                Choice *choice;
                u32 bits;

                bits = self->disabled;
                for (i = 0; i < 5; i++) {
                    self->enabled[i] = !(bits & 1) ? 1 : 0;
                    bits >>= 1;
                }
                list = data_ov003_020d78e0;
                list += self->kind;
                self->count = list->count;
                choice      = list->choices;
                for (i = 0; i < self->count; i++) {
                    Item *item = self->items[i];

                    Item_Set(item, self->unk_68, choice->label);
                    item->color = self->enabled[i] ? 9 : 11;
                    choice++;
                }
                self->state++;
            }
            break;
        case 1:
            Panel_SetVisible(self->panel, 1);
            Panel_Open(self->panel, self->count);
            self->state++;
            break;
        case 2:
            if (self->panel->opening == 0) {
                s32 i;

                self->opened = 0;
                for (i = 0; i < self->count; i++) {
                    Item_SetVisible(self->items[i], 1);
                }
                Panel_ShowCursor(self->panel, 1);
                Panel_SetCursor(self->panel, self->cursor - 1);
                self->state++;
            }
            break;
        case 3: {
            void **pm = &data_020bd660;

            if (func_ov003_020bec30(*pm) != 0 && func_ov003_020beb44(*pm) == 0) {
                s32 cursor = self->cursor;

                if (data_020bd600.repeat & 0x40) {
                    cursor--;
                    if (cursor < 1) {
                        cursor = self->count;
                    }
                } else if (data_020bd600.repeat & 0x80) {
                    cursor++;
                    if (cursor > self->count) {
                        cursor = 1;
                    }
                }
                if (cursor != self->cursor) {
                    self->cursor = cursor;
                    Panel_SetCursor(self->panel, cursor - 1);
                    func_02067800(3, 1);
                } else {
                    s32 done = 0;

                    if (data_020bd600.trigger & 1) {
                        if (self->enabled[self->cursor - 1]) {
                            self->result = GetResult(self->kind, self->cursor);
                            if (self->kind >= 4 && self->result == 5) {
                                func_02067a68(1, 0x2C);
                            } else {
                                func_02067800(0, 1);
                            }
                            done = 1;
                        } else {
                            func_02067800(2, 0);
                        }
                    } else if ((data_020bd600.trigger & 2) && !(self->disabled & 0x8000)) {
                        self->result = -1;
                        func_02067800(1, 0);
                        done = 1;
                    }
                    if (done == 0) {
                        self->active = 1;
                    } else {
                        self->state++;
                    }
                }
            }
            break;
        }
        case 4: {
            s32 i;

            for (i = 0; i < self->count; i++) {
                Item_SetVisible(self->items[i], 0);
            }
            Panel_ShowCursor(self->panel, 0);
            self->panel->closing = 1;
            self->state++;
            break;
        }
        case 5:
            if (self->panel->closing == 0) {
                Panel_SetVisible(self->panel, 0);
                self->active = 0;
                self->state  = 0;
            }
            break;
    }
    func_0207d624(self, arg1);
}
