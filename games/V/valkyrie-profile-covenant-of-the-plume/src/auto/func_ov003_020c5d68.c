/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    /* 0x000 */ u8 unk_000[0x100];
    /* 0x100 */ u8 unk_100[0x44];
} Unit;

typedef struct {
    /* 0x000 */ u8 unk_000[0x184];
    /* 0x184 */ Unit preview;
    /* 0x2C8 */ u8 unk_2C8[0x10];
    /* 0x2D8 */ u8 unk_2D8;
    /* 0x2D9 */ u8 unk_2D9[6];
    /* 0x2DF */ u8 unk_2DF;
} View;

typedef struct {
    /* 0x000 */ u8 unk_000[0x1C];
    /* 0x01C */ View *view;
    /* 0x020 */ u8 unk_020[0x100];
    /* 0x120 */ Unit *member;
} Scene;

typedef struct {
    /* 0x00 */ u32 price;
    /* 0x04 */ u16 id;
    /* 0x06 */ u16 unk_06[15];
} ItemEntry;

typedef struct {
    u8 unk_000[0x68];
    u16 equip[8];
    u8 unk_078[0xCC];
} Member;

typedef struct {
    /* 0x000 */ u8 unk_000[0xA4];
    /* 0x0A4 */ s32 count;
    /* 0x0A8 */ u8 unk_0A8[0x14];
    /* 0x0BC */ s32 cursor;
    /* 0x0C0 */ u8 unk_0C0[0xC];
    /* 0x0CC */ Scene *scene;
    /* 0x0D0 */ u8 unk_0D0[8];
    /* 0x0D8 */ Member preview;
    /* 0x21C */ u8 unk_21C[4];
    /* 0x220 */ s32 slot;
    /* 0x224 */ ItemEntry *entries;
    /* 0x228 */ u8 unk_228[8];
    /* 0x230 */ s32 equipped;
    /* 0x234 */ u8 unk_234[5];
    /* 0x239 */ u8 palette;
} Window;

void func_ov003_020bea74(Scene *scene, u8 a, s32 title, u8 b, s32 text);
void func_0200713c(void *src, void *dst, s32 size);
void func_020693d4(void *unit, s32 a);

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

static inline void View_SetPreview(View *view, void *unit) {
    func_0200713c(unit, &view->preview, sizeof(Unit));
    view->unk_2DF = 1;
    view->unk_2D8 = 2;
}

void func_ov003_020c5d68(Window *self) {
    s32 item;
    s32 shown;

    if (self->cursor == 1) {
        item = shown = 0;
    } else if (self->cursor >= 2 && self->cursor <= self->count) {
        shown = self->entries[(u32) (self->cursor - 2)].id;
        item  = shown;
    } else {
        item  = self->equipped;
        shown = 0;
    }
    Window_ShowHelp(self, shown);
    func_0200713c(self->scene->member, &self->preview, sizeof(Unit));
    self->preview.equip[self->slot] = item;
    func_020693d4(&self->preview, 1);
    View_SetPreview(self->scene->view, &self->preview);
}
