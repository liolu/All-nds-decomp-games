/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s16 x;
    s16 y;
    s16 z;
    s16 unk_06;
} SVec3;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u32 distance;
    u8 weapon;
    u8 effect;
    u8 variant;
    u8 target;
    s16 life;
    u8 unk_0a[2];
    SVec3 corner;
} Shot;

typedef struct {
    u8 unk_00[10];
    s16 radius;
} Shape;

typedef struct {
    u8 unk_00[8];
    u8 unk8;
    u8 kind;
    u8 unk_0a[2];
    Shape *shape;
    u8 unk_10[0x20];
    Vec3 pos;
    u8 pad3C[8];
    s16 angle;
    u8 pad46[0x125];
    u8 unk16B;
    u8 pad16C[0x28];
    s8 unk194;
} Entity;

typedef struct {
    u8 unk_00[0xAF];
    u8 unkAF;
} Options;

extern Entity data_02144c04;
extern Options data_02144cc0;
extern SVec3 data_027e0028;
void func_020a2198(s32 angle, SVec3 *in, SVec3 *out);
s32 func_02002f10(Shot *shot, SVec3 *left, SVec3 *right, Entity *entity);

/* Tests if a wide shot hits an entity. */
s32 func_02002ff4(Shot *shot, s32 range, Entity *entity) {
    SVec3 right;
    SVec3 left;
    Entity *player = &data_02144c04;
    s16 radius;

    if (entity->kind == 0 || entity->kind == 1 || entity->kind == 0x11) {
        if ((player->unk16B & 0x80) && shot->weapon != 2) {
            return 0;
        }
    } else if (entity->kind == 4) {
        range -= 1000;
    } else if (entity->kind == 8) {
        range += 2000;
    }
    data_027e0028.x = (data_02144cc0.unkAF & 0x20) ? 0 : 50;
    data_027e0028.y = 0;
    radius          = entity->shape->radius;
    data_027e0028.z = radius + 200;
    func_020a2198(player->angle, &data_027e0028, &left);
    data_027e0028.z = -200 - radius;
    func_020a2198(player->angle, &data_027e0028, &right);
    data_027e0028.x = 650;
    data_027e0028.z = 0;
    func_020a2198(player->angle, &data_027e0028, &shot->corner);
    if (func_02002f10(shot, &left, &right, entity) != 0) {
        return 1;
    }
    data_027e0028.z = radius + range;
    func_020a2198(player->angle, &data_027e0028, &left);
    data_027e0028.z = -(radius) + -range;
    func_020a2198(player->angle, &data_027e0028, &right);
    if (func_02002f10(shot, &left, &right, entity) != 0) {
        return 1;
    }
    return 0;
}
