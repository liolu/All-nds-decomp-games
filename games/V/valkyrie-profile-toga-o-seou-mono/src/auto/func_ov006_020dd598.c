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
    /* 0x24 */ u16 tile;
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
    /* 0x88 */ u8 unk_88[2];
    /* 0x8A */ u8 shown;
    /* 0x8B */ u8 shownDirty;
} Face;

typedef struct Battle {
    /* 0x000 */ u8 unk_00[0xF8];
    /* 0x0F8 */ int unk_F8;
    /* 0x0FC */ int unk_FC;
    /* 0x100 */ u8 unk_100[0x24];
    /* 0x124 */ void *faces[4];
    /* 0x134 */ u8 unk_134[0x2ED];
    /* 0x421 */ u8 unk_421;
} Battle;

typedef struct Window {
    /* 0x000 */ u8 unk_00[0x18];
    /* 0x018 */ Canvas *canvas;
    /* 0x01C */ u8 unk_1C[0x14];
    /* 0x030 */ int state;
    /* 0x034 */ int step;
    /* 0x038 */ int unk_38;
    /* 0x03C */ Battle *battle;
    /* 0x040 */ int unk_40;
    /* 0x044 */ Part *unk_44;
    /* 0x048 */ Part *unk_48;
    /* 0x04C */ Part *unk_4C[4];
    /* 0x05C */ int unk_5C[2];
    /* 0x064 */ Part *classes[4];
    /* 0x074 */ u8 unk_74[0x54];
    /* 0x0C8 */ Part *unk_C8;
    /* 0x0CC */ Part *unk_CC;
    /* 0x0D0 */ u8 unk_D0[0x24];
    /* 0x0F4 */ Part *levels[4];
    /* 0x104 */ u8 unk_104[0x14];
    /* 0x118 */ Part *hpGauges[4];
    /* 0x128 */ Part *unk_128[4];
    /* 0x138 */ Part *expGauges[4];
    /* 0x148 */ int unk_148[3];
    /* 0x154 */ Part *unk_154;
    /* 0x158 */ Banner *banner;
    /* 0x15C */ Face *faces[4];
    /* 0x16C */ u8 unk_16C[0x164];
    /* 0x2D0 */ u8 page;
    /* 0x2D1 */ u8 unk_2D1;
} Window;

typedef struct Member {
    /* 0x000 */ u32 flags; /* bit 0 = present */
    /* 0x004 */ u8 unk_04[8];
    /* 0x00C */ int exp;
    /* 0x010 */ int unk_10;
    /* 0x014 */ int maxHp;
    /* 0x018 */ int hp;
    /* 0x01C */ u8 unk_1C[0x5A];
    /* 0x076 */ u16 classId; /* 1-based */
    /* 0x078 */ u8 unk_78[0x7E];
    /* 0x0F6 */ u8 unk_F6;
    /* 0x0F7 */ u8 unk_F7[0xD];
    /* 0x104 */ u8 level;
    /* 0x105 */ u8 unk_105[0xB];
    /* 0x110 */ u8 unk_110;
    /* 0x111 */ u8 unk_111[0x37];
} Member;

typedef struct ClassInfo {
    /* 0x0 */ int unk_0[3];
    /* 0xC */ u32 unk_C_0 : 13;
    /* 0xC */ u32 growth : 2;
    /* 0xC */ u32 unk_C_15 : 17;
} ClassInfo;

extern Member data_020bafe8[4];
extern u16 data_ov006_020edb5a[];
extern ClassInfo data_020a15b4[28];
extern int data_020a1774[][3]; /* from level 2 */

extern s32 func_02000e44(s32 a, s32 b);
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

static inline void Part_SetTile(Part *part, u16 tile) {
    part->tile  = tile;
    part->dirty = 1;
}

static inline void Banner_Hide(Banner *banner) {
    banner->unk_88  = 0;
    banner->unk_89  = 0;
    banner->unk_8C  = 1;
    banner->visible = 0;
    banner->dirty   = 1;
}

