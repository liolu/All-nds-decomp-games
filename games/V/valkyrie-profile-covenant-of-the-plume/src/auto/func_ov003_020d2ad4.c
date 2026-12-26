/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef enum {
    PLANE_MAIN,
    PLANE_SUB
} Plane;

typedef struct Screen {
    /* 0x00 */ u8 unk_00[0xB0];
    /* 0xB0 */ u8 dirty[2];
} Screen;

typedef struct Layer {
    /* 0x00 */ u16 *map;
    /* 0x04 */ int unk_04;
    /* 0x08 */ u8 stride;
} Layer;

typedef struct Canvas {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ Layer layers[8];
    /* 0x6C */ Screen *screen;
    /* 0x70 */ Plane plane;
    /* 0x74 */ int x;
    /* 0x78 */ int y;
    /* 0x7C */ int pitch;
    /* 0x80 */ int unk_80;
    /* 0x84 */ u8 visible;
} Canvas;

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

typedef struct Face {
    /* 0x00 */ u8 unk_00[0x1A];
    /* 0x1A */ u8 dirty;
    /* 0x1B */ u8 unk_1B;
    /* 0x1C */ u8 visible;
    /* 0x1D */ u8 busy;
    /* 0x1E */ u8 unk_1E[0xA];
    /* 0x28 */ int unk_28;
    /* 0x2C */ u8 unk_2C[0x58];
    /* 0x84 */ void *image;
    /* 0x88 */ u8 unk_88[7];
    /* 0x8F */ u8 imageDirty;
} Face;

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

typedef struct Party {
    /* 0x00 */ u8 unk_00[0x44];
    /* 0x44 */ u8 members[4]; /* 1-based unit ids */
} Party;

typedef struct Status {
    /* 0x00 */ u8 unk_00[0x44];
    /* 0x44 */ int unk_44;
    /* 0x48 */ int unk_48;
    /* 0x4C */ u8 unk_4C[0xFD];
    /* 0x149 */ u8 font;
} Status;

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
    /* 0x24 */ u8 unk_24[5];
    /* 0x29 */ u8 digits;
    /* 0x2A */ u8 unk_2A[6];
    /* 0x30 */ int max;
} Pair;

typedef struct IconImage {
    /* 0x0 */ u16 image;
    /* 0x2 */ u8 palette;
} IconImage;

typedef struct Window {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ u8 flags;
    /* 0x18 */ Canvas *canvas;
    /* 0x1C */ u8 unk_1C[0x14];
    /* 0x30 */ int state;
    /* 0x34 */ int step;
    /* 0x38 */ u8 dirty;
    /* 0x39 */ u8 unk_39;
    /* 0x3A */ u8 visible;
    /* 0x3C */ Party *party;
    /* 0x40 */ Status *status;
    /* 0x44 */ int unk_44;
    /* 0x48 */ Part *unk_48;
    /* 0x4C */ Part *unk_4C;
    /* 0x50 */ Part *slots[4];
    /* 0x60 */ Icon *icons[13];
    /* 0x94 */ Label *label;
    /* 0x98 */ Part *exp;
    /* 0x9C */ Part *stats[6];
    /* 0xB4 */ Part *unk_B4;
    /* 0xB8 */ Part *unk_B8;
    /* 0xBC */ Part *levels[4];
    /* 0xCC */ Pair *hp;
    /* 0xD0 */ Part *unk_D0;
    /* 0xD4 */ Part *unk_D4;
    /* 0xD8 */ Part *unk_D8;
    /* 0xDC */ Part *gauge;
    /* 0xE0 */ Part *unk_E0[12];
    /* 0x110 */ Part *level;
    /* 0x114 */ Part *unk_114;
    /* 0x118 */ Banner *banner;
    /* 0x11C */ Face *faces[4];
    /* 0x12C */ u8 nextId;
    /* 0x12D */ u8 unitId;
    /* 0x12E */ u8 unk_12E[2];
    /* 0x130 */ u8 page;
} Window;

extern ExpRow data_020a1774[];
extern Unit data_020b8c08[];
extern Job data_020a15b4[];
extern u16 data_ov003_020d7a7e[];
extern IconImage data_ov003_020d7a90[];

extern int func_02000e44(int a, int b); /* 20.12 division */

static inline void Part_SetVisible(Part *part, int visible) {
    part->visible = visible;
    part->dirty   = 1;
}

static inline void Part_SetValue(Part *part, int value) {
    part->value = value;
    part->dirty = 1;
}

static inline void Banner_Hide(Banner *banner) {
    banner->unk_88  = 0;
    banner->unk_89  = 0;
    banner->unk_8C  = 1;
    banner->visible = 0;
    banner->dirty   = 1;
}

