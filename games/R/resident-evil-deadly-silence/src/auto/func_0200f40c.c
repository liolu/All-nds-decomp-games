/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;
typedef struct {
    s32 sin;
    s32 cos;
    u8 unk_08[0xc];
    Vec pos;
    Vec target;
} Camera;
typedef struct {
    u8 unk_00[0x14];
    Camera camera;
} Work;
typedef struct {
    s32 px;
    s32 py;
    s32 pz;
    s32 tx;
    s32 ty;
    s32 tz;
    u8 unk_18[8];
    s32 fov;
    u8 unk_24[8];
} CamData;
typedef struct {
    u8 unk_00[0x70];
    CamData cams[1];
} Room;
typedef struct {
    u8 unk_00[0x7ac];
    Room *room;
} Game;
s32 func_01ff8000(s32);
s32 func_01ff8010(s32);
void func_02003ed8(Camera *, s32, s32);
s32 func_020fef58(s32, s32);
typedef struct {
    u16 room;
    u8 cam;
    u8 next;
    u32 time;
} System;
extern System data_0213ad98;
extern Work data_02143cc0;
extern Game data_0214bcc0;

static inline s32 IntToFx32(s32 v) {
    return (s32) (v > 0 ? (f32) (v << 12) + 0.5f : (f32) (v << 12) - 0.5f);
}

void func_0200f40c(void) {
    CamData *data  = &data_0214bcc0.room->cams[data_0213ad98.cam];
    Camera *camera = &data_02143cc0.camera;
    s32 angle;

    camera->pos.x    = IntToFx32(data->px / 18);
    camera->pos.y    = IntToFx32(-data->py / 18);
    camera->pos.z    = IntToFx32(-data->pz / 18);
    camera->target.x = IntToFx32(data->tx / 18);
    camera->target.y = IntToFx32(-data->ty / 18);
    camera->target.z = IntToFx32(-data->tz / 18);
    angle            = func_020fef58(0x78, data_0214bcc0.room->cams[data_0213ad98.cam].fov);
    camera->sin      = func_01ff8000(angle);
    camera->cos      = func_01ff8010(angle);
    func_02003ed8(camera, 0, 0);
}
