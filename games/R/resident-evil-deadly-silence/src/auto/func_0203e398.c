/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

M2C_UNK func_01ff85f0();                /* extern */
typedef struct {
    s16 x, y, z;
} SVec;

typedef struct {
    s32 m[9];
} Mtx33;
typedef struct {
    s32 flags;
    u8 p[0x24];
    Mtx33 mtx;
    u8 q[0xC];
} Part;
typedef struct {
    u8 p0;
    u8 id;
} Info;
typedef struct {
    u8 p[0x14];
    Info *info;
} Model;
typedef struct {
    Model *model;
    u8 p[0x3E];
    SVec rot;
} Ent;

extern Part *data_021402e8;
extern Ent *data_027e000c;

void func_0203e398(void) {
    Mtx33 m;
    SVec rot;
    Part *part = &data_021402e8[data_027e000c->model->info->id];

    rot.x = data_027e000c->rot.x;
    rot.y = 0;
    rot.z = data_027e000c->rot.z;
    func_01ff85f0(&rot, &m);
    part->flags &= ~2;
    part->mtx = m;
}
