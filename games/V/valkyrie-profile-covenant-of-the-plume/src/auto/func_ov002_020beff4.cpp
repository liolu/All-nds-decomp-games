/* compiler: 2.0/sp2p2 */
/* thunkobj: keep func_ov002_020beff4 */
#include "m2c.h"

typedef unsigned long size_t;

extern "C" {
void *func_0204e330(size_t);
void func_ov002_020be78c(void *self);
}

inline void *operator new(size_t size) {
    return func_0204e330(size);
}

void operator delete(void *) throw(); /* func_0204e410 */

struct Panel {
    s32 unk_00[0x13];

    Panel() {
        func_ov002_020be78c(this);
    }
    ~Panel();
};

struct Anim {
    virtual void Func0();
    virtual void Func1();
    virtual void Func2();
    virtual void Func3();
    virtual void Play(s32 id);
};

struct Resource {
    virtual void Func0();
    virtual void Load();
};

typedef struct {
    u8 unk_00[0x1C];
    u16 hidden;
    u8 unk_1E[6];
    Anim *anim;
    u8 unk_28[0x18];
    s32 x;
    s32 y;
    u8 unk_48[0x17];
    u8 unk_5F;
} Icon;

typedef struct {
    u8 unk_00[0x20];
    Icon *model;
    u8 unk_24[0x148];
    u16 flags;
    u8 unk_16E[0x4A];
    s32 height;
    s32 unk_1BC;
    s32 unk_1C0;
    s32 unk_1C4;
} Unit;

typedef struct {
    u8 unk_00[4];
    u8 id;
    u8 unk_05[0xB];
    Unit *unit;
    u8 unk_14[0x6C];
} Slot;

typedef struct {
    u8 unk_00[0xD3];
    u8 target;
} Camera;

typedef struct {
    u8 unk_00[0x1C];
    u8 unk_1C;
} Cursor;

typedef struct {
    u8 unk_00[0x28];
    void *table;
    u8 unk_2C[4];
    Camera *camera;
    u8 unk_34[0xC];
    void *window;
    void *map;
    void *unk_48;
    Cursor *cursor;
    u8 unk_50[4];
    void *sounds;
    u8 unk_58[0x64];
    u8 unk_BC;
    u8 unk_BD[0x53];
    Unit *units[0x57];
    u8 unk_26C;
    u8 countA;
    u8 countB;
    u8 unk_26F[0x25];
    Slot slotsA[5];
    Slot slotsB[12];
} Battle;

typedef struct {
    s32 unk_00[0x298];
    Battle *battle;
} Game;

typedef struct {
    u16 unk_00[4];
    u16 unk_08;
} Pad;

typedef struct {
    s32 data;
    s32 unk_04;
} Text;

typedef struct {
    void *vtable;
    u8 done;
    u8 state;
    u8 active;
    u8 unk_07;
    u16 delay;
    u16 unk_0A;
    s32 kind;
    Icon *icons[3];
    s32 unk_1C[2];
    Panel *panel;
    Resource *resource;
    u8 target;
    u8 cursor;
    u8 unk_2E[0x32];
    u8 count;
    u8 visible;
    u8 list[6];
    u16 timer;
    u16 keys;
} Menu;

