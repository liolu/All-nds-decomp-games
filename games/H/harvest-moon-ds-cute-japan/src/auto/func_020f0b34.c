#include "m2c.h"
typedef struct {
    u16 flags;
    u8 pad[0x12];
    s16 x;
    s16 y;
    u8 pad2[8];
} Ent;
extern Ent data_022e8468[];
void func_020f0b34(s32 arg0, s16 arg1, s16 arg2) {
    Ent *p;
    data_022e8468[arg0].flags |= 0x20;
    p    = &data_022e8468[arg0];
    p->y = arg2;
    p->x = arg1;
}
