/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 x;
    u8 y;
} Cell;

typedef struct {
    /* 0x00 */ u8 unk_00[0x1A];
    /* 0x1A */ u8 dirty;
    /* 0x1B */ u8 unk_1B;
    /* 0x1C */ u8 visible;
    /* 0x1D */ u8 unk_1D[3];
    /* 0x20 */ u16 *tiles;
} Icon;

typedef struct {
    /* 0x00 */ u8 unk_00[0x1A];
    /* 0x1A */ u8 dirty;
    /* 0x1B */ u8 unk_1B[0x1F];
    /* 0x3A */ s16 unk_3A;
    /* 0x3C */ u8 unk_3C[6];
    /* 0x42 */ u8 color;
    /* 0x43 */ u8 unk_43;
    /* 0x44 */ u8 font;
    /* 0x48 */ s32 text;
} List;

typedef struct {
    /* 0x000 */ s32 flags;
    /* 0x004 */ u8 unk_004[0x64];
    /* 0x068 */ u16 equip[8];
    /* 0x078 */ u8 unk_078[0x87];
    /* 0x0FF */ u8 skills[0x11];
    /* 0x110 */ u8 icon;
} Member;

typedef struct {
    /* 0x000 */ u8 unk_000[0x3C];
    /* 0x03C */ u16 *tiles;
    /* 0x040 */ u8 unk_040[0xE0];
    /* 0x120 */ Member *member;
    /* 0x124 */ u16 unk_124;
    /* 0x126 */ u16 unk_126;
} Battle;

typedef struct {
    u8 unk_0;
    u8 cost;
} Skill;

typedef struct {
    u8 unk_00[0x68];
    s32 unk_68;
} Info;

typedef struct {
    /* 0x00 */ u8 unk_00[0x3C];
    /* 0x3C */ Battle *battle;
    /* 0x40 */ Info *info;
    /* 0x44 */ u8 unk_44[0x2C];
    /* 0x70 */ List *names[5];
    /* 0x84 */ List *costs[7];
    /* 0xA0 */ s32 ids[5];
    /* 0xB4 */ s32 count;
    /* 0xB8 */ u8 unk_B8[0xC];
    /* 0xC4 */ u8 font2;
    /* 0xC5 */ u8 font;
    /* 0xC6 */ u8 unk_C6[2];
    /* 0xC8 */ u8 locked;
} Window;

extern Skill data_020a1c0c[];
void func_ov003_020c5584(s32 a, s32 b, s32 c);

static inline void List_SetText(List *list, u8 font, s32 text) {
    list->font  = font;
    list->text  = text;
    list->dirty = 1;
}

static inline void List_SetColor(List *list, u8 color) {
    list->color = color;
}

void func_ov003_020c20fc(Window *self) {
    s32 text;
    s32 cost;
    Member *member;
    int i;
    s32 id;
    List *list;
    int color;

    member       = self->battle->member;
    self->locked = (member->flags & 4) != 0;
    color        = self->locked ? 11 : 9;
    for (i = 0; i < self->count; i++) {
        text         = 0;
        cost         = 0x7FFFFFFF;
        id           = member->skills[i];
        self->ids[i] = id;
        if (id != 0) {
            text = id;
            cost = data_020a1c0c[id - 1].cost;
        }
        list = self->names[i];
        List_SetText(list, self->font, text);
        List_SetColor(list, color);
        list = self->costs[i];
        List_SetText(list, self->font2, cost);
        List_SetColor(list, color);
    }
    func_ov003_020c5584(self->info->unk_68, self->battle->unk_126, self->battle->unk_124);
}
