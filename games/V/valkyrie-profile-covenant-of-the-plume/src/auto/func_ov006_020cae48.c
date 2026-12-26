/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Vec3 {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct Cell {
    s32 height;
    int unk_4[3];
} Cell;

typedef struct Model {
    /* 0x00 */ u8 unk_00[0x7C];
    /* 0x7C */ Vec3 pos;
} Model;

typedef struct Stat {
    /* 0x000 */ u32 flags;
    /* 0x004 */ u8 unk_04[0x10];
    /* 0x014 */ s32 maxHp;
    /* 0x018 */ s32 hp;
    /* 0x01C */ u8 unk_1C[0x4A];
    /* 0x066 */ u16 state;
    /* 0x068 */ u8 unk_68[0xE];
    /* 0x076 */ u16 job;
    /* 0x078 */ u8 unk_78[0x41];
    /* 0x0B9 */ s8 ranks[0x21];
    /* 0x0DA */ u8 unk_DA[0x31];
    /* 0x10B */ u8 height;
    /* 0x10C */ u8 unk_10C[2];
    /* 0x10E */ u8 unk_10E;
    /* 0x10F */ u8 unk_10F[3];
    /* 0x112 */ u8 side;
    /* 0x113 */ u8 unk_113[3];
    /* 0x116 */ u8 x;
    /* 0x117 */ u8 y;
} Stat;

typedef struct Unit {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ Model *model;
    /* 0x24 */ u8 unk_24[0x20];
    /* 0x44 */ Stat *stat;
    /* 0x48 */ u8 unk_48[0x70];
    /* 0xB8 */ int state;
    /* 0xBC */ int step;
} Unit;

typedef struct Info {
    u8 unk_000[0x2CF];
    u8 cur;
    u8 max;
} Info;

typedef struct Field {
    /* 0x000 */ u8 unk_00[0x3C];
    /* 0x03C */ Unit *units[32];
    /* 0x0BC */ Info *info;
    /* 0x0C0 */ u8 unk_C0[0x74];
    /* 0x134 */ Cell *cells;
    /* 0x138 */ u8 unk_138[4];
    /* 0x13C */ int width;
    /* 0x140 */ u8 unk_140[0x236];
    /* 0x376 */ u8 current;
    /* 0x378 */ Unit *target;
} Field;

/* Skill bonus: two of them for each job. */
typedef struct SkillData {
    u32 unk_0 : 1;
    u32 kind : 4;
    u32 unk_5 : 12;
    u32 rank : 4;
} SkillData;

static inline Unit *Field_GetUnit(Field *self, u8 id) {
    if (id == 0) {
        return NULL;
    }
    return self->units[id - 1];
}

typedef struct Vec4 {
    Vec3 v;
    s32 w;
} Vec4;

typedef struct Party {
    /* 0x00 */ u8 unk_00[0xC];
    /* 0x0C */ s32 exp;
    /* 0x10 */ s32 total;
} Party;

typedef struct View {
    /* 0x00 */ u8 unk_00[0x4C];
    /* 0x4C */ s32 scale;
} View;

typedef struct Popup {
    u8 unk_00[0x50];
} Popup;

typedef struct Screen {
    int unk_00;
    void *camera;
} Screen;

typedef struct Scene {
    /* 0x000 */ u8 unk_00[0x24];
    /* 0x024 */ Party *party;
    /* 0x028 */ Field *field;
    /* 0x02C */ View *view;
    /* 0x030 */ u8 unk_30[0xC8];
    /* 0x0F8 */ int popups;
    /* 0x0FC */ u8 unk_FC[8];
    /* 0x104 */ s32 total;
    /* 0x108 */ s32 speed;
} Scene;

extern Screen *data_020b8ba0;
extern void *data_020b8260;

void func_0206a3dc(Stat *stat, int mask);
void func_020693d4(Stat *stat, int a);
s32 func_02000fd0(s32 a, s32 b);
void func_0205ba78(void *camera, Vec4 *pos, int a);
void *func_0204e330(u32 size);
void func_ov006_020d3044(Popup *popup);
void func_ov006_020d3144(Popup *popup, int x, int y, int value, int kind);
void func_0204ffe4(void *list, void *object);

static inline void Stat_SetHp(Stat *stat, s32 hp) {
    if (hp < 0) {
        hp = 0;
    } else if (stat->side == 1) {
        if (hp > 99999) {
            hp = 99999;
        }
    } else if (hp > 999999) {
        hp = 999999;
    }
    stat->hp = hp;
}

static inline Popup *Popup_New(void) {
    Popup *popup = func_0204e330(sizeof(Popup));
    if (popup != NULL) {
        func_ov006_020d3044(popup);
    }
    return popup;
}

static inline void Popup_Add(int x, int y, s32 heal) {
    int px       = x >> 12;
    int py       = y >> 12;
    Popup *popup = Popup_New();
    func_ov006_020d3144(popup, px, py, heal, 0);
    func_0204ffe4(data_020b8260, popup);
}

static inline void Scene_ShowHeal(Scene *self, Unit *unit, s32 heal) {
    Vec4 pos;
    Model *model = unit->model;

    pos.v.x = model->pos.x;
    pos.v.y = model->pos.y;
    pos.v.z = model->pos.z;
    pos.w   = 0x1000;
    func_0205ba78(data_020b8ba0->camera, &pos, 0);
    {
        Popup *popup;
        int y;
        int x;
        Stat *stat = unit->stat;
        x          = pos.v.x >> 12;
        y          = (pos.v.y - self->view->scale * stat->height) >> 12;
        popup      = Popup_New();
        func_ov006_020d3144(popup, x, y, heal, 0);
        func_0204ffe4(data_020b8260, popup);
    }
    self->popups++;
}

void func_ov006_020cae48(Scene *self) {
    int i;
    s32 exp;

    for (i = 1; i <= 4; i++) {
        Unit *unit = Field_GetUnit(self->field, i);
        if (unit != NULL && !(unit->stat->state & 1)) {
            Stat *stat = Field_GetUnit(self->field, i)->stat;
            s32 limit;
            Stat *target;
            s32 hp;
            s32 heal;
            s32 max;
            func_0206a3dc(stat, 0x1FE);
            func_020693d4(stat, 0);
            target = Field_GetUnit(self->field, i)->stat;
            max    = target->maxHp;
            hp     = target->hp;
            limit  = max - hp;
            heal   = func_02000fd0(max * 100, 100);
            if (heal > limit) {
                heal = limit;
            }
            if (target->state & 8) {
                heal = 0;
            }
            Stat_SetHp(target, hp + heal);
            Scene_ShowHeal(self, Field_GetUnit(self->field, i), heal);
        }
    }
    exp = self->party->exp;
    if (exp > 0) {
        s32 total = exp + self->party->total;
        s32 speed;
        if (total > 0x3E7000) {
            total = 0x3E7000;
        }
        self->total = total;
        speed       = exp >> 6;
        if (speed < 0x800) {
            speed = 0x800;
        }
        self->speed = speed;
    } else {
        self->speed = 0;
        self->total = 0;
    }
}
