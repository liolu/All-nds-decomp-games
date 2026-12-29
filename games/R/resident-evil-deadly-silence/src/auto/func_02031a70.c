/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct Ent {
    void *p0;
} Ent;
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;
typedef struct {
    u8 unk_00;
    u8 index;
} Kind;
typedef struct {
    u8 pad0[0x14];
    Kind *kind;
} Head;
typedef struct {
    s32 flags;
    Vec3 pos;
    u8 pad10[0x48];
} Part;
extern Part *data_021402e8;
extern Vec3 data_0211c7dc;

void func_02031a70(Ent *self, s32 i) {
    Part *parts = &data_021402e8[((Head *) self->p0)->kind->index];

    parts[i].flags &= ~1;
    parts[i].pos = data_0211c7dc;
}