static inline void Face_SetImage(Face *face, void *image) {
    face->image      = image;
    face->imageDirty = 1;
}

static inline void Face_SetVisible(Face *face, int visible) {
    face->visible = visible;
    face->dirty   = 1;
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

static inline int Banner_IsIdle(Banner *banner) {
    return banner->busy == 0 && banner->unk_8C == 0 && banner->unk_84 == 0 && banner->unk_28 == 0;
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

static inline int Face_IsBusy(Face *face) {
    return face->busy != 0 || face->imageDirty != 0 || face->unk_28 != 0;
}

static inline int Window_IsBusy(Window *self) {
    int i;
    int busy = 0;

    for (i = 0; i < 4; i++) {
        if (Face_IsBusy(self->faces[i])) {
            busy = 1;
            break;
        }
    }
    return busy;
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
    const IconImage *p = &data_ov003_020d7a90[effect];
    Icon_SetImage2(icon, p->image, p->palette);
}

static inline void Pair_SetVisible(Pair *pair, int visible) {
    pair->visible = visible;
    pair->dirty   = 1;
}

static inline void Pair_Set(Pair *pair, int value, int max) {
    int digits;

    if (max <= 999) {
        digits = 3;
    } else if (max <= 9999) {
        digits = 4;
    } else if (max <= 99999) {
        digits = 5;
    } else {
        digits = 6;
    }
    pair->digits = digits;
    pair->value  = value;
    pair->dirty  = 1;
    pair->max    = max;
}

static inline int Unit_GetStat(Unit *unit, int kind) {
    int value;

    switch (kind) {
        case 0:
            value = unit->stats[0][2];
            break;
        case 1:
            value = unit->stats[1][2];
            break;
        case 2:
            value = unit->stats[2][2];
            break;
        case 3:
            value = unit->stats[3][2];
            break;
        case 4:
            value = unit->stats[4][2];
            break;
        case 5:
            value = unit->stats[5][2];
            break;
    }
    return value;
}

void func_ov003_020d2ad4(Window *self) {
    Unit *unit;
    int m;
    Part *part;
    int i;
    Pair *pair;
    int n;
    Label *label;
    Icon *icon;
    int hp;
    int k;
    int exp;
    Part *gauge;
    u8 id;

    while (1) {
        switch (self->step) {
            case 0:
                if (self->page == 3 && self->nextId == self->unitId) {
                    self->step = 2;
                    break;
                }
                self->unitId = self->nextId;
                for (i = 0; i < 4; i++) {
                    Face *face = self->faces[i];
                    Face_SetImage(face, NULL);
                    Face_SetVisible(face, 0);
                }
                self->step++;
                return;
            case 1:
                if (Window_IsBusy(self)) {
                    return;
                }
                id = self->unitId;
                {
                    Banner *banner = self->banner;
                    if (id != 0) {
                        unit = GetUnit(id);
                        Banner_Show(banner, unit->kind, unit->unk_105);
                    } else {
                        Banner_Hide(banner);
                    }
                }
                self->step++;
                return;
            case 2:
                Part_SetVisible(self->unk_48, 1);
                Part_SetValue(self->unk_48, self->status->unk_48);
                Part_SetVisible(self->unk_4C, 1);
                Part_SetValue(self->unk_4C, self->status->unk_44);
                id = self->unitId;
                if (id != 0) {
                    unit = GetUnit(id);
                    icon = self->icons[0];
                    Icon_SetVisible(icon, 1);
                    Icon_SetImage(icon, data_ov003_020d7a7e[unit->icon]);
                    label = self->label;
                    Label_SetText(label, self->status->font, unit->job + 0x4D);
                    Label_SetVisible(label, 1);
                    Part_SetVisible(self->unk_D8, 1);
                    Part_SetVisible(self->unk_D0, 1);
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
                        Part_SetVisible(self->unk_114, 1);
                    }
                    hp = unit->hp;
                    Part_SetVisible(self->unk_D4, 1);
                    pair = self->hp;
                    Pair_SetVisible(pair, 1);
                    Pair_Set(pair, hp, hp);
                    for (i = 0; i < 6; i++) {
                        int value = Unit_GetStat(unit, i);
                        part      = self->stats[i];
                        Part_SetVisible(part, 1);
                        Part_SetValue(part, value);
                    }
                    part = self->unk_B4;
                    Part_SetVisible(part, 1);
                    Part_SetValue(part, unit->unk_0F3);
                    part = self->unk_B8;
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
                } else {
                    Label_SetVisible(self->label, 0);
                }
                self->page  = 3;
                self->state = 0;
                return;
            default:
                return;
        }
    }
}
