/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Part {
    /* 0x00 */ void *vtable;
    /* 0x04 */ u8 unk_04[0x16];
    /* 0x1A */ u8 dirty;
    /* 0x1B */ u8 unk_1B;
    /* 0x1C */ u8 visible;
    /* 0x1D */ u8 busy;
    /* 0x20 */ int value;
} Part;

typedef struct Banner {
    /* 0x00 */ u8 unk_00[0x1A];
    /* 0x1A */ u8 dirty;
    /* 0x1B */ u8 unk_1B;
    /* 0x1C */ u8 visible;
    /* 0x1D */ u8 busy;
    /* 0x1E */ u8 unk_1E[0xA];
    /* 0x28 */ int unk_28;
    /* 0x2C */ u8 unk_2C[0x58];
    /* 0x84 */ int unk_84;
    /* 0x88 */ u8 unk_88;
    /* 0x89 */ u8 unk_89;
    /* 0x8A */ u8 unk_8A[2];
    /* 0x8C */ u8 unk_8C;
} Banner;

typedef struct Icon {
    /* 0x00 */ u8 unk_00[0x1A];
    /* 0x1A */ u8 dirty;
    /* 0x1B */ u8 unk_1B;
    /* 0x1C */ u8 visible;
    /* 0x1D */ u8 unk_1D[7];
    /* 0x24 */ u16 image;
    /* 0x26 */ u8 palette;
} Icon;

typedef struct Unit {
    /* 0x000 */ int flags;
    /* 0x004 */ u8 unk_004[8];
    /* 0x00C */ int exp;
    /* 0x010 */ int unk_010;
    /* 0x014 */ int hp;
    /* 0x018 */ u8 unk_018[0x28];
    /* 0x040 */ u16 stats[6][3];
    /* 0x064 */ u8 unk_064[0x12];
    /* 0x076 */ u16 job;
    /* 0x078 */ u16 kind;
    /* 0x07A */ u8 unk_07A[0x1F];
    /* 0x099 */ u8 effect;
    /* 0x09A */ s8 cond[0x52];
    /* 0x0EC */ u8 unk_0EC[7];
    /* 0x0F3 */ u8 unk_0F3;
    /* 0x0F4 */ u8 unk_0F4[0x10];
    /* 0x104 */ u8 level;
    /* 0x105 */ u8 unk_105;
    /* 0x106 */ u8 unk_106[0xA];
    /* 0x110 */ u8 icon;
    /* 0x114 */ u8 unk_111[0x37];
} Unit;

typedef struct Job {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ u32 unk_0C_0 : 13;
    /* 0x0C */ u32 growth : 2;
    /* 0x0C */ u32 unk_0C_15 : 17;
} Job;

typedef struct ExpRow {
    int need[3]; /* one per growth type */
} ExpRow;

typedef struct Label {
    /* 0x00 */ u8 unk_00[0x1A];
    /* 0x1A */ u8 dirty;
    /* 0x1B */ u8 unk_1B;
    /* 0x1C */ u8 visible;
    /* 0x1D */ u8 unk_1D[0x27];
    /* 0x44 */ u8 font;
    /* 0x48 */ int text;
} Label;

typedef struct Pair {
    /* 0x00 */ u8 unk_00[0x1A];
    /* 0x1A */ u8 dirty;
    /* 0x1B */ u8 unk_1B;
    /* 0x1C */ u8 visible;
    /* 0x1D */ u8 busy;
    /* 0x20 */ int value;
    /* 0x24 */ u8 unk_24[4];
    /* 0x28 */ u8 color;
    /* 0x29 */ u8 digits;
    /* 0x2A */ u8 unk_2A[6];
    /* 0x30 */ int max;
    /* 0x34 */ u8 maxColor;
} Pair;

typedef struct IconImage {
    /* 0x0 */ u16 image;
    /* 0x2 */ u8 palette;
} IconImage;

typedef struct Arrow {
    /* 0x00 */ u8 unk_00[0x10];
    /* 0x10 */ u16 x;
    /* 0x12 */ u8 unk_12[8];
    /* 0x1A */ u8 dirty;
    /* 0x1B */ u8 unk_1B;
    /* 0x1C */ u8 visible;
    /* 0x20 */ int image;
} Arrow;

