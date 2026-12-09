/* compiler: 2.0/sp1 -profile */
#include "m2c.h"

typedef struct {
    s16 x;
    s16 y;
    u8 pad4[7];
    u8 flag : 1;
    u8 rest : 7;
    u32 pad0c;
    u32 lo : 10;
    u32 dx : 5;
    u32 dy : 5;
    u32 hi : 12;
} Stone;

typedef struct {
    u8 pad[0x1f8];
    Stone *stone;
    u8 pad1fc[8];
    u32 kind;
} Gaia;

typedef struct {
    u8 pad[0x210];
    u32 id : 14;
    u32 rest : 18;
    u8 pad214[0x2d0 - 0x214];
} Obj;

typedef struct {
    u8 pad[0x28];
    Obj *objs;
} World;

extern Gaia *data_ov000_0204d468;
extern World *data_02038538;
void DeleteNoAnimeObjOnlyOne(Stone *);
void Ring_SoundEffect(s32);
Stone *SetKazuByObj(s32, s32, s32, s32, s32, s32, s32, s32);

void RedrawGaiaStoneKazu(s32 idx) {
    Stone *q;
    s32 x;
    s32 y;
    s32 f;

    s32 off;

    q = data_ov000_0204d468->stone;
    x = q->x + q->dx;
    y = q->y + q->dy;
    f = q->flag;
    DeleteNoAnimeObjOnlyOne(q);
    Ring_SoundEffect(0x65);
    off = idx * 0x2d0;
    SetKazuByObj((*(Obj *) ((u8 *) data_02038538->objs + off)).id, x, y, 0, 1, 0, f, 0x14);
    data_ov000_0204d468->stone = SetKazuByObj((*(Obj *) ((u8 *) data_02038538->objs + off)).id, x, y, 0, 0, 0, f, 0);
    data_ov000_0204d468->kind  = (*(Obj *) ((u8 *) data_02038538->objs + off)).id;
}
