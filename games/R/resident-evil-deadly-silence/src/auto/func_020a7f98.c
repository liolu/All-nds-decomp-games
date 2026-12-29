/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x, y, z;
} Vec3;
typedef struct {
    u8 unk_00[0xA];
    u16 radius;
} Box;
typedef struct {
    u8 unk_00[0xB];
    u8 flags;
    Box *box;
    u8 unk_10[8];
    s32 f18;
    u8 unk_1c[0x14];
    Vec3 pos;
    u8 pad3c[0x54];
    u8 f90, f91, f92;
} Entity;
typedef struct {
    void (*state[9])(Entity *);
} StateTable;
typedef struct {
    u8 unk_00[0xF];
    u8 ff;
} Game;
typedef struct {
    u8 unk_00[0x74];
    u16 flags;
} Script;
typedef struct {
    u8 unk_00[0x7B0];
    s32 room;
} Loader;

void func_020a7eb0(Entity *);
void func_020a3084(Entity *);
void func_01ffd5dc();
void func_01ffbe38(Vec3 *, s32);
s32 func_0200ea0c(Vec3 *, s32, u8);
extern const StateTable data_0212e8c0;
extern Game data_02143cc0;
extern Entity data_02144c04;
extern Entity *data_027e000c;
extern Script data_0213daa8;
extern Loader data_0214bcc0;

void func_020a7f98(void) {
    StateTable table = data_0212e8c0;
    Entity *self     = &data_02144c04;

    data_027e000c = self;
    if ((data_02143cc0.ff == 0 && (data_0213daa8.flags & 1)) || self->f90 == 0) {
        func_020a7eb0(self);
        table.state[self->f90](self);
    }
    func_020a3084(self);
    if (self->f90 != 5 && self->f92 != 0x11 && self->f92 != 0xB) {
        func_01ffd5dc();
        func_01ffbe38(&self->pos, self->box->radius);
    }
    self->f18   = 0;
    self->flags = (self->flags & 0xFE) | func_0200ea0c(&self->pos, data_0214bcc0.room, self->flags);
}
