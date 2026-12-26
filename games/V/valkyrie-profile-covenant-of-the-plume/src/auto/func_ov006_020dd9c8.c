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
    /* 0x014 */ int maxHp;
    /* 0x018 */ int hp;
    /* 0x01C */ u8 unk_01C[0x24];
    /* 0x040 */ u16 stats[6][3];
    /* 0x064 */ u8 unk_064[2];
    /* 0x066 */ u16 medals; /* bits 1 to 8 */
    /* 0x068 */ u8 unk_068[0xE];
    /* 0x076 */ u16 job;
    /* 0x078 */ u16 kind;
    /* 0x07A */ u8 unk_07A[0x1F];
    /* 0x099 */ u8 effect;
    /* 0x09A */ s8 cond[0x52];
    /* 0x0EC */ u8 unk_0EC[7];
    /* 0x0F3 */ u8 unk_0F3;
    /* 0x0F4 */ u8 unk_0F4[2];
    /* 0x0F6 */ u8 plume;
    /* 0x0F7 */ u8 unk_0F7[0xD];
    /* 0x104 */ u8 level;
    /* 0x105 */ u8 unk_105;
    /* 0x106 */ u8 unk_106[0xA];
    /* 0x110 */ u8 icon;
    /* 0x111 */ u8 unk_111;
    /* 0x112 */ u8 unk_112[0x36];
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

typedef struct Face {
    /* 0x00 */ u8 unk_00[0x1A];
    /* 0x1A */ u8 dirty;
    /* 0x1B */ u8 unk_1B;
    /* 0x1C */ u8 visible;
    /* 0x1D */ u8 unk_1D[0x6C];
    /* 0x89 */ u8 busy;
    /* 0x8A */ u8 shown;
    /* 0x8B */ u8 shownDirty;
} Face;

typedef struct KindInfo {
    /* 0x0 */ u16 unk_0 : 12;
    /* 0x0 */ u16 type : 3; /* 0 = none */
    /* 0x0 */ u16 unk_0_15 : 1;
} KindInfo;

typedef struct Battle {
    /* 0x000 */ u8 unk_000[0x1C];
    /* 0x01C */ void *names;
    /* 0x020 */ u8 unk_020[0xD0];
    /* 0x0F0 */ int unk_0F0;
    /* 0x0F4 */ int unk_0F4;
    /* 0x0F8 */ u8 unk_0F8[0x325];
    /* 0x41D */ u8 font;
    /* 0x41E */ u8 unk_41E[3];
    /* 0x421 */ u8 unk_421;
} Battle;

typedef struct Window {
    /* 0x000 */ u8 unk_000[0x30];
    /* 0x030 */ int state;
    /* 0x034 */ int step;
    /* 0x038 */ u8 unk_038[4];
    /* 0x03C */ Battle *battle;
    /* 0x040 */ u8 unk_040[4];
    /* 0x044 */ Part *unk_044;
    /* 0x048 */ Part *unk_048;
    /* 0x04C */ u8 unk_04C[0x10];
    /* 0x05C */ Part *type;
    /* 0x060 */ Icon *icons[13];
    /* 0x094 */ Icon *medals[6];
    /* 0x0AC */ Arrow *hpArrow;
    /* 0x0B0 */ Arrow *arrows[6];
    /* 0x0C8 */ Label *label;
    /* 0x0CC */ Part *unk_0CC;
    /* 0x0D0 */ Part *exp;
    /* 0x0D4 */ Number *stats[6];
    /* 0x0EC */ Part *unk_0EC;
    /* 0x0F0 */ Part *unk_0F0;
    /* 0x0F4 */ u8 unk_0F4[0x10];
    /* 0x104 */ Pair *hp;
    /* 0x108 */ Pair *plume;
    /* 0x10C */ Part *hpGauge;
    /* 0x110 */ Part *plumeGauge;
    /* 0x114 */ Part *expGauge;
    /* 0x118 */ u8 unk_118[0x30];
    /* 0x148 */ Part *level;
    /* 0x14C */ Part *unk_14C;
    /* 0x150 */ Part *unk_150;
    /* 0x154 */ Part *unk_154;
    /* 0x158 */ Banner *banner;
    /* 0x15C */ Face *faces[4];
    /* 0x16C */ int images[3]; /* 0 = same, 1 = up, 2 = down */
    /* 0x178 */ int types[3];
    /* 0x184 */ Unit preview;
    /* 0x2CC */ u8 nextId;
    /* 0x2CD */ u8 unitId;
    /* 0x2CE */ u8 unk_2CE[2];
    /* 0x2D0 */ u8 page;
    /* 0x2D1 */ u8 unk_2D1;
    /* 0x2D2 */ u8 compare;
} Window;

