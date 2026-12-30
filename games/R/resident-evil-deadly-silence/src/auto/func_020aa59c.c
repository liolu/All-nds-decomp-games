/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 frame;
    u8 model;
    u8 bone;
    s16 x;
    s16 y;
    s16 z;
    s16 unk_0a;
} Spawn;

typedef struct {
    s32 id;
    u8 frame;
} Hit;

typedef struct {
    u8 unk_00[0xA];
    u8 weapon;
    u8 unk_0b[0x25];
    Vec3 pos;
    u8 unk_3c[0x56];
    u8 mode;
    u8 step;
    u8 unk_94[0xE];
    u8 frame;
    u8 unk_a3[0xC8];
    u8 aim;
} Entity;

typedef struct {
    u8 unk_00;
    u8 ammo;
} Item;

typedef struct {
    u8 unk_00[4];
    u8 weapon;
    u8 unk_05[2];
    u8 owner;
    u8 unk_08[0xB4];
} Part;

typedef struct {
    u8 unk_0000[0x453C];
    Item *item;
    u8 unk_4540[0x7A0];
    Part parts[0x50];
} Game;

typedef struct {
    u8 unk_000[0x1D4];
    u8 flags;
    u8 unk_1d5[0x27];
    u32 unk_1fc : 21;
    u32 fired : 1;
    u32 empty : 1;
    u32 unk_1fc_23 : 9;
} World;

typedef struct {
    u8 unk_00[0x20];
    u16 buttons;
} System;

s32 func_020adcf8(s32, s32);
s32 func_020aa4a4(Entity *);
void func_020a81c4(Entity *);
void func_0209fc68(Entity *, s32, void *, void *);
void func_01ff8078(void *, void *, void *);
u8 func_020a9d58(void);
s32 func_02018204(s32, s32, s32, void *, Vec3 *, s32);
s32 func_02001404(s32);
void func_020ac2a4(s32);
s32 func_020ad9a8(void);
void func_020b81b8(s32, Vec3 *, s32);

extern const u8 data_02121ac0[];
extern const Hit data_02121acc[];
extern const Spawn data_02121b14[];
extern const Spawn data_02121b80[];
extern const Spawn data_02121c10[];
extern System data_0213ad98;
extern World data_0213bb18;
extern Game data_02143cc0;
extern s32 data_027e0000;
extern s32 data_027e0008;
extern Entity *data_027e000c;
extern s32 data_027e0018;
extern u8 data_027e003c[];
extern Vec3 data_027e0054;
extern u8 data_027e009c[];
extern u8 data_027e00bc[];
extern u8 data_027e0148[];

static inline void SetPos(s32 x, s32 y, s32 z) {
    data_027e0054.x = x;
    data_027e0054.y = y;
    data_027e0054.z = z;
}

