/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern u8 data_0211d9e8[];

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;

typedef struct {
    u8 unk_00[4];
    u16 count;
} AnimData;

typedef struct {
    s32 frame;
    u8 unk_04[4];
    AnimData *data;
} Anim;

typedef struct {
    u8 unk_00[0x10];
    Anim *anim;
} Model;

typedef struct {
    Model *model;
    u8 unk_04[0x2C];
    Vec pos;
    u8 pad3C[0x5C];
    u8 unk98;
    u8 pad99[0x15];
    u16 scale;
    u8 padB0[0xEC];
} Entity;

typedef struct {
    s32 sin;
    s32 cos;
    u8 unk_08[0xC];
    Vec eye;
    Vec target;
} Camera;

typedef struct {
    void *resource;
    s32 texture;
    s32 palette;
} Shared;

typedef struct {
    u8 unk_00[0xE];
    u8 busy;
    u8 unkF;
    u8 unk_10[4];
    Camera camera;
    u8 pad40[0xE54];
    u16 fogColor;
    u8 padE96[0x72];
    Shared shared;
    u8 padF14[0x30];
    Entity player;
    u8 unk10E0[3];
    u8 flags;
    u8 pad10E4[0x8E9C];
    u8 light;
} Game;

typedef struct {
    s32 unk0;
    u8 unk4;
    u8 unk5;
    u8 unk_06[0xA];
    u16 unk10;
    u16 unk12;
    u8 unk14;
    u8 unk15;
} Task;

typedef struct {
    u8 unk_00[3];
    u8 stage;
} Save;

s32 func_01ff8000(s32);
s32 func_01ff8010(s32);
void func_02003ed8(Camera *, s32, s32);
void func_0200f078(void *);
void *func_02070088(void *, s32, s32, s32);
void func_02072b54(void);
void func_02076444(void);
u8 func_02076b74(u8);
u8 func_02076dc8(u8, u8 *);
void func_02092bac(void);
void func_020adad0(s32);
void func_020adcf8(s32, s32);
void func_020b3a00(void *, s32);
void func_020b64d0(void);
void func_020b67e8(void);
s32 func_020f430c(void *);
s32 func_020f4364(void *);
void *func_020f8758(void *);
s32 func_020feda8(Vec *);
s32 func_020fef58(s32, s32);
extern s32 (*data_021368cc)(s32, s32, s32);
extern s32 (*data_021368d4)(s32, s32, s32);
extern Save data_0213ad48;
extern u8 data_0213ad84;
extern u8 data_0213afec[];
extern u8 data_0213be20[];
extern Game data_02143cc0;
extern Entity *data_027e000c;
extern Vec data_027e003c;

static inline s32 ToFx32(s32 v) {
    return (s32) (v > 0 ? 0.5f + (f32) (v << 12) : (f32) (v << 12) - 0.5f);
}

static inline void VecSet(Vec *v, s32 x, s32 y, s32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

s32 func_0207354c(Task *task) {
    Entity *player;
    Shared *shared;
    Camera *camera;
    void *resource;
    s32 angle;
    u8 id;

    if (data_0213ad84 != 0) {
        return 0;
    }
    if (data_02143cc0.unkF != 0) {
        return 0;
    }
    data_02143cc0.busy = 1;
    func_02076444();
    player        = &data_02143cc0.player;
    data_027e000c = player;
    func_02072b54();
    task->unk0  = 2;
    task->unk10 = 0;
    task->unk12 = 0x3B;
    task->unk14 = 0x1F;
    task->unk15 = 0x18;
    id          = data_0211d9e8[data_0213ad48.stage];
    task->unk4  = func_02076dc8(id, &task->unk4);
    task->unk5  = func_02076b74(id);
    if (data_02143cc0.flags & 2) {
        func_020adad0(0x804D);
        player->model->anim->frame = player->model->anim->data->count << 12;
    }
    player->scale = 0x5D1;
    player->unk98 = 0;
    func_020adcf8(0, 0x400);
    shared           = &data_02143cc0.shared;
    shared->resource = func_02070088(data_0213afec, 0, 0x1C5, 1);
    resource         = func_020f8758(shared->resource);
    shared->texture  = data_021368cc(func_020f4364(resource), 1, 0);
    shared->palette  = data_021368d4(func_020f430c(resource), 1, 0);
    func_0200f078(shared->resource);
    data_02143cc0.fogColor = data_02143cc0.light | (data_02143cc0.light << 5) | (data_02143cc0.light << 10);
    camera                 = &data_02143cc0.camera;
    camera->eye.x          = ToFx32((data_02143cc0.player.pos.x + 5000) / 18);
    camera->eye.y          = ToFx32(-(data_02143cc0.player.pos.y - 7000) / 18);
    camera->eye.z          = ToFx32(-data_02143cc0.player.pos.z / 18);
    camera->target.x       = ToFx32(data_02143cc0.player.pos.x / 18);
    camera->target.y       = ToFx32(-data_02143cc0.player.pos.y / 18);
    camera->target.z       = ToFx32(-data_02143cc0.player.pos.z / 18);
    VecSet(&data_027e003c, camera->eye.x - camera->target.x, camera->eye.y - camera->target.y,
           camera->eye.z - camera->target.z);
    angle       = func_020fef58(0x60000, func_020feda8(&data_027e003c));
    camera->sin = func_01ff8000(angle);
    camera->cos = func_01ff8010(angle);
    func_02003ed8(camera, 0, 0);
    func_02092bac();
    func_020b67e8();
    func_020b64d0();
    func_020b3a00(data_0213be20, 11);
    data_02143cc0.busy = 0;
    return 1;
}
