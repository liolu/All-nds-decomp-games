#include "m2c.h"
typedef struct {
    u16 flags;
    u8 pad[0x12];
    s16 x;
    s16 y;
    u8 pad2[8];
} Ent;
extern Ent data_022c4d50[];
void func_020efce4(s32 arg0, s16 arg1, s16 arg2) {
    Ent *p;
    data_022c4d50[arg0].flags |= 0x20;
    p    = &data_022c4d50[arg0];
    p->y = arg2;
    p->x = arg1;
}
