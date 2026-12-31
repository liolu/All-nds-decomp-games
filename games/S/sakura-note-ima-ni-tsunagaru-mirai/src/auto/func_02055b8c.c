/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct { u8 pad[9]; s8 unk9; u8 pad2[0x10]; } Item;
typedef struct { Item items[10]; } Row;
typedef struct { u8 pad[0x794]; s32 unk794; } Game;
typedef struct { s32 pad0; s32 pad4; Game *game; } Global;
typedef struct { s32 v; s32 pad; } Entry;
typedef struct {
    u8 pad0[0x90];
    s8 a;
    s8 b;
    s8 c;
    u8 pad93[0x25];
    s32 handle;
    u8 padBC[8];
    s8 cur;
    u8 padC5[5];
    s8 pos;
    u8 count;
} Obj;

extern Global data_021c1500;
extern Row *data_020963fc[][5];
extern Entry data_02092214[];
extern Entry data_02092218[];
void func_0203ebdc(s32 handle, s32 x, s32 y);
void func_0203ea8c(s32 handle);
void func_0203ea9c(s32 handle);
void func_02055c94(Obj *self, s32 pos, s32 count);

void func_02055b8c(Obj *self, s32 id, s32 flag) {
    Game *g = data_021c1500.game;

    if (g == 0) {
        return;
    }
    if (self->a == -1 || self->b == -1 || self->c == -1) {
        return;
    }
    if (id != -1) {
        self->cur = id;
    } else {
        self->cur = data_020963fc[g->unk794][self->a][self->b].items[self->c].unk9;
    }
    if (self->cur != -1 && self->handle != 0) {
        func_0203ebdc(self->handle, data_02092214[self->cur].v, data_02092218[self->cur].v);
    }
    if (flag != 0) {
        if (self->handle != 0 && self->cur != -1) {
            func_0203ea8c(self->handle);
        }
    } else if (self->handle != 0) {
        func_0203ea9c(self->handle);
    }
    if (self->pos >= 0) {
        func_02055c94(self, self->pos, self->count);
        self->pos = -1;
    }
}
