/* compiler: 2.0/sp2p2 -Cpp_exceptions on */
/* thunkobj: keep func_ov008_020cf0ec */
#include "m2c.h"

struct Point {
    s32 x, y;
};

struct Sprite {
    u8 pad_00[0x40];
    /* 0x40 */ Point pos;
    u8 pad_48[0x5F - 0x48];
    /* 0x5F */ u8 flags;

    void setPos(const Point &p) {
        flags &= ~4;
        pos.x = p.x;
        pos.y = p.y;
    }
    void setPos(s32 x, s32 y) {
        flags &= ~4;
        pos.x = x;
        pos.y = y;
    }
};

struct SpriteFile {
    u16 file;
    u16 unk_02[7];
};

struct Entry {
    u8 pad_00[0x10];
    /* 0x10 */ u8 icons[4];
    u8 pad_14[0x25 - 0x14];
    /* 0x25 */ u8 row;
    u8 pad_26[0x2C - 0x26];
};

struct Loader;
struct SpriteList;

struct Manager {
    u8 pad_00[0x38];
    /* 0x38 */ SpriteList *sprites;
    /* 0x3C */ Loader *loader;
};

struct Gauge {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
    virtual void f4();
    virtual void f5();
    virtual void f6();
    virtual void f7();
    virtual void f8();
    virtual void f9();
    virtual void f10();
    virtual void f11();
    virtual void f12();
    virtual void f13();
    virtual void draw();
    /* 0x004 */ u8 pad_04[0x16 - 4];
    /* 0x016 */ u16 state;
    /* 0x018 */ s16 offset;
    /* 0x01A */ u8 index;
    /* 0x01B */ s8 timer;
    /* 0x01C */ s8 step;
    /* 0x020 */ f32 speed;
    /* 0x024 */ Sprite *icons[4];
    /* 0x034 */ Entry *entry;
    /* 0x038 */ u8 pad_38[0x855 - 0x38];
    /* 0x855 */ u8 ready;
    /* 0x856 */ u8 idle;
};

extern "C" {
extern Manager *data_020bd660;
extern SpriteFile data_ov008_020d26e0[];
extern Point data_ov008_020d39fc[];
void *func_ov008_020c65fc(SpriteList *sprites, u8 id);
Sprite *func_ov008_020c6544(SpriteList *sprites, u8 id);
void func_ov008_020c63b8(SpriteList *sprites, u8 kind, u8 id, s32 file);
void func_ov008_020c67f8(Loader *loader, s32 file, s32 kind);
s32 func_ov008_020c695c(Loader *loader, s32 file, s32 kind);
s32 func_ov008_020c69fc(Loader *loader, s32 file, s32 kind, s32 flag);
void func_ov008_020cf0ec(Gauge *self);
}

/* Moves the icons sideways, never further left than their final place. */
static inline void slide(Gauge *self) {
    u8 i;
    f32 v;
    Sprite *icon;
    v = self->speed;
    for (i = 0; i < 4; i++) {
        icon = self->icons[i];
        if (icon != 0) {
            icon->pos.x = (s32) ((f32) icon->pos.x + 4096.0f * v);
            if (icon->pos.x < data_ov008_020d39fc[i].x) {
                icon->pos.x = data_ov008_020d39fc[i].x;
            }
            self->icons[i]->setPos(icon->pos);
        }
    }
}

void func_ov008_020cf0ec(Gauge *self) {
    SpriteList *sprites;
    u8 id;
    u16 file;
    u8 kind;
    Loader *loader;
    Manager *const *manager;

    manager = &data_020bd660;
    id      = 0;
    kind    = 0;
    file    = 0;
    loader  = (*manager)->loader;

    if (self->state < 5) {
        if (self->index == 4) {
            self->ready = 1;
            return;
        }
        id      = self->entry->icons[self->index];
        sprites = (*manager)->sprites;
        kind    = id + 8;
        file    = data_ov008_020d26e0[kind].file;
    }
    switch (self->state) {
        case 0:
            break;
        case 1:
            if (id == 0) {
                self->index++;
                return;
            }
            if (func_ov008_020c65fc(sprites, id) != 0) {
                self->state = 3;
                return;
            }
            func_ov008_020c67f8(loader, file, 0);
            self->state = 2;
            break;
        case 2:
            if (func_ov008_020c695c(loader, file, 0) == 0) {
                return;
            }
            func_ov008_020c63b8(sprites, kind, id, func_ov008_020c69fc(loader, file, 0, 1));
            self->state++;
            break;
        case 3:
            self->icons[self->index] = func_ov008_020c6544(sprites, id);
            self->index++;
            self->state = 1;
            break;
        case 4:
            for (u8 i = 0; i < 4; i++) {
                s32 icon = self->entry->icons[i];
                if (icon != 0) {
                    self->icons[i] = func_ov008_020c6544((*manager)->sprites, icon);
                }
            }
            self->index = 4;
            self->ready = 1;
            break;
        case 5:
            for (u8 i = 0; i < 4; i++) {
                Sprite *icon = self->icons[i];
                if (icon != 0) {
                    icon->setPos(data_ov008_020d39fc[i].x + 0xFF000, data_ov008_020d39fc[self->entry->row].y);
                }
            }
            self->step  = -2;
            self->speed = -16.0f;
            slide(self);
            self->idle = 0;
            self->timer--;
            if (self->timer <= 0) {
                self->state = 7;
            }
            break;
        case 6:
            self->timer--;
            if (self->timer > 0) {
                return;
            }
            self->step  = 2;
            self->speed = 16.0f;
            slide(self);
            self->idle  = 0;
            self->state = 7;
            break;
        case 7:
            self->offset += self->step;
            if (self->offset > 0x20) {
                self->offset = 0x20;
                self->state++;
            } else if (self->offset < 0) {
                self->offset = 0;
                self->state++;
            }
            slide(self);
            self->draw();
            break;
        case 8:
            self->idle  = 1;
            self->state = 0;
            break;
    }
}