typedef struct Number {
    /* 0x00 */ u8 unk_00[0x1A];
    /* 0x1A */ u8 dirty;
    /* 0x1B */ u8 unk_1B;
    /* 0x1C */ u8 visible;
    /* 0x20 */ int value;
    /* 0x24 */ u8 unk_24[4];
    /* 0x28 */ u8 color;
} Number;

typedef struct Cell {
    /* 0x0 */ u8 x;
    /* 0x1 */ u8 y;
} Cell;

typedef struct StatusData {
    /* 0x00 */ u8 unk_00[0x54];
    /* 0x54 */ u16 *map;
    /* 0x58 */ u8 unk_58[0xF1];
    /* 0x149 */ u8 font;
} StatusData;

typedef struct Window {
    /* 0x000 */ u8 unk_000[0x30];
    /* 0x030 */ int state;
    /* 0x034 */ int step;
    /* 0x038 */ u8 unk_038[4];
    /* 0x03C */ StatusData *status;
    /* 0x040 */ u8 unk_040[0x2C];
    /* 0x06C */ Part *parts[25];
    /* 0x0D0 */ Part *unk_0D0;
    /* 0x0D4 */ Part *unk_0D4;
    /* 0x0D8 */ Part *unk_0D8;
    /* 0x0DC */ Part *unk_0DC;
    /* 0x0E0 */ Icon *icons[9];
    /* 0x104 */ Arrow *hpArrow;
    /* 0x108 */ Arrow *arrows[6];
    /* 0x120 */ Label *label;
    /* 0x124 */ Part *exp;
    /* 0x128 */ Number *stats[6];
    /* 0x140 */ Part *unk_140;
    /* 0x144 */ Part *unk_144;
    /* 0x148 */ Part *unk_148;
    /* 0x14C */ Pair *hp;
    /* 0x150 */ Part *unk_150;
    /* 0x154 */ Part *unk_154;
    /* 0x158 */ Part *unk_158;
    /* 0x15C */ Part *gauge;
    /* 0x160 */ Part *level;
    /* 0x164 */ Part *unk_164;
    /* 0x168 */ Banner *banner;
    /* 0x16C */ Part *cursor;
    /* 0x170 */ u8 unk_170[8];
    /* 0x178 */ int images[3]; /* 0 = same, 1 = up, 2 = down */
    /* 0x184 */ Unit preview;
    /* 0x2CC */ u8 unk_2CC[0xD];
    /* 0x2D9 */ u8 page;
    /* 0x2DA */ u8 nextId;
    /* 0x2DB */ u8 unitId;
    /* 0x2DC */ u8 unk_2DC[2];
    /* 0x2DE */ u8 cell; /* 1-based */
    /* 0x2DF */ u8 compare;
    /* 0x2E0 */ u8 unk_2E0;
} Window;

extern ExpRow data_020a1774[];
extern Unit data_020b8c08[];
extern Job data_020a15b4[];
extern u16 data_ov003_020d7a6c[];
extern IconImage data_ov003_020d7aa8[];
extern Cell data_ov003_020d7a16[];

extern int func_02000e44(int a, int b); /* 20.12 division */

static inline void Part_SetVisible(Part *part, int visible) {
    part->visible = visible;
    part->dirty   = 1;
}

static inline void Part_SetValue(Part *part, int value) {
    part->value = value;
    part->dirty = 1;
}

static inline void Icon_SetVisible(Icon *icon, int visible) {
    icon->visible = visible;
    icon->dirty   = 1;
}

static inline void Icon_SetImage(Icon *icon, int image) {
    icon->image = image;
    icon->dirty = 1;
}

static inline int Job_IsValid(u32 job) {
    return job >= 1 && job <= 28;
}

static inline int Job_GetId(u16 job) {
    return Job_IsValid(job) ? job : 0;
}

static inline int Unit_GetNeed(Unit *unit, int level) {
    int job;
    ExpRow *row;
    int need;

    if (level <= 1 || level > 99) {
        return 0;
    }
    job = Job_GetId(unit->job);
    if (job == 0) {
        return 0;
    }
    row = &data_020a1774[level - 2];
    switch (data_020a15b4[job - 1].growth) {
        case 0:
            need = row->need[0];
            break;
        case 1:
            need = row->need[1];
            break;
        case 2:
            need = row->need[2];
            break;
    }
    return need;
}

