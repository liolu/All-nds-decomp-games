/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 w;
} Vec4;

typedef struct {
    u8 unk_00[0x14];
    s32 maxHp;
    s32 hp;
    u8 unk_1C[0xEF];
    u8 unk_10B;
    u8 unk_10C[6];
    u8 kind;
    u8 unk_113[3];
    u8 x;
    u8 y;
} Stat;

typedef struct {
    u8 unk_00[0x7C];
    Vec3 pos;
} Model;

typedef struct {
    u8 unk_00[0x20];
    Model *model;
    u8 unk_24[0x20];
    Stat *stat;
    u8 unk_48[0x287];
    u8 unk_2CF;
    u8 unk_2D0;
} Unit;

typedef struct {
    u8 unk_00[0x3C];
    Unit *units[32];
    Unit *unk_BC;
} Field;

typedef struct {
    u8 unk_00[0x4C];
    s32 unk_4C;
    u8 unk_50[0x24];
    s32 unk_74;
} Camera;

typedef struct {
    u8 unk_00[0xFC];
    s32 unk_FC;
    u8 unk_100[0xC];
    u16 unk_10C;
    u8 unk_10E[2];
    u8 unk_110;
    u8 unk_111;
    u8 unk_112;
    u8 unk_113;
    u8 unk_114;
    u8 unk_115;
} Fade;

typedef struct {
    u8 unk_00[0x98C];
    Fade *fade;
} System;

typedef struct {
    u8 unk_00[4];
    void *unk_04;
} Render;

typedef struct {
    u8 unk_00[0x50];
} Popup;

typedef struct {
    u8 unk_00[0x14];
    u8 flags;
    u8 unk_15[3];
    s32 unk_18;
    s32 step;
    u8 unk_20[8];
    Field *field;
    Camera *camera;
    u8 unk_30[0xB8];
    s32 timer;
    s32 frames;
    u8 unk_F0[8];
    s32 started;
    u8 unk_FC[4];
    s32 finished;
    u8 unk_104[0x1E];
    u8 unk_122;
    u8 unitId;
    Unit *unit;
    Stat *stat;
    u8 x;
    u8 y;
    Vec3 pos;
} Task;

extern int func_02000fd0(int a, int b);
extern void *func_0204e330(int size);
extern void func_0204ffe4(void *list, void *object);
extern void func_0205ba78(void *camera, Vec4 *pos, int arg2);
extern void func_02067800(int id, int arg1);
extern void func_ov006_020d3048(Popup *popup);
extern void func_ov006_020d3148(Popup *popup, int x, int y, int value, int arg4);
extern void *data_020b8260;
extern Render *data_020b8ba0;
extern System *data_020be12c;

static inline Unit *Field_GetUnit(Field *field, u8 id) {
    if (id == 0) {
        return NULL;
    }
    return field->units[id - 1];
}

static inline void Stat_SetHp(Stat *stat, int hp) {
    if (hp < 0) {
        hp = 0;
    } else if (stat->kind == 1) {
        if (hp > 99999) {
            hp = 99999;
        }
    } else {
        if (hp > 999999) {
            hp = 999999;
        }
    }
    stat->hp = hp;
}

static inline void Fade_Start(Fade *fade, u8 a, u8 b, u8 c, int d) {
    fade->unk_110 = a;
    fade->unk_111 = b;
    fade->unk_112 = c;
    fade->unk_FC  = d;
    fade->unk_10C = 0x10;
    fade->unk_115 = 1;
}

static inline int Fade_IsBusy(Fade *fade) {
    return fade->unk_115 != 0 || fade->unk_114 != 0;
}

void func_ov006_020cfddc(Task *self) {
    switch (self->step) {
        case 0: {
            Unit *unit;
            Stat *stat;
            Model *model;

            self->unitId = self->unk_122;
            unit         = Field_GetUnit(self->field, self->unitId);
            self->unit   = unit;
            stat         = unit->stat;
            self->stat   = stat;
            self->x      = stat->x;
            self->y      = stat->y;
            model        = unit->model;
            self->pos.x  = model->pos.x;
            self->pos.y  = model->pos.y;
            self->pos.z  = model->pos.z;
            self->timer  = 30;
            self->step++;
            return;
        }
        case 1:
            self->timer -= self->frames;
            if (self->timer > 0) {
                return;
            }
            Fade_Start(data_020be12c->fade, 0x10, 4, 0, 0x400);
            self->step++;
            return;
        case 2: {
            Unit *unit;
            Vec4 pos;
            int limit;
            int x;
            u8 id;
            int damage;
            int y;
            int hp;
            Stat *stat;
            Popup *popup;
            Model *model;

            if (Fade_IsBusy(data_020be12c->fade)) {
                return;
            }
            id     = self->unitId;
            stat   = Field_GetUnit(self->field, id)->stat;
            hp     = stat->hp;
            limit  = hp - 1;
            damage = func_02000fd0(stat->maxHp * 5, 100);
            if (damage > limit) {
                damage = limit;
            }
            Stat_SetHp(stat, hp - damage);
            unit  = Field_GetUnit(self->field, id);
            model = unit->model;
            pos.x = model->pos.x;
            pos.y = model->pos.y;
            pos.z = model->pos.z;
            pos.w = 0x1000;
            func_0205ba78(data_020b8ba0->unk_04, &pos, 0);
            x     = pos.x >> 12;
            y     = (pos.y - self->camera->unk_4C * unit->stat->unk_10B) >> 12;
            popup = func_0204e330(0x50);
            if (popup != NULL) {
                func_ov006_020d3048(popup);
            }
            func_ov006_020d3148(popup, x, y, damage, 1);
            func_0204ffe4(data_020b8260, popup);
            self->started++;
            self->field->unk_BC->unk_2CF = self->field->unk_BC->unk_2D0;
            if (self->camera->unk_74 < 0x200) {
                self->camera->unk_74 = 0x200;
            }
            func_02067800(8, 0);
            self->step++;
            return;
        }
        case 3:
            Fade_Start(data_020be12c->fade, 0x10, 4, 0, 0);
            self->step++;
            return;
        case 4:
            if (Fade_IsBusy(data_020be12c->fade)) {
                return;
            }
            if (self->finished < self->started) {
                return;
            }
            self->unk_18 = 0;
            self->flags |= 1;
            return;
    }
}
