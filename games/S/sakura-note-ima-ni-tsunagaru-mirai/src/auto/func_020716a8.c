/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct { u16 a, b, c, d; u16 e; u16 f; } Ent;
typedef struct { u8 pad[0x30]; Ent ents[1]; } Head;
typedef struct { u8 pad[0x2EC]; Head *head; u8 pad2[0x428 - 0x2F0]; s32 state; } Obj;

void func_02074124();
void func_02033d58(s32, s32, s32, s32, s32);
void func_02032c58(s32, s32, s32, s32, s32);
void func_02071880();
extern u16 data_020a3ea4[];
extern u16 data_020a3ea6[];

void func_020716a8(Obj *self, s32 idx) {
    s32 v = self->state == 2 ? 3 : 2;
    Ent *e = &self->head->ents[idx];

    func_02074124(self, 1, v, e->c, e->d, e->e);
    func_02074124(self, 1, 1, data_020a3ea4[e->f * 2], e->d, data_020a3ea6[e->f * 2]);
    self->state = v;
    func_02033d58(1, 0, 1, 2, 3);
    if (self->state == 2) {
        *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x1600;
    } else {
        *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x1A00;
    }
    func_02032c58(1, 3, 0xC, 0x10, 0x10);
    func_02071880(self);
}