extern ExpRow data_020a1774[];
extern Unit data_020bafe8[];
extern Job data_020a15b4[];
extern u16 data_ov006_020edb66[];
extern IconImage data_ov006_020edb78[];
extern IconImage data_ov006_020edb90[];

extern int func_02000e44(int a, int b); /* 20.12 division */
extern int func_02082030(void *names, int id);
extern KindInfo *func_ov006_020ca7c0(u32 kind);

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
    return &data_020bafe8[id - 1];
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
    const IconImage *p = &data_ov006_020edb78[effect];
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

static inline void Icon_SetMedal(Icon *icon, int medal) {
    const IconImage *p = &data_ov006_020edb90[medal];
    Icon_SetImage2(icon, p->image, p->palette);
}

static inline void Face_Hide(Face *face) {
    face->shown      = 0;
    face->shownDirty = 1;
    face->visible    = 0;
    face->dirty      = 1;
}

static inline int Window_IsBusy(Window *self) {
    int i;
    int busy = 0;

    for (i = 0; i < 4; i++) {
        if (self->faces[i]->busy != 0) {
            busy = 1;
            break;
        }
    }
    return busy;
}

void func_ov006_020dd9c8(Window *self) {
    Pair *hpPair;
    int digits;
    int mark;
    int color;
    Unit *base;
    int m;
    int exp;
    int i;
    Pair *pair;
    int n;
    Label *label;
    Icon *icon;
    int hp;
    int k;
    int maxHp;
    Part *part;
    Unit *unit;
    int count;
    Part *gauge;
    u8 id;
    int value;
    int old;
    Arrow *arrow;
    Number *number;
    int slot;
    int tint;
    int pick;
    int text;
    int kind;
    int plume;
    int medals;
    int medal;

    while (1) {
        switch (self->step) {
            case 0:
                if (self->page == 3 && self->nextId == self->unitId) {
                    self->step = 2;
                    break;
                }
                self->unitId = self->nextId;
                for (i = 0; i < 4; i++) {
                    Face_Hide(self->faces[i]);
                }
                self->step++;
                return;
            case 1:
                if (Window_IsBusy(self)) {
                    return;
                }
                Banner_ShowUnit(self->banner, GetUnit(self->unitId));
                self->step++;
                return;
            case 2:
                Part_SetVisible(self->unk_044, 1);
                Part_SetValue(self->unk_044, self->battle->unk_0F4);
                Part_SetVisible(self->unk_048, 1);
                Part_SetValue(self->unk_048, self->battle->unk_0F0);
                base = GetUnit(self->unitId);
                unit = base;
                if (self->compare != 0) {
                    unit = &self->preview;
                }
                part = self->type;
                kind = func_ov006_020ca7c0(unit->kind)->type;
                if (kind != 0) {
                    Part_SetVisible(part, 1);
                    Part_SetValue(part, self->types[kind - 1]);
                } else {
                    Part_SetVisible(part, 0);
                }
                part = self->unk_0CC;
                Part_SetVisible(part, 1);
                Part_SetValue(part, self->battle->unk_421);
                icon = self->icons[0];
                Icon_SetVisible(icon, 1);
                Icon_SetImage(icon, data_ov006_020edb66[unit->icon]);
                label = self->label;
                text  = func_02082030(self->battle->names, unit->job);
                Label_SetText(label, self->battle->font, text);
                Label_SetVisible(label, 1);
                gauge = self->plumeGauge;
                plume = unit->plume;
                Part_SetVisible(gauge, 1);
                Part_SetValue(gauge, func_02000e44(plume << 12, 100 << 12));
                pair = self->plume;
                Pair_SetVisible(pair, 1);
                pair->value = plume;
                pair->dirty = 1;
                pair->max   = 100;
                gauge       = self->expGauge;
                exp         = unit->exp;
                Part_SetVisible(gauge, 1);
                Part_SetValue(gauge, Unit_GetExpRate(unit, unit->level, exp));
                part = self->exp;
                Part_SetVisible(part, 1);
                Part_SetValue(part, exp);
                if (unit->unk_111 == 1) {
                    part = self->level;
                    Part_SetVisible(part, 1);
                    Part_SetValue(part, unit->level);
                    if (unit->flags & 4) {
                        Part_SetVisible(self->unk_14C, 1);
                    }
                } else if (unit->flags & 0x20) {
                    Part_SetVisible(self->unk_150, 1);
                }
                medals = unit->medals;
                count  = 0;
                for (medal = 1; medal <= 8; medal++) {
                    if (medals & (1 << medal)) {
                        icon = self->medals[count];
                        Icon_SetVisible(icon, 1);
                        Icon_SetMedal(icon, medal - 1);
                        count++;
                    }
                }
                if (self->unk_2D1 != 0) {
                    Part_SetVisible(self->unk_154, 1);
                }
                maxHp = unit->maxHp;
                hp    = unit->hp;
                gauge = self->hpGauge;
                Part_SetVisible(gauge, 1);
                Part_SetValue(gauge, func_02000e44(hp << 11, maxHp << 11));
                hpPair = self->hp;
                Pair_SetVisible(hpPair, 1);
                mark = 0;
                if (maxHp <= 999) {
                    digits = 3;
                } else if (maxHp <= 9999) {
                    digits = 4;
                } else if (maxHp <= 99999) {
                    digits = 5;
                } else {
                    digits = 6;
                }
                hpPair->digits = digits;
                hpPair->value  = hp;
                hpPair->dirty  = 1;
                hpPair->max    = maxHp;
                hpPair->color  = hp <= maxHp >> 2 ? 12 : 9;
                color          = 9;
                if (unit->flags & 8) {
                    color = 1;
                }
                if (unit->cond[0x2D] != 0) {
                    color = 1;
                }
                if (unit->cond[0x24] != 0) {
                    color = 1;
                }
                if (self->compare != 0) {
                    if (maxHp > base->maxHp) {
                        color = 13;
                        mark  = 1;
                    } else if (maxHp < base->maxHp) {
                        color = 12;
                        mark  = 2;
                    }
                }
                hpPair->maxColor = color;
                arrow            = self->hpArrow;
                if (mark != 0) {
                    Arrow_SetImage(arrow, self->images[mark]);
                    arrow->x = (digits - 3) * 2 + 0x11;
                    Arrow_SetVisible(arrow, 1);
                } else {
                    Arrow_SetVisible(arrow, 0);
                }
                for (slot = 0; slot < 6; slot++) {
                    tint = 9;
                    if (unit->flags & 8) {
                        tint = 1;
                    }
                    if (unit->cond[0x2D] != 0) {
                        tint = 1;
                    }
                    switch (slot) {
                        case 0:
                            value = unit->stats[0][2];
                            old   = base->stats[0][2];
                            if (unit->cond[0x1B] != 0) {
                                tint = 1;
                            }
                            if (unit->cond[0x41] != 0) {
                                tint = 1;
                            }
                            if (unit->cond[0x1D] != 0) {
                                tint = 2;
                            }
                            if (unit->cond[0x37] != 0) {
                                tint = 2;
                            }
                            break;
                        case 1:
                            value = unit->stats[1][2];
                            old   = base->stats[1][2];
                            if (unit->cond[0x1A] != 0) {
                                tint = 1;
                            }
                            if (unit->cond[0x43] != 0) {
                                tint = 1;
                            }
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
                            if (unit->cond[0x19] != 0) {
                                tint = 1;
                            }
                            if (unit->cond[0x42] != 0) {
                                tint = 1;
                            }
                            if (unit->cond[0x1E] != 0) {
                                tint = 2;
                            }
                            if (unit->cond[0x3D] != 0) {
                                tint = 2;
                            }
                            break;
                        case 5:
                            value = unit->stats[5][2];
                            old   = base->stats[5][2];
                            if (unit->cond[0x19] != 0) {
                                tint = 1;
                            }
                            if (unit->cond[0x42] != 0) {
                                tint = 1;
                            }
                            if (unit->cond[0x1E] != 0) {
                                tint = 2;
                            }
                            break;
                    }
                    pick = 0;
                    if (self->compare != 0) {
                        if (value > old) {
                            tint = 13;
                            pick = 1;
                        } else if (value < old) {
                            tint = 12;
                            pick = 2;
                        }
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
                part = self->unk_0EC;
                Part_SetVisible(part, 1);
                Part_SetValue(part, unit->unk_0F3);
                part = self->unk_0F0;
                Part_SetVisible(part, 1);
                Part_SetValue(part, unit->unk_0EC[0]);
                n = 0;
                if (unit->flags & 2) {
                    icon = self->icons[5];
                    Icon_SetVisible(icon, 1);
                    Icon_SetImage2(icon, 0x20C, 10);
                    n++;
                }
                id = unit->effect;
                if (id != 0) {
                    icon = self->icons[n + 5];
                    Icon_SetVisible(icon, 1);
                    Icon_SetEffect(icon, id - 1);
                }
                m = 0;
                for (k = 1; k <= 6; k++) {
                    if (unit->cond[k] > 0) {
                        icon = self->icons[m + 7];
                        Icon_SetVisible(icon, 1);
                        Icon_SetEffect(icon, k - 1);
                        m++;
                    }
                }
                self->page  = 3;
                self->state = 0;
                return;
            default:
                return;
        }
    }
}