static inline int Banner_IsIdle(Banner *banner) {
    return banner->busy == 0 && banner->unk_8C == 0 && banner->unk_84 == 0 && banner->unk_28 == 0;
}

static inline void Face_SetImage(Face *face, void *image) {
    face->image      = image;
    face->shown      = 1;
    face->shownDirty = 1;
}

static inline void Face_SetVisible(Face *face, int visible) {
    face->visible = visible;
    face->dirty   = 1;
}

static inline void Part_ShowRatio(Part *part, int max, int value) {
    Part_SetVisible(part, 1);
    Part_SetValue(part, func_02000e44(value << 12, max << 12));
}

static inline Member *GetMember(u8 id) {
    return &data_020bafe8[id - 1];
}

static inline int Class_IsValid(u32 id) {
    return id >= 1 && id <= 28;
}

static inline u16 Class_Check(u16 id) {
    if (!Class_IsValid(id)) {
        return 0;
    }
    return id;
}

static inline int GetLevelExp(Member *member, int level) {
    int *row;
    u16 classId;
    int exp;

    if (level <= 1 || level > 99) {
        return 0;
    }
    classId = Class_Check(member->classId);
    if (classId == 0) {
        return 0;
    }
    row = data_020a1774[level - 2];
    switch (data_020a15b4[classId - 1].growth) {
        case 0:
            exp = row[0];
            break;
        case 1:
            exp = row[1];
            break;
        case 2:
            exp = row[2];
            break;
    }
    return exp;
}

static inline s32 Member_GetExpRatio(Member *member, int exp) {
    int level = member->level;
    s32 ratio = 0;
    int base;
    int next;

    if (level < 99) {
        base = GetLevelExp(member, level);
        if (exp >= base) {
            next = GetLevelExp(member, level + 1);
            if (exp < next) {
                ratio = func_02000e44((exp - base) << 12, (next - base) << 12);
            }
        }
    } else {
        ratio = 0x1000;
    }
    return ratio;
}

static inline void Part_ShowExp(Part *part, Member *member, int exp) {
    Part_SetVisible(part, 1);
    Part_SetValue(part, Member_GetExpRatio(member, exp));
}

void func_ov006_020dd598(Window *self) {
    int i;
    int j;
    Member *member;
    Part *part;

retry:
    switch (self->step) {
        case 0:
            if (self->page == 2) {
                self->step = 2;
                goto retry;
            }
            Banner_Hide(self->banner);
            self->step++;
            break;
        case 1:
            if (Banner_IsIdle(self->banner)) {
                for (i = 0; i < 4; i++) {
                    Face *face = self->faces[i];
                    Face_SetImage(face, self->battle->faces[i]);
                    Face_SetVisible(face, 1);
                }
                self->step++;
            }
            break;
        case 2:
            Canvas_ClearLayer(self->canvas, 6);
            Part_SetVisible(self->unk_44, 1);
            Part_SetValue(self->unk_44, self->battle->unk_FC);
            Part_SetVisible(self->unk_48, 1);
            Part_SetValue(self->unk_48, self->battle->unk_F8);
            part = self->unk_CC;
            Part_SetVisible(part, 1);
            Part_SetValue(part, self->battle->unk_421);
            Part_SetVisible(self->unk_C8, 0);
            for (j = 0; j < 4; j++) {
                member = GetMember(j + 1);
                if (member->flags & 1) {
                    part = self->classes[j];
                    Part_SetVisible(part, 1);
                    Part_SetTile(part, data_ov006_020edb5a[member->unk_110]);
                    part = self->levels[j];
                    Part_SetVisible(part, 1);
                    Part_SetValue(part, member->level);
                    Part_ShowRatio(self->hpGauges[j], member->maxHp, member->hp);
                    Part_ShowRatio(self->unk_128[j], 100, member->unk_F6);
                    Part_ShowExp(self->expGauges[j], member, member->exp);
                } else {
                    Part_SetVisible(self->unk_4C[j], 0);
                }
            }
            if (self->unk_2D1 != 0) {
                Part_SetVisible(self->unk_154, 1);
            }
            self->page  = 2;
            self->state = 0;
            break;
    }
}
