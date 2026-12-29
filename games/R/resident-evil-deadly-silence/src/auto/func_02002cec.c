/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s32 m[9];
} Mtx33;

typedef struct {
    s16 m[10];
    Vec3 pos;
} Matrix;

typedef struct {
    u8 unk_00[8];
    u8 unk8;
    u8 kind;
    u8 unkA;
    u8 unk_0b[0x11];
    Matrix matrix;
    u8 pad3C[8];
    s16 angle;
    u8 pad46[0x4A];
    u8 state[4];
    s16 life;
    u8 hit;
    u8 pad97[2];
    u8 unk99;
} Entity;

typedef struct {
    u32 distance;
    u8 weapon;
    u8 effect;
    u8 variant;
    u8 target;
    s16 life;
} Shot;

typedef struct {
    u8 unk_00[0x48];
    u32 flags;
} Weapon;

typedef struct {
    u8 unk_00[0xF4C];
    u8 unkF4C;
} World;

typedef struct {
    s16 x;
    s16 y;
    s16 z;
} SVec3;

typedef void (*TargetFunc)(Shot *shot, Entity *entity);

extern Weapon data_0213bdcc;
extern World data_02143cc0;
extern Vec3 data_02144c34;
extern TargetFunc data_02119230[];
extern SVec3 data_021192b0[];
extern Vec3 data_027e0054;
extern Entity data_02144c04;
extern Mtx33 data_027e0148;
extern Vec3 data_027e003c;
extern Matrix data_027e009c;
void func_020b81b8(s32 sound, Vec3 *pos, s32 arg2);
s32 func_020ad9a8(void);
void func_0209fc40(Entity *entity, s32 joint, Mtx33 *rot, Vec3 *pos);
void func_01ff8078(Mtx33 *rot, Vec3 *pos, Matrix *out);
void func_02018204(u8 effect, u8 variant, s32 angle, Matrix *matrix, Vec3 *offset, s32 arg5);

/* Sound and muzzle flash of a shot. */
void func_02002cec(Shot *shot, Entity *entity) {
    s32 player;

    if ((data_0213bdcc.flags & 1) && !(data_02143cc0.unkF4C & 0x80)) {
        func_020b81b8(3, &data_02144c34, 0);
    }
    func_020b81b8(2, &data_02144c34, 0);
    data_02119230[shot->target](shot, entity);
    if (shot->effect != 1) {
        player          = func_020ad9a8();
        data_027e0054.x = data_021192b0[player].x;
        data_027e0054.y = data_021192b0[player].y;
        data_027e0054.z = data_021192b0[player].z;
        func_0209fc40(&data_02144c04, 7, &data_027e0148, &data_027e003c);
        func_01ff8078(&data_027e0148, &data_027e003c, &data_027e009c);
        func_02018204(shot->effect, shot->variant, 0, &data_027e009c, &data_027e0054, 0);
    }
}
