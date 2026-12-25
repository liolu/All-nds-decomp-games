/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    /* 0x00 */ u8 icon;
    /* 0x01 */ u8 page;
    /* 0x02 */ u8 enabled;
    /* 0x03 */ u8 unk_03;
} Item;

typedef struct {
    /* 0x00 */ u8 unk_00[0x1A];
    /* 0x1A */ u8 dirty;
    /* 0x1B */ u8 unk_1B;
    /* 0x1C */ u8 visible;
} Part;

typedef struct {
    /* 0x00 */ int unk_00[26];
    /* 0x68 */ void *unk_68;
} Panel;

typedef struct {
    /* 0x00 */ int unk_00[41];
    /* 0xA4 */ int itemCount;
    /* 0xA8 */ int unk_A8[5];
    /* 0xBC */ int cursor;
    /* 0xC0 */ int unk_C0[3];
    /* 0xCC */ void *unk_CC;
    /* 0xD0 */ Panel *panel;
    /* 0xD4 */ Part *parts[2];
    /* 0xDC */ Item *items;
    /* 0xE0 */ int unk_E0[2];
    /* 0xE8 */ int unk_E8;
    /* 0xEC */ int unk_EC;
    /* 0xF0 */ int unk_F0;
    /* 0xF4 */ u8 unk_F4;
    /* 0xF5 */ u8 palette;
} Window;

void func_02080104(Window *self, int visible);
int func_02080430(Window *self);
void func_ov003_020bea74(void *arg0, u8 arg1, int arg2, u8 arg3, int arg4);
void func_ov003_020c5584(void *arg0, int arg1, int arg2);

static inline int Window_GetIcon(Window *self) {
    if (self->cursor >= 2 && self->cursor <= self->itemCount) {
        return self->items[self->cursor - 2].icon;
    }
    return 0;
}

static inline int Window_GetPage(Window *self) {
    int page = 0;

    if (self->cursor >= 2 && self->cursor <= self->itemCount) {
        page = self->items[self->cursor - 2].page;
    }
    return page;
}

static inline void Window_ShowHelp(Window *self) {
    int id = Window_GetIcon(self);
    int title;
    int text;
    int index;
    int page;

    if (id != 0) {
        index = id - 1;
        title = index + 1;
        text  = index + 0x19;
    } else {
        text  = 0;
        title = 0;
    }
    func_ov003_020bea74(self->unk_CC, self->palette, title, self->palette, text);
    page = Window_GetPage(self);
    func_ov003_020c5584(self->panel->unk_68, page + self->unk_EC, self->unk_E8);
}

void func_ov003_020c1284(Window *self, u8 visible) {
    Part *part;
    int i;

    for (i = 0; i < 2; i++) {
        part          = self->parts[i];
        part->visible = visible;
        part->dirty   = 1;
    }
    func_02080104(self, visible);
    if (visible != 0) {
        Window_ShowHelp(self);
    } else {
        func_ov003_020bea74(self->unk_CC, 0, 0, 0, 0);
    }
}
