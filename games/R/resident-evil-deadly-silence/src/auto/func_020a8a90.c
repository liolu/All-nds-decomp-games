/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;
typedef struct {
    s32 x, y, z, w;
} Vec4;
typedef struct {
    u8 frames[2][3][2];
} FrameTable;
typedef struct {
    u8 unk_00[8];
    u8 flags;
    u8 unk_09[0x27];
    Vec3 pos;
    u8 pad3c[0x56];
    u8 mode;
    u8 step;
    u8 pad94[2];
    u8 f96;
    u8 pad97;
    u8 f98;
    u8 pad99[8];
    u8 motion;
    u8 frame;
    u8 fa3;
    u8 pada4[2];
    u16 fa6;
    u8 pada8[0xC3];
    u8 f16b;
} Entity;
typedef struct {
    u8 unk_00[0x1F2C];
    Entity *effect;
} Loader;
typedef struct {
    s32 unk_00[4];
    s32 *anim;
} Model;
typedef struct {
    u8 unk_00[0xF44];
    Model *model;
} Game;
typedef struct {
    u8 unk_00[0x48];
    s32 flags;
} System;
typedef struct {
    u8 unk_00[0x20];
    u16 buttons;
} Position;

void func_020adad0(u16);
void func_02094c10(void);
void func_0209fc68(Entity *, s32, void *, void *);
void func_01ff8078(void *, void *, void *);
void func_0209fbf0(s32);
void func_02018204(s32, s32, s32, void *, void *, s32);
void func_020b81b8(s32, Vec3 *, s32);
s32 func_020ad9a8(void);
s32 func_02001404(s32);
s32 func_02053a74(s32);
s32 func_020adce4(s32, s32, s32);
void func_020a9a40(Entity *);
void func_020a8d54(Entity *);
extern const FrameTable data_0212e90c;
extern Entity *data_027e000c;
extern u8 data_027e0148[];
extern u8 data_027e003c[];
extern u8 data_027e009c[];
extern Vec4 data_027e0090;
extern Vec4 data_027e0054;
extern System data_0213bdcc;
extern Loader data_0214bcc0;
extern Position data_0213ad98;
extern Game data_02143cc0;

void func_020a8a90(Entity *self) {
    FrameTable table = data_0212e90c;
    s32 player;
    s32 done;

    if (self->step == 0) {
        self->step   = 1;
        self->fa3    = 0;
        self->f98    = 3;
        self->fa6    = 1;
        self->motion = 6 + ((self->flags & 0x80) >> 7) + ((self->flags & 0x20) >> 4);
        func_020adad0(0x8021 + ((self->flags & 0x80) >> 7) + ((self->flags & 0x20) >> 4));
        func_02094c10();
    }
    func_0209fc68(data_027e000c, 7, data_027e0148, data_027e003c);
    func_01ff8078(data_027e0148, data_027e003c, data_027e009c);
    if (data_0213bdcc.flags & 1) {
        if (!(self->frame & 1) && self->pos.y - data_0214bcc0.effect->pos.y > 1000) {
            func_0209fbf0(0);
            data_027e0054   = data_027e0090;
            data_027e0054.x = 0x96;
            func_02018204(0x17, 8, 0, data_027e009c, &data_027e0054, 0);
        }
        if (self->frame == 3) {
            func_020b81b8(4, &self->pos, 0);
        }
    } else if (self->frame == 3) {
        func_020b81b8(1, &self->pos, 0);
    }
    self->f96 = 0;
    player    = func_020ad9a8();
    if ((u8) (self->frame - table.frames[player][self->motion - 6][0]) < table.frames[player][self->motion - 6][1] &&
        !(self->f16b & 2) && func_02001404(1) != 0 &&
        (self->motion != 6 || func_02053a74(8) != 0 || func_02053a74(0xD) != 0 || func_02053a74(0x12) != 0 ||
         func_02053a74(0x13) != 0)) {
        self->f16b |= 2;
    }
    done = func_020adce4(0, 0x400, 5);
    func_020a9a40(self);
    if (done != 0) {
        self->mode = 0x13;
        self->step = 0;
    }
    if (!(data_0213ad98.buttons & 0x80) && *data_02143cc0.model->anim >= 0x15000) {
        func_020a8d54(self);
    }
}