static inline int Unit_GetExpRate(Unit *unit, u8 level, int exp) {
    int rate = 0;
    int cur;
    int next;

    if ((int) level < 99) {
        cur = Unit_GetNeed(unit, level);
        if (exp >= cur) {
            next = Unit_GetNeed(unit, level + 1);
            if (exp < next) {
                rate = func_02000e44((exp - cur) << 12, (next - cur) << 12);
            }
        }
    } else {
        rate = 0x1000;
    }
    return rate;
}

static inline Unit *GetUnit(u8 id) {
    return &data_020b8c08[id - 1];
}

static inline void Banner_Show(Banner *banner, int kind, int palette) {
    banner->unk_88  = kind;
    banner->unk_89  = palette;
    banner->unk_8C  = 1;
    banner->visible = 1;
    banner->dirty   = 1;
}

static inline void Label_SetText(Label *label, u8 font, int text) {
    label->font  = font;
    label->text  = text;
    label->dirty = 1;
}

static inline void Label_SetVisible(Label *label, int visible) {
    label->visible = visible;
    label->dirty   = 1;
}

static inline void Icon_SetImage2(Icon *icon, u16 image, u8 palette) {
    icon->image   = image;
    icon->palette = palette;
    icon->dirty   = 1;
}

static inline void Icon_SetEffect(Icon *icon, int effect) {
    const IconImage *p = &data_ov003_020d7aa8[effect];
    Icon_SetImage2(icon, p->image, p->palette);
}

static inline void Pair_SetVisible(Pair *pair, int visible) {
    pair->visible = visible;
    pair->dirty   = 1;
}

static inline void Banner_ShowUnit(Banner *banner, const Unit *unit) {
    Banner_Show(banner, unit->kind, unit->unk_105);
}

static inline void Arrow_SetVisible(Arrow *arrow, int visible) {
    arrow->visible = visible;
    arrow->dirty   = 1;
}

static inline void Arrow_SetImage(Arrow *arrow, int image) {
    arrow->image = image;
    arrow->dirty = 1;
}

static inline void Number_SetVisible(Number *number, int visible) {
    number->visible = visible;
    number->dirty   = 1;
}

static inline void Number_SetValue(Number *number, int value) {
    number->value = value;
    number->dirty = 1;
}

static inline void Pair_SetColor(Pair *pair, u8 color) {
    pair->color    = color;
    pair->maxColor = color;
}

