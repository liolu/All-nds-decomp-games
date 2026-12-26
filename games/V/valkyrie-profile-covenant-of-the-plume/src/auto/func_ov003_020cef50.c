/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    /* 0x00 */ s32 users;
    /* 0x04 */ s32 unk_04[11];
    /* 0x30 */ u32 unk_30_0 : 16;
    u32 slot : 3;
    u32 unk_30_19 : 13;
} ItemInfo;

typedef struct {
    /* 0x00 */ u32 price;
    /* 0x04 */ u16 id;
    /* 0x06 */ u16 unk_06[15];
} ItemEntry;

typedef struct {
    /* 0x000 */ s32 flags;
    /* 0x004 */ u8 unk_004[0x64];
    /* 0x068 */ u16 equip[8];
    /* 0x078 */ u8 unk_078[0xCC];
} Unit;

typedef struct {
    /* 0x000 */ u8 unk_000[0x184];
    /* 0x184 */ Unit preview;
    /* 0x2C8 */ u8 unk_2C8[0x10];
    /* 0x2D8 */ u8 unk_2D8;
    /* 0x2D9 */ u8 unk_2D9;
    /* 0x2DA */ u8 unk_2DA;
    /* 0x2DB */ u8 unk_2DB[3];
    /* 0x2DE */ u8 unk_2DE;
    /* 0x2DF */ u8 unk_2DF;
} View;

typedef struct {
    /* 0x000 */ s32 flags;
    /* 0x004 */ u8 unk_004[0x64];
    /* 0x068 */ u16 equip[8];
    /* 0x078 */ u8 unk_078[0xCC];
    /* 0x144 */ u8 id;
} Member;

typedef struct {
    /* 0x000 */ u8 unk_000[0x1C];
    /* 0x01C */ View *view;
    /* 0x020 */ u8 unk_020[0x100];
    /* 0x120 */ Member *member;
} Scene;

typedef struct {
    /* 0x000 */ u8 unk_000[0xA4];
    /* 0x0A4 */ s32 item_count;
    /* 0x0A8 */ u8 unk_0A8[0x14];
    /* 0x0BC */ s32 cursor;
    /* 0x0C0 */ u8 unk_0C0[0x10];
    /* 0x0D0 */ Scene *scene;
    /* 0x0D4 */ u8 unk_0D4[0x20];
    /* 0x0F4 */ Unit preview;
    /* 0x238 */ u8 unk_238[8];
    /* 0x240 */ s32 mode;
    /* 0x244 */ s32 unk_244;
    /* 0x248 */ ItemEntry *entries;
    /* 0x24C */ u8 unk_24C[0x11];
    /* 0x25D */ u8 palette;
} Window;

void func_ov003_020bea74(Scene *scene, u8 a, s32 title, u8 b, s32 text);
void func_0200713c(void *src, void *dst, s32 size);
void func_020693d4(Unit *unit, s32 a);
extern ItemInfo data_020a210c[];

static inline s32 Window_GetItem(Window *self) {
    if (self->cursor > 0 && self->cursor <= self->item_count) {
        return self->entries[(u32) (self->cursor - 1)].id;
    }
    return 0;
}

static inline ItemInfo *GetInfo(u16 id) {
    return &data_020a210c[id - 1];
}

static inline s32 ItemInfo_CanUse(ItemInfo *info, u8 id) {
    s32 mask = 1 << (id - 1);
    return info->users & mask;
}

static inline u32 ItemInfo_GetSlot(ItemInfo *info) {
    return info->slot;
}

static inline void View_SetMessage(View *view, u8 id, u8 kind) {
    view->unk_2DF = 0;
    view->unk_2DA = id;
    view->unk_2D8 = 2;
    view->unk_2DE = kind;
}

static inline void View_SetPreview(View *view, Unit *unit) {
    func_0200713c(unit, &view->preview, sizeof(Unit));
    view->unk_2DF = 1;
    view->unk_2D8 = 2;
    view->unk_2DE = 0;
}

static inline void Window_ShowHelp(Window *self, s32 item) {
    s32 title;
    s32 text;
    s32 index;

    if (item != 0) {
        index = item - 1;
        title = index + 1;
        text  = index + 0x200;
    } else {
        text  = 0;
        title = 0;
    }
    func_ov003_020bea74(self->scene, self->palette, title, self->palette, text);
}

static inline void Window_ShowPreview(Window *self, s32 item) {
    Member *member = self->scene->member;
    View *view     = self->scene->view;
    u8 id          = member->id;

    if (item != 0 && self->mode != 4) {
        ItemInfo *info;
        u32 slot;
        if ((member->flags & 4) || !ItemInfo_CanUse(info = GetInfo(item), id)) {
            View_SetMessage(view, id, 2);
            return;
        }
        slot = ItemInfo_GetSlot(info);
        if (item == member->equip[slot]) {
            View_SetMessage(view, id, 1);
            return;
        }
        func_0200713c(member, &self->preview, sizeof(Unit));
        self->preview.equip[slot] = item;
        func_020693d4(&self->preview, 1);
        View_SetPreview(view, &self->preview);
        return;
    }
    View_SetMessage(view, id, 0);
}

void func_ov003_020cef50(Window *self) {
    s32 item = Window_GetItem(self);

    Window_ShowHelp(self, item);
    Window_ShowPreview(self, item);
}
