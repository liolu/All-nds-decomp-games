/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"

typedef struct Vec32i {
    s32 x, y, z;
} Vec32i;
typedef struct Rot16 {
    s16 x, y, z;
} Rot16;
typedef struct ShipModelEntry {
    u8 modelNo;
    u8 variant;
} ShipModelEntry;
extern ShipModelEntry data_ov003_020ad4ac[];
void SetHikusenScale(Vec32i *);
void AddModel(s32, s32, Vec32i *, Vec32i *, Rot16 *, s32, s32, s32);

void SetHikusenMdl(s32 shipNo) {
    Vec32i scale;
    Vec32i pos;
    Rot16 rot;
    SetHikusenScale(&scale);
    pos.x = 0;
    pos.y = 0;
    pos.z = 0;
    rot.x = 0;
    rot.y = 0;
    rot.z = 0;
    AddModel(data_ov003_020ad4ac[shipNo].modelNo, 0, &scale, &pos, &rot, 0, data_ov003_020ad4ac[shipNo].variant, 0);
}
