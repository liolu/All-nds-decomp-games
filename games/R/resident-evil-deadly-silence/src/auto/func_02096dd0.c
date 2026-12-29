/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s32 _00, _01, _02;
    s32 _10, _11, _12;
    s32 _20, _21, _22;
} Mtx33;

typedef struct {
    u8 unk_00[0xc];
    void *model;
    u8 unk_10[0x10];
    u32 render[1];
} Actor;

typedef struct {
    Actor *actor;
    s16 x;
    s16 y;
    s16 lastX;
    s16 lastY;
    u8 alpha;
    u8 blend;
    u8 light;
} Marker;

typedef struct {
    u8 unk_00[0xa938];
    Actor *markerActor;
    Actor *deadActor;
    Marker markers[3];
} Game;

typedef struct {
    Vec3 pos;
    s16 angle;
    u16 room;
    s16 health;
    u16 frame;
    u8 bit0 : 1;
    u8 bit1 : 1;
    u8 bit2 : 1;
    u8 bit3 : 1;
    u8 bits4 : 4;
    u8 f15;
    u8 pad16[2];
} PlayerState;

typedef struct {
    u8 unk_00[0x154];
    PlayerState players[4];
    u8 pad1b4[0x4c];
    u16 connected;
} Net;

typedef struct {
    u8 unk_00[0x706];
    u8 player;
} Link;

extern Game data_02143cc0;
extern Net data_0213bb18;

typedef struct {
    u8 unk_00[0x7b0];
    void *f7b0;
} Room;

typedef struct {
    u8 unk_00[0xbc];
    Mtx33 baseRot;
    u8 padE0[0x1c];
    u32 flags;
} G3dGlb;

extern Room data_0214bcc0;
extern Vec3 data_027e003c;
extern Mtx33 data_027e0148;
extern G3dGlb data_021543a4;
extern const Mtx33 data_0212e820;

u8 func_0200ea0c(Vec3 *, void *, u8);
void func_020f4cdc(Vec3 *);
void func_020f4d04(Vec3 *);
s32 func_01ff8010(u16);
s32 func_01ff8000(u16);
void func_0210616c(const Mtx33 *, Mtx33 *);
u16 func_02096ca4(s32, s32, s32);
void func_02096be4(Vec3 *);
void func_020f8438(void *, s32);
void func_020f82d0(void *, s32);
void func_020f83f0(void *, s32);
void func_020f83a8(void *, s32);
void func_020f86e8(void *, s32, s32);
void func_020f8678(void *, s32, s32);
void func_020f8318(void *, s32);
void func_020f4d2c(void);
void func_020f75ac(u32 *);

static inline void Vec3Set(Vec3 *v, s32 x, s32 y, s32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

static inline void SetBaseRot(const Mtx33 *rot) {
    func_0210616c(rot, &data_021543a4.baseRot);
    data_021543a4.flags &= ~0xa4;
}

static inline s32 FX32(s32 v) {
    return (s32) (v > 0 ? 0.5f + (f32) (v << 12) : (f32) (v << 12) - 0.5f);
}

void func_02096dd0(s32 player, s32 index, Marker *marker, Vec3 *pos) {
    s32 color;

    marker->light = func_0200ea0c(pos, data_0214bcc0.f7b0, marker->light);
    if (marker->light & 0x7f) {
        Mtx33 rot;
        u16 angle;

        if (data_0213bb18.players[player].bit1) {
            marker->actor = data_02143cc0.deadActor;
            Vec3Set(&data_027e003c, 0x2666, 0x1000, 0x2666);
        } else {
            Vec3Set(&data_027e003c, 0x5800, 0x5800, 0x5800);
        }
        func_020f4cdc(&data_027e003c);
        data_027e003c.x = FX32(pos->x) / 0x12;
        data_027e003c.y = 0;
        data_027e003c.z = FX32(-pos->z) / 0x12;
        func_020f4d04(&data_027e003c);
        rot           = data_0212e820;
        angle         = -data_0213bb18.players[player].angle << 4;
        rot._00       = func_01ff8010(angle);
        rot._02       = -func_01ff8000(angle);
        rot._20       = func_01ff8000(angle);
        rot._22       = func_01ff8010(angle);
        data_027e0148 = rot;
        SetBaseRot(&data_027e0148);
        switch (player) {
            case 0:
                color = 0x211f;
                break;
            case 1:
                color = 0x7d08;
                break;
            case 2:
                color = 0x23e8;
                break;
            case 3:
                color = 0x7d1f;
                break;
        }
        if (marker->blend != 0) {
            color = func_02096ca4(0x7fff, color, marker->blend);
        }
        func_02096be4(pos);
        func_020f8438(marker->actor->model, color);
        func_020f82d0(marker->actor->model, marker->alpha);
        func_020f83f0(marker->actor->model, color);
        func_020f83a8(marker->actor->model, 0);
        func_020f86e8(marker->actor->model, 1, 0x40);
        func_020f86e8(marker->actor->model, 1, 0x80);
        func_020f86e8(marker->actor->model, 1, 0x400);
        func_020f8678(marker->actor->model, 1, 0x1f0000);
        func_020f8318(marker->actor->model, index + 0xe);
        func_020f4d2c();
        func_020f75ac(marker->actor->render);
    }
}