extern "C" {
extern Game data_020bcc00;
extern Battle *data_020bd660;
extern u16 data_020bd606;
extern u16 data_020bd60a;
extern Pad data_020bd600;
extern u8 data_ov002_020f0734[];
extern u8 data_ov002_020f0714[];
extern Text data_ov002_020f2a0c[];
extern Text data_ov002_020f2a10[];
extern const s16 data_ov002_020ef8b6[][4];
extern const s16 data_ov002_020ef8b8[][4];
extern const s16 data_ov002_020ef8ba[][4];
extern const s16 data_ov002_020ef8bc[][4];

void func_ov002_020be864(Panel *panel, s32 kind, Resource *resource);
void func_ov002_020bea18(Panel *panel, s32 arg1);
s32 func_ov002_020bfa8c(Menu *self);
s32 func_ov002_020bfc04(Menu *self, s32 count, u8 *list);
s32 func_ov002_020c44fc(Battle *self, s32 index);
void func_ov002_020c6cdc(Battle *self, u8 index);
s32 func_ov002_020cd160(Battle *self);
s32 func_ov002_020cd61c(Battle *self);
void func_ov002_020cff34(Unit *unit, s32 id);
Resource *func_ov002_020d9a2c(void *table, u8 *arg1, u8 *arg2, s32 arg3);
s32 func_ov002_020e6fd4(void *window);
void func_ov002_020e7004(void *window, s32 text, s32 arg2);
void func_ov002_020e70e8(void *window);
void func_ov002_020e7864(void *window, s32 active);
void func_ov002_020e8514(void *map);
void func_ov002_020e85c4(void *map, s32 arg1);
void func_ov002_020e9fbc(void *sounds, s32 sound, s32 arg);
s32 func_ov002_020eb750(void *status);

static inline u16 *Pad_GetRepeat(void) {
    u16 *repeat = &data_020bd60a;
    return repeat;
}

static inline Battle **Battle_GetInstance(void) {
    Battle **battle = &data_020bd660;
    return battle;
}

static inline void Icon_SetPos(Icon *icon, s32 x, s32 y) {
    icon->unk_5F &= ~4;
    icon->x = x;
    icon->y = y;
}

static inline void Menu_UpdateTarget(Menu *self) {
    if (self->target != 0) {
        Unit *unit = data_020bcc00.battle->units[self->target - 1];

        if (unit != 0) {
            Icon_SetPos(self->icons[0], unit->model->x, unit->model->y - unit->height);
            self->icons[0]->hidden = 0;
        }
    } else {
        self->icons[0]->hidden = 1;
    }
}

static inline void Menu_SetHidden(Menu *self, s32 hidden) {
    int i;

    for (i = 1; i < 3; i++) {
        self->icons[i]->hidden = hidden;
    }
}

static inline void Menu_Close(Menu *self) {
    self->active = 0;
    self->done   = 1;
    self->state  = 4;
}

static inline s32 Unit_IsDead(Unit *unit) {
    return unit->flags & 0x80 ? 1 : 0;
}

static inline void Menu_FindTargets(Menu *self, Battle **mgr) {
    int i;

    self->count = 0;
    for (i = 0; i < (*mgr)->countB; i++) {
        if (Unit_IsDead((*mgr)->slotsB[i].unit) == 0 && func_ov002_020c44fc(*mgr, i) == 1) {
            self->list[self->count] = i;
            self->count++;
        }
    }
}

static inline int Battle_CountReady(Battle **mgr) {
    int i;
    int count = 0;

    for (i = 0; i < (*mgr)->countA; i++) {
        Unit *unit = (*mgr)->slotsA[i].unit;

        if (Unit_IsDead(unit) == 0 && func_ov002_020eb750(&unit->unk_1C4) == 0) {
            count++;
        }
    }
    return count;
}

void func_ov002_020beff4(Menu *self) {
    if (self->delay != 0) {
        self->delay--;
        if (self->visible == 1) {
            Menu_UpdateTarget(self);
        }
        return;
    }
    u16 *pad   = &data_020bd606;
    self->keys = *pad;
    switch (self->state) {
        case 0:
            break;
        case 1: {
            Battle **mgr = Battle_GetInstance();
            if (func_ov002_020cd61c(*mgr) != 0) {
                break;
            }
            if (func_ov002_020cd160(*mgr) == 1) {
                self->state    = 8;
                self->resource = func_ov002_020d9a2c((*mgr)->table, data_ov002_020f0734, data_ov002_020f0714, 0);
                if (self->resource != 0) {
                    self->resource->Load();
                }
            } else {
                u8 index;

                self->panel    = new Panel;
                self->resource = func_ov002_020d9a2c((*mgr)->table, data_ov002_020f0734, data_ov002_020f0714, 0);
                func_ov002_020be864(self->panel, self->kind, self->resource);
                index = ((*mgr)->unk_BC > 5 ? 5 : (*mgr)->unk_BC) - 3;
                func_ov002_020e7004((*mgr)->window, data_ov002_020f2a0c[index].data, 6);
                func_ov002_020e7004((*mgr)->window, data_ov002_020f2a10[index].data, 7);
                if (self->kind == 2 || self->kind == 3) {
                    self->state = 6;
                } else {
                    self->state = 2;
                    func_ov002_020e70e8((*mgr)->window);
                }
            }
            break;
        }
        case 2: {
            Battle **mgr = Battle_GetInstance();
            if (func_ov002_020cd61c(*mgr) != 0) {
                break;
            }
            if (func_ov002_020e6fd4((*mgr)->window) != 0) {
                break;
            }
            Menu_FindTargets(self, mgr);
            if (self->count == 0) {
                self->target = 0;
                Menu_Close(self);
                break;
            }
            if (Battle_CountReady(mgr) != 0) {
                self->cursor = self->list[0];
                self->target = (*mgr)->slotsB[self->cursor].id;
                func_ov002_020cff34((*mgr)->slotsA[0].unit, self->target);
                Menu_SetHidden(self, 0);
                self->icons[1]->anim->Play(0x20);
                self->icons[2]->anim->Play(0x21);
                Icon_SetPos(self->icons[1], 0x88000, 0x8000);
                Icon_SetPos(self->icons[2], 0x88000, 0x8000);
                func_ov002_020c6cdc(*mgr, self->cursor);
                self->delay   = 0xF;
                self->state   = 3;
                self->visible = 1;
            } else {
                self->target = 0;
                Menu_Close(self);
            }
            break;
        }
        case 3: {
            s8 cursor   = self->cursor;
            u16 *repeat = Pad_GetRepeat();
            u16 keys    = *pad | *repeat;

            s32 changed;
            if (keys & 0x10) {
                cursor++;
            } else if (keys & 0x20) {
                cursor--;
            }
            if (cursor > self->count - 1) {
                cursor = 0;
            }
            if (cursor < 0) {
                cursor = self->count - 1;
            }
            u8 old = self->cursor;
            if (old != cursor) {
                u8 index;

                self->cursor             = cursor;
                index                    = self->list[cursor];
                Battle *const *const mgr = &data_020bd660;
                func_ov002_020c6cdc(*mgr, index);
                self->target = (*mgr)->slotsB[index].id;
                func_ov002_020cff34((*mgr)->slotsA[0].unit, self->target);
                (*mgr)->camera->target = self->target;
            }
            if (func_ov002_020bfa8c(self) == 1) {
                int i;

                for (i = 0; i < 3; i++) {
                    self->icons[i]->hidden = 1;
                }
                Menu_Close(self);
            } else {
                self->active = 1;
            }
            changed = 0;
            if (self->active == 1) {
                if ((*pad | *repeat) & 0x100) {
                    func_ov002_020e8514(data_020bcc00.battle->map);
                    changed = 1;
                } else if ((*pad | *repeat) & 0x200) {
                    func_ov002_020e8514(data_020bcc00.battle->map);
                    changed = 1;
                }
                if (changed == 1) {
                    func_ov002_020e9fbc(data_020bcc00.battle->sounds, 0, 0);
                }
            } else {
                func_ov002_020e85c4(data_020bcc00.battle->map, 0);
            }
            break;
        }
        case 4:
            self->visible = 0;
            break;
        case 5:
            break;
        case 6: {
            Battle **mgr = Battle_GetInstance();
            if (func_ov002_020e6fd4((*mgr)->window) != 0) {
                break;
            }
            Menu_FindTargets(self, mgr);
            if (self->count == 0) {
                self->target = 0;
                Menu_Close(self);
                break;
            }
            if (Battle_CountReady(mgr) != 0) {
                s8 index = func_ov002_020bfc04(self, self->count, self->list);

                func_ov002_020c6cdc(*mgr, (u8) index);
                self->list[0] = index;
                self->cursor  = 0;
                self->target  = (*mgr)->slotsB[index].id;
                func_ov002_020cff34((*mgr)->slotsA[0].unit, self->target);
                (*mgr)->camera->target = self->target;
                Menu_SetHidden(self, 0);
                self->icons[1]->anim->Play(0x1E);
                self->icons[2]->anim->Play(0x1F);
                Icon_SetPos(self->icons[1], 0, 0x8000);
                Icon_SetPos(self->icons[2], 0, 0x8000);
                self->delay   = 0x2D;
                self->state   = 7;
                self->visible = 1;
            } else {
                self->target = 0;
                Menu_Close(self);
            }
            break;
        }
        case 7:
            self->done    = 1;
            self->visible = 0;
            break;
        case 8: {
            s32 side;

            if (self->kind == 2 || self->kind == 3) {
                side = 1;
            } else {
                side = 0;
            }
            Menu_SetHidden(self, 0);
            self->icons[1]->anim->Play(data_ov002_020ef8ba[side][0]);
            self->icons[2]->anim->Play(data_ov002_020ef8bc[side][0]);
            Icon_SetPos(self->icons[1], (data_ov002_020ef8b6[side][0] << 12), (data_ov002_020ef8b8[side][0] << 12));
            Icon_SetPos(self->icons[2], (data_ov002_020ef8b6[side][0] << 12), (data_ov002_020ef8b8[side][0] << 12));
            self->target  = data_020bcc00.battle->slotsB[0].id;
            self->active  = 0;
            self->visible = 1;
            self->delay   = 0xF;
            self->timer   = 0x78;
            self->state   = 9;
            break;
        }
        case 9:
            if (self->timer == 0) {
                self->done    = 1;
                self->visible = 0;
            } else if ((u16) (*pad | data_020bd600.unk_08) & 0xC03) {
                self->timer = 0;
            } else {
                self->timer--;
            }
            break;
    }
    if (self->visible == 1) {
        Battle **mgr = Battle_GetInstance();

        func_ov002_020e7864((*mgr)->window, self->active);
        (*mgr)->cursor->unk_1C = self->active == 1 ? 1 : 0;
    } else {
        Menu_SetHidden(self, 1);
    }
    Menu_UpdateTarget(self);
    if (self->panel != 0) {
        func_ov002_020bea18(self->panel, 0);
    }
}
}