void func_ov003_020d181c(Window *self) {
    Unit *unit;
    Unit *base;
    int m;
    Part *part;
    int i;
    Pair *pair;
    int n;
    Label *label;
    Icon *icon;
    int digits;
    int mark;
    int hp;
    int k;
    int exp;
    Part *gauge;
    u8 id;
    int color;
    int value;
    int old;
    Arrow *arrow;
    Number *number;
    int slot;
    int tint;
    int pick;

    while (1) {
        switch (self->step) {
            case 0:
                if (self->page == 2 && self->nextId == self->unitId) {
                    self->step = 1;
                    break;
                }
                self->unitId = self->nextId;
                unit         = GetUnit(self->unitId);
                Banner_ShowUnit(self->banner, unit);
                for (i = 0; i < 25; i++) {
                    part = self->parts[i];
                    if (part != NULL) {
                        Part_SetVisible(part, 0);
                    }
                }
                self->step++;
                return;
            case 1:
                Part_SetVisible(self->unk_0D0, 1);
                Part_SetVisible(self->unk_0D4, 1);
                Part_SetVisible(self->unk_0D8, 1);
                base = GetUnit(self->unitId);
                unit = base;
                if (self->compare != 0) {
                    unit = &self->preview;
                }
                icon = self->icons[0];
                Icon_SetVisible(icon, 1);
                Icon_SetImage(icon, data_ov003_020d7a6c[unit->icon]);
                label = self->label;
                Label_SetText(label, self->status->font, unit->job + 0x4D);
                Label_SetVisible(label, 1);
                Part_SetVisible(self->unk_158, 1);
                Part_SetVisible(self->unk_150, 1);
                exp   = unit->exp;
                gauge = self->gauge;
                Part_SetVisible(gauge, 1);
                Part_SetValue(gauge, Unit_GetExpRate(unit, unit->level, exp));
                part = self->exp;
                Part_SetVisible(part, 1);
                Part_SetValue(part, exp);
                part = self->level;
                Part_SetVisible(part, 1);
                Part_SetValue(part, unit->level);
                if (unit->flags & 4) {
                    Part_SetVisible(self->unk_164, 1);
                }
                hp = unit->hp;
                Part_SetVisible(self->unk_154, 1);
                pair = self->hp;
                Pair_SetVisible(pair, 1);
                mark = 0;
                if (hp <= 999) {
                    digits = 3;
                } else if (hp <= 9999) {
                    digits = 4;
                } else if (hp <= 99999) {
                    digits = 5;
                } else {
                    digits = 6;
                }
                pair->digits = digits;
                pair->value  = hp;
                pair->dirty  = 1;
                pair->max    = hp;
                color        = 9;
                if (self->compare != 0) {
                    if (hp > base->hp) {
                        color = 13;
                        mark  = 1;
                    } else if (hp < base->hp) {
                        color = 12;
                        mark  = 2;
                    }
                }
                Pair_SetColor(pair, color);
                arrow = self->hpArrow;
                if (mark != 0) {
                    Arrow_SetImage(arrow, self->images[mark]);
                    arrow->x = (digits - 3) * 2 + 0x11;
                    Arrow_SetVisible(arrow, 1);
                } else {
                    Arrow_SetVisible(arrow, 0);
                }
                for (slot = 0; slot < 6; slot++) {
                    switch (slot) {
                        case 0:
                            value = unit->stats[0][2];
                            old   = base->stats[0][2];
                            break;
                        case 1:
                            value = unit->stats[1][2];
                            old   = base->stats[1][2];
                            break;
                        case 2:
                            value = unit->stats[2][2];
                            old   = base->stats[2][2];
                            break;
                        case 3:
                            value = unit->stats[3][2];
                            old   = base->stats[3][2];
                            break;
                        case 4:
                            value = unit->stats[4][2];
                            old   = base->stats[4][2];
                            break;
                        case 5:
                            value = unit->stats[5][2];
                            old   = base->stats[5][2];
                            break;
                    }
                    tint = 9;
                    pick = 0;
                    if (self->compare != 0) {
                        if (value > old) {
                            tint = 13;
                            pick = 1;
                        } else if (value < old) {
                            tint = 12;
                            pick = 2;
                        }
                    } else if (unit->flags & 8) {
                        tint = 13;
                    }
                    number = self->stats[slot];
                    Number_SetVisible(number, 1);
                    Number_SetValue(number, value);
                    number->color = tint;
                    arrow         = self->arrows[slot];
                    if (pick != 0) {
                        Arrow_SetVisible(arrow, 1);
                        Arrow_SetImage(arrow, self->images[pick]);
                    } else {
                        Arrow_SetVisible(arrow, 0);
                    }
                }
                part = self->unk_140;
                Part_SetVisible(part, 1);
                Part_SetValue(part, unit->unk_0F3);
                part = self->unk_144;
                Part_SetVisible(part, 1);
                Part_SetValue(part, unit->unk_0EC[0]);
                n = 0;
                if (unit->flags & 2) {
                    icon = self->icons[1];
                    Icon_SetVisible(icon, 1);
                    Icon_SetImage2(icon, 0x20C, 10);
                    n++;
                }
                id = unit->effect;
                if (id != 0) {
                    icon = self->icons[n + 1];
                    Icon_SetVisible(icon, 1);
                    Icon_SetEffect(icon, id - 1);
                }
                m = 0;
                for (k = 1; k <= 6; k++) {
                    if (unit->cond[k] > 0) {
                        icon = self->icons[m + 3];
                        Icon_SetVisible(icon, 1);
                        Icon_SetEffect(icon, k - 1);
                        m++;
                    }
                }
                if (self->cell != 0) {
                    const Cell *cell = &data_ov003_020d7a16[self->cell - 1];
                    int row          = cell->y * 32;
                    int tile         = row + cell->x;
                    Part_SetValue(self->cursor, (int) &self->status->map[tile]);
                    Part_SetVisible(self->cursor, 1);
                } else {
                    Part_SetVisible(self->cursor, 0);
                }
                self->page    = 2;
                self->state   = 0;
                self->unk_2E0 = 0;
                return;
            default:
                return;
        }
    }
}
