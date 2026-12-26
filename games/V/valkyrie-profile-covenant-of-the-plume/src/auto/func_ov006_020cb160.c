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
    /* 0x078 */ u8 unk_78[0x3B];
    /* 0x0B3 */ u8 turns[6];
    /* 0x0B9 */ u8 unk_B9[0x52];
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
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ u8 flag0 : 1;
    /* 0x18 */ s32 unk_18[2];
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
    /* 0x37C */ Stat *user;
} Field;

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
    /* 0x000 */ u8 unk_00[0x28];
    /* 0x028 */ Field *field;
    /* 0x02C */ View *view;
    /* 0x030 */ u8 unk_30[0xB8];
    /* 0x0E8 */ s32 timer;
    /* 0x0EC */ u8 unk_EC[0xC];
    /* 0x0F8 */ int popups;
    /* 0x0FC */ u8 unk_FC[0x14];
    /* 0x110 */ u32 effect;
} Scene;

extern Screen *data_020b8ba0;
extern void *data_020b8260;

void func_0206a3dc(Stat *stat, int mask);
void func_0206a420(Stat *stat, int kind, int rate, Stat *user);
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

static inline void Unit_SetState(Unit *unit, int state) {
    unit->state = state;
    unit->step  = 0;
}

void func_ov006_020cb160(Scene *self, u8 id) {
    Info *info;
    Unit *unit = Field_GetUnit(self->field, id);
    Stat *stat = unit->stat;

    switch (self->effect) {
        case 0:
            break;
        case 1: {
            Stat *target = Field_GetUnit(self->field, id)->stat;

            func_0206a3dc(target, 0x1FE);
            func_020693d4(target, 0);
            break;
        }
        case 2: {
            s32 limit;
            s32 heal;
            s32 max;
            Stat *target = Field_GetUnit(self->field, id)->stat;
            s32 hp;

            target = Field_GetUnit(self->field, id)->stat;
            max    = target->maxHp;
            hp     = target->hp;
            limit  = max - hp;
            heal   = func_02000fd0(max * 80, 100);
            if (heal > limit) {
                heal = limit;
            }
            if (target->state & 8) {
                heal = 0;
            }
            Stat_SetHp(target, hp + heal);
            Scene_ShowHeal(self, Field_GetUnit(self->field, id), heal);
            break;
        }
        case 3: {
            Stat *target = Field_GetUnit(self->field, id)->stat;
            s32 limit;
            s32 hp;
            s32 max;
            s32 heal;

            target = Field_GetUnit(self->field, id)->stat;
            max    = target->maxHp;
            hp     = target->hp;
            limit  = max - hp;
            heal   = func_02000fd0(max * 30, 100);
            if (heal > limit) {
                heal = limit;
            }
            if (target->state & 8) {
                heal = 0;
            }
            Stat_SetHp(target, hp + heal);
            Unit_SetState(unit, 5);
            unit->flag0 = 0;
            self->timer = 0x50;
            break;
        }
        case 4:
            if (!(stat->state & 8)) {
                stat->turns[0] = 5;
                func_020693d4(stat, 0);
            }
            break;
        case 5:
            if (!(stat->state & 8)) {
                stat->turns[1] = 5;
                func_020693d4(stat, 0);
            }
            break;
        case 6:
            if (!(stat->state & 8)) {
                stat->turns[2] = 5;
                func_020693d4(stat, 0);
            }
            break;
        case 7:
            if (!(stat->state & 8)) {
                stat->turns[3] = 2;
            }
            break;
        case 8:
            func_0206a420(stat, 4, 80, self->field->user);
            break;
        case 9:
            stat->turns[4] = 5;
            func_020693d4(stat, 0);
            break;
        case 10:
            stat->turns[5] = 5;
            func_020693d4(stat, 0);
            break;
        case 11:
            func_0206a420(stat, 8, 100, self->field->user);
            break;
    }
    info      = self->field->info;
    info->cur = info->max;
}
