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
    /* 0x1D */ u8 unk_1D[0x67];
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
} Icon;

typedef struct Unit {
    /* 0x000 */ u8 unk_000[0xC];
    /* 0x00C */ int exp;
    /* 0x010 */ u8 unk_010[0x66];
    /* 0x076 */ u16 job;
    /* 0x078 */ u8 unk_078[0x8C];
    /* 0x104 */ u8 level;
    /* 0x105 */ u8 unk_105[0xB];
    /* 0x110 */ u8 icon;
    /* 0x114 */ u8 unk_114[0x34];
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
    /* 0x00 */ u8 unk_00[0x4C];
    /* 0x4C */ int unk_4C;
    /* 0x50 */ int unk_50;
    /* 0x54 */ u8 unk_54[0x1C];
    /* 0x70 */ void *faces[1]; /* by unit id - 1 */
} Status;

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
    /* 0x60 */ int unk_60;
    /* 0x64 */ Icon *icons[4];
    /* 0x74 */ u8 unk_74[0x20];
    /* 0x94 */ Part *unk_94;
    /* 0x98 */ u8 unk_98[0x24];
    /* 0xBC */ Part *levels[4];
    /* 0xCC */ u8 unk_CC[0x14];
    /* 0xE0 */ Part *unk_E0[4];
    /* 0xF0 */ Part *unk_F0[4];
    /* 0x100 */ Part *gauges[4];
    /* 0x110 */ u8 unk_110[8];
    /* 0x118 */ Banner *banner;
    /* 0x11C */ Face *faces[4];
    /* 0x12C */ u8 unk_12C[4];
    /* 0x130 */ u8 page;
} Window;

extern ExpRow data_020a1774[];
extern Unit data_020b8c08[];
extern Job data_020a15b4[];
extern u16 data_ov003_020d7a7e[];

extern int func_02000e44(int a, int b); /* 20.12 division */
extern void func_0207b5f0(Layer *layer);

static inline void Screen_SetDirty(Screen *screen, Plane plane) {
    screen->dirty[plane] = 1;
}

static inline void Canvas_ClearLayer(Canvas *canvas, int layer) {
    func_0207b5f0(&canvas->layers[layer]);
    Screen_SetDirty(canvas->screen, canvas->plane);
}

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

static inline void *Window_GetFace(Window *self, u8 id) {
    if (id == 0) {
        return NULL;
    }
    return self->status->faces[id - 1];
}

static inline Unit *GetUnit(u8 id) {
    return &data_020b8c08[id - 1];
}

void func_ov003_020d2730(Window *self) {
    int i;
    int j;
    Part *gauge;
    int id;
    Part *level;
    int exp;
    Unit *unit;
    Icon *icon;

    switch (self->step) {
        case 0:
            Banner_Hide(self->banner);
            self->step++;
            break;
        case 1:
            if (Banner_IsIdle(self->banner)) {
                for (i = 0; i < 4; i++) {
                    Face *face = self->faces[i];
                    int member = self->party->members[i];
                    void *image;
                    if (member != 0) {
                        image = self->status->faces[member - 1];
                    } else {
                        image = NULL;
                    }
                    Face_SetImage(face, image);
                    Face_SetVisible(face, 1);
                }
                self->step++;
            }
            break;
        case 2:
            Canvas_ClearLayer(self->canvas, 6);
            Part_SetVisible(self->unk_48, 1);
            Part_SetValue(self->unk_48, self->status->unk_50);
            Part_SetVisible(self->unk_4C, 1);
            Part_SetValue(self->unk_4C, self->status->unk_4C);
            Part_SetVisible(self->unk_94, 0);
            for (j = 0; j < 4; j++) {
                id = self->party->members[j];
                if (id != 0) {
                    unit = GetUnit(id);
                    icon = self->icons[j];
                    Icon_SetVisible(icon, 1);
                    Icon_SetImage(icon, data_ov003_020d7a7e[unit->icon]);
                    level = self->levels[j];
                    Part_SetVisible(level, 1);
                    Part_SetValue(level, unit->level);
                    Part_SetVisible(self->unk_E0[j], 1);
                    Part_SetVisible(self->unk_F0[j], 1);
                    gauge = self->gauges[j];
                    exp   = unit->exp;
                    Part_SetVisible(gauge, 1);
                    Part_SetValue(gauge, Unit_GetExpRate(unit, unit->level, exp));
                } else {
                    Part_SetVisible(self->slots[j], 0);
                }
            }
            self->page  = 2;
            self->state = 0;
            break;
    }
}
