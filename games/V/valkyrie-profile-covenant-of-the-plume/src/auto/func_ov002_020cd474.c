/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct {
    u8 age;
    u8 state;
    u8 type;
    u8 sub;
    u16 id;
    u16 pad;
    void *obj;
} Entry;
typedef struct {
    u8 total;
    u8 active;
    u8 pad[2];
    Entry e[0x40];
} Table;
typedef struct {
    u8 p0[0x10];
    s32 f10;
    u8 p14[0x28 - 0x14];
    s32 f28;
    u8 p2C[0xC74 - 0x2C];
    Table *table;
} Self;

s32 func_02066e4c(s32, u16, s32);
void *func_02066d90(s32, u16, s32, s32, s32);
void func_ov002_020d976c(s32, u8);
extern s32 data_020bd648;
static inline s32 L(s32 p) {
    return *(s32 *) p;
}

static inline s32 find(Table *t, u16 id) {
    s32 i;
    for (i = 0; i < 0x40; i++) {
        if (t->e[i].id == id) {
            break;
        }
    }
    if (i == 0x40) {
        i = -1;
    }
    return i;
}

void func_ov002_020cd474(Self *self) {
    int mgr = (int) &data_020bd648;
    s32 idx;
    s32 i;
    for (i = 0; i < 0x40; i++) {
        if (self->table->e[i].state == 2) {
            u16 id = self->table->e[i].id;
            if (func_02066e4c(L(mgr), id, self->f10) == 1) {
                self->table->e[i].state = 3;
                self->table->active--;
                if (self->table->e[i].type == 1) {
                    func_ov002_020d976c(self->f28, self->table->e[i].sub);
                    idx = find(self->table, id);
                    if (idx != -1) {
                        self->table->e[idx].state = 0;
                        self->table->e[idx].id    = 0;
                        self->table->total--;
                    }
                }
            } else {
                self->table->e[i].age++;
            }
        }
    }
    for (i = 0; i < 0x40; i++) {
        if (self->table->active < 6 && self->table->e[i].state == 1) {
            self->table->e[i].obj = func_02066d90(L(mgr), self->table->e[i].id, self->f10, 0, 0);
            if (self->table->e[i].obj != 0) {
                self->table->e[i].state = 2;
                self->table->active++;
            }
        }
    }
}
