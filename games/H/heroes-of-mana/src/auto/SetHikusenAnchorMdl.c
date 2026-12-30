/* compiler: 2.0/sp1p5 -profile */
#include "m2c.h"
typedef struct {
    s32 x, y, z;
} Vec32i;
typedef struct {
    s16 x, y, z;
} Rot16;
typedef struct {
    u16 visible : 1;
    u16 rest : 15;
} ModelFlags;
typedef struct {
    u8 pad[4];
    ModelFlags flags;
} AnchorModel;
AnchorModel *AddModel(u8 *p, s32 a, Vec32i *b, Vec32i *c, Rot16 *d, s32 e, s32 f, s32 g);
void SetHikusenAnchorMdl(u8 *modelData) {
    Vec32i scale;
    Vec32i pos;
    Rot16 rot;
    AnchorModel *model;
    scale.x              = 0x199;
    scale.y              = 0x199;
    scale.z              = 0x199;
    pos.x                = 0;
    pos.y                = 0;
    pos.z                = 0;
    rot.x                = 0;
    rot.y                = 0;
    rot.z                = 0;
    model                = AddModel(modelData + 4, 0, &scale, &pos, &rot, 0, 0, 0);
    model->flags.visible = 0;
}
