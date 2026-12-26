/* compiler: 2.0/sp2p2 */
#include "m2c.h"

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
    u8 unk_00[0x3C];
    u16 *tiles;
} Battle;

typedef struct {
    u8 unk_00[0x1D];
    u8 busy;
    u8 unk_1E[0x54];
    u8 fadeIn;
    u8 fadeOut;
} Fade;

typedef struct {
    /* 0x00 */ u8 unk_00[0x30];
    /* 0x30 */ u32 state;
    /* 0x34 */ s32 step;
    /* 0x38 */ s32 unk_38;
    /* 0x3C */ Battle *battle;
    /* 0x40 */ Fade *fade;
    /* 0x44 */ Icon *icons[3];
    /* 0x50 */ Icon *names[3];
    /* 0x5C */ List *lists[3];
    /* 0x68 */ Icon *help;
    /* 0x6C */ List *helpText;
    /* 0x70 */ Icon *arrows[2];
    /* 0x78 */ u8 unk_78[8];
    /* 0x80 */ s32 mode;
    /* 0x84 */ s32 cursor;
    /* 0x88 */ u8 unk_88[8];
    /* 0x90 */ s32 text;
    /* 0x94 */ s32 message;
    /* 0x98 */ s32 helpId;
    /* 0x9C */ s32 unk_9C;
    /* 0xA0 */ s32 items[3];
    /* 0xAC */ u8 unk_AC[0x21];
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
    for (i = 0; i < 2; i++) {
        Icon_SetVisible(self->arrows[i], visible);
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

void func_ov003_020c086c(Window *self);
void func_ov003_020bf994(Window *self);
void func_ov003_020bf900(Window *self);
void func_ov003_020bfbd4(Window *self);
void func_ov003_020bfe88(Window *self);
void func_ov003_020c0124(Window *self);
void func_0207d624(Window *self, int arg);

void func_ov003_020c05d8(Window *self, int arg) {
    if (self->state != 0) {
        switch (self->state) {
            case 0:
                break;
            case 1:
                if (self->step == 0) {
                    self->fade->fadeIn = 1;
                    self->step++;
                } else if (self->fade->busy == 0) {
                    Window_SetVisible(self, 1);
                    func_ov003_020c086c(self);
                    func_ov003_020bf994(self);
                    Window_DrawCursor(self);
                    func_ov003_020bf900(self);
                    self->unk_CF = 0;
                    self->state  = 0;
                }
                break;
            case 2:
                func_ov003_020bfbd4(self);
                break;
            case 3:
                func_ov003_020bfe88(self);
                break;
            case 4:
                func_ov003_020c0124(self);
                break;
            case 5:
                if (self->step == 0) {
                    Window_SetVisible(self, 0);
                    self->fade->fadeOut = 1;
                    self->step++;
                } else if (self->fade->busy == 0) {
                    self->opened = 0;
                    self->state  = 0;
                }
                break;
        }
    }
    func_0207d624(self, arg);
}
