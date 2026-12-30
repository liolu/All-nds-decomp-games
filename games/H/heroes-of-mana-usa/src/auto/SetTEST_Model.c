/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} VecFx32;

typedef struct {
    s16 x;
    s16 y;
    s16 z;
} SVec;

typedef struct {
    u16 id;
    u16 pad2;
    s32 x;
    s32 y;
    s32 z;
    s16 sx;
    s16 sy;
    s16 sz;
    s16 rx;
    s16 ry;
    s16 rz;
} MdlEnt;

typedef struct {
    u8 *objs;
    u32 nobj : 16;
    u32 r4 : 16;
    MdlEnt *mdl;
    u32 nmdl : 8;
    u32 light : 8;
    u32 rc : 16;
} MapDef;

typedef struct {
    MdlEnt *mdl;
    u32 w4;
    u8 *next;
    u32 wc;
} MapMdl;

typedef struct {
    u8 pad0[0x20];
    u32 f0 : 18;
    u32 light : 8;
    u32 f26 : 6;
    u8 pad24[0x258 - 0x24];
    u16 map;
    u8 pad25a[0x290 - 0x25A];
    s32 *p290;
    u8 pad294[0x2E0 - 0x294];
    void *src;
    u32 size;
    u8 pad2e8[4];
    void *buf;
} Sys;

extern Sys *data_ov000_02051548;
extern s32 data_ov003_020ad4a8;
extern MapDef data_ov003_020ad4c4[];
extern MapMdl data_ov003_020ad4cc[];

void AddModel(u16 id, s32 flag, VecFx32 *scale, VecFx32 *pos, SVec *rot, s32 a, s32 b, s32 c);
void OS_FreeToHeap(s32 a, s32 b, void *p);
void *OS_AllocFromHeap(s32 a, s32 b, u32 size);
void MIi_CpuCopy16(const void *src, void *dst, u32 size);
s32 GetHighPlace(s32 x, s32 z);
void AddMap_Objects(void *obj, s32 a, s32 b);

void SetTEST_Model(void) {
    VecFx32 scale;
    VecFx32 pos;
    SVec rot;
    MdlEnt *e;
    u8 *o;
    u32 i;

    if (data_ov000_02051548->map >= data_ov003_020ad4a8) {
        data_ov000_02051548->map = 0;
    }
    scale.x = 0x1000;
    scale.y = 0x1000;
    scale.z = 0x1000;
    pos.x   = 0;
    pos.y   = 0;
    pos.z   = 0;
    rot.x   = 0;
    rot.y   = 0;
    rot.z   = 0;
    AddModel(data_ov000_02051548->map, 1, &scale, &pos, &rot, 0, 0, 0);
    if (data_ov000_02051548->buf != NULL) {
        OS_FreeToHeap(0, -1, data_ov000_02051548->buf);
        data_ov000_02051548->buf = NULL;
    }
    data_ov000_02051548->buf = OS_AllocFromHeap(0, -1, data_ov000_02051548->size);
    MIi_CpuCopy16(data_ov000_02051548->src, data_ov000_02051548->buf, data_ov000_02051548->size);
    e = data_ov003_020ad4cc[data_ov000_02051548->map].mdl;
    for (i = 0; i < data_ov003_020ad4c4[data_ov000_02051548->map].nmdl; i++) {
        scale.x = e->sx * 0x199 / 256;
        scale.y = e->sy * 0x199 / 256;
        scale.z = e->sz * 0x199 / 256;
        pos.x   = ((e->x - 20000) << 12) / 1000;
        pos.z   = ((e->z - 20000) << 12) / 1000;
        if (e->y == 0x7FFF) {
            pos.y = ((0x28 << *data_ov000_02051548->p290) * GetHighPlace(e->x / 1000, e->z / 1000)) / 4;
        } else {
            pos.y = (s16) ((e->y << 12) / 1000);
        }
        rot.x = e->rx;
        rot.y = e->ry;
        rot.z = e->rz;
        AddModel(e->id, 0, &scale, &pos, &rot, 0, 0, 0);
        e++;
    }
    o = data_ov003_020ad4c4[data_ov000_02051548->map].objs;
    for (i = 0; i < data_ov003_020ad4c4[data_ov000_02051548->map].nobj; i++) {
        AddMap_Objects(o, 0, 0);
        o += 0xC;
    }
    data_ov000_02051548->light = data_ov003_020ad4c4[data_ov000_02051548->map].light;
}