void func_020aa59c(Entity *self) {
    s16 kind;
    s32 index;
    u8 last;

    if (func_020adcf8(1, 0x400) != 0 || func_020aa4a4(self) != 0) {
        self->step = 2;
    }
    if (self->frame == 2) {
        func_020a81c4(self);
    }
    func_0209fc68(data_027e000c, 7, data_027e0148, data_027e003c);
    func_01ff8078(data_027e0148, data_027e003c, data_027e009c);
    kind = self->weapon - 2;
    if (self->frame == data_02121b80[kind].frame) {
        if (data_02143cc0.item->ammo != 0xFF) {
            data_02143cc0.item->ammo--;
        }
        if (kind == 8) {
            index         = kind + (func_020a9d58() & 3);
            data_027e0000 = index;
            SetPos(data_02121b80[index].x, data_02121b80[index].y, data_02121b80[index].z);
            func_02018204(data_02121b80[index].model, data_02121b80[index].bone, 0, data_027e009c, &data_027e0054, 0);
        } else {
            SetPos(data_02121b80[kind].x, data_02121b80[kind].y, data_02121b80[kind].z);
            func_02018204(data_02121b80[kind].model, data_02121b80[kind].bone, 0, data_027e009c, &data_027e0054, 0);
            if (kind == 2) {
                SetPos(0x32, 0x2A8, 0);
                func_02018204(0x11, 3, 0, data_027e009c, &data_027e0054, 0);
            }
            if (kind == 3) {
                SetPos(0xA0, 0x2A8, 0);
                func_02018204(0x11, 0xB, 0, data_027e009c, &data_027e0054, 0);
            }
        }
    }
    if (self->frame == data_02121acc[kind].frame) {
        data_0213bb18.flags &= ~0x10;
        data_0213bb18.fired = 1;
        if (kind < 6 && func_02001404(data_02121acc[kind].id) == 0) {
            if (kind == 1 && (data_0213bb18.flags & 8)) {
                data_0213bb18.empty = 1;
            }
            if (kind <= 3) {
                data_0213bb18.flags &= ~8;
            }
        }
        func_020ac2a4(1);
    }
    if (self->frame == data_02121b14[kind].frame) {
        data_027e0054.x = data_02121b14[kind].x;
        data_027e0054.y = data_02121b14[kind].y + (1 - kind) * func_020ad9a8() * 300;
        data_027e0054.z = data_02121b14[kind].z;
        if (kind == 8) {
            data_027e0054.x = data_02121b14[kind].x;
            data_027e0054.y = data_02121b14[kind].y + func_020ad9a8() * 500;
            data_027e0054.z = data_02121b14[kind].z;
        } else if (kind == 0 || kind == 2) {
            if (self->aim & 0x20) {
                data_027e0054.y += 200;
            }
        }
        func_0209fc68(data_027e000c, 0, data_027e0148, data_027e003c);
        func_01ff8078(data_027e0148, data_027e003c, data_027e00bc);
        data_027e0018 = func_02018204(data_02121b14[kind].model, data_02121b14[kind].bone, kind == 8 ? 0 : 0x555,
                                      data_027e00bc, &data_027e0054, 0);
        if (kind == 8) {
            data_02143cc0.parts[data_027e0018].weapon = kind;
        } else {
            data_02143cc0.parts[data_027e0018].owner = kind;
        }
    }
    if (self->frame == data_02121c10[kind].frame) {
        if (kind == 8) {
            index         = kind + (func_020a9d58() & 3);
            data_027e0000 = index;
            SetPos(data_02121c10[index].x, data_02121c10[index].y, data_02121c10[index].z);
            data_027e0008 =
                func_02018204(data_02121c10[index].model, data_02121c10[index].bone, 0, data_027e009c, &data_027e0054, 0);
            data_02143cc0.parts[data_027e0008].weapon = kind;
        } else {
            SetPos(data_02121c10[kind].x, data_02121c10[kind].y, data_02121c10[kind].z);
            data_027e0000 =
                func_02018204(data_02121c10[kind].model, data_02121c10[kind].bone, 0, data_027e009c, &data_027e0054, 0);
            data_02143cc0.parts[data_027e0000].weapon = kind;
        }
    }
    if (kind == 1 && (self->frame == 7 || self->frame == 9) && func_02001404(data_02121acc[kind].id) != 0 &&
        data_0213bb18.empty) {
        data_0213bb18.flags |= 8;
        data_0213bb18.empty = 0;
    }
    last = data_02121ac0[kind];
    if (self->frame > last && !(data_0213ad98.buttons & 0x40)) {
        self->mode = 0x13;
        self->step = 0;
    }
    if (self->frame == 0x10 && kind == 1) {
        func_020b81b8(0xC, &self->pos, 0);
    }
    if (self->frame > last && kind == 1) {
        if (((self->aim & 0xA0) && !(data_0213ad98.buttons & 0x3000)) ||
            ((self->aim & 0x80) && !(data_0213ad98.buttons & 0x1000)) ||
            ((self->aim & 0x20) && !(data_0213ad98.buttons & 0x2000))) {
            self->mode = 0x13;
            self->step = 0;
            self->aim &= 0x1F;
            self->aim |= 0x40;
        }
    }
}
