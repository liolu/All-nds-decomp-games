/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 id;
    u8 enabled;
} Item;

typedef struct {
    u8 unk_00[0x1A];
    u8 dirty;
    u8 unk_1B;
    u8 visible;
} Part;

typedef struct {
    u8 unk_00[0xA4];
    int itemCount;
    u8 unk_A8[0x14];
    int cursor;
    u8 unk_C0[0xC];
    void *owner;
    u8 unk_D0[0x4];
    Part *part;
    Part *part2;
    Item *items;
    u8 unk_E0[0x9];
    u8 tab;
} Screen;

void func_ov003_020bea74(void *owner, u8 tab, int page, u8 tab2, int text);
void func_02080104(Screen *self, u8 visible);
int func_02080430(Screen *self);

static inline void Part_SetVisible(Part *part, u8 visible) {
    part->visible = visible;
    part->dirty   = 1;
}

static inline int Screen_GetSelected(Screen *self) {
    if (self->cursor > 0 && self->cursor <= self->itemCount) {
        return self->items[self->cursor - 1].id;
    }
    return 0;
}

static inline void Screen_ShowHelp(Screen *self) {
    int id = Screen_GetSelected(self);
    int index;
    int page;
    int text;

    if (id != 0) {
        index = id - 1;
        page  = index + 1;
        text  = index + 0x22;
    } else {
        text = 0;
        page = 0;
    }
    func_ov003_020bea74(self->owner, self->tab, page, self->tab, text);
}

/* Shows or hides the list, with the help of the selected item. */
void func_ov003_020c6d64(Screen *self, u8 visible) {
    Part_SetVisible(self->part, visible);
    Part_SetVisible(self->part2, visible);
    func_02080104(self, visible);
    if (visible) {
        Screen_ShowHelp(self);
    } else {
        func_ov003_020bea74(self->owner, 0, 0, 0, 0);
    }
}
