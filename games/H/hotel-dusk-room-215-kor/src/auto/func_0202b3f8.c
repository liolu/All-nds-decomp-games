#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef void Child;

typedef struct {
    s8 pad_00000[0x168];
    s8 camera[0x54];
    s8 world[4];
    s8 pad_001C0[0x58];
    s8 unk_00218[4];
    s8 pad_0021C[0x124];
    s32 result;
    s32 state;
    s8 pad_00348[0x8];
    s32 unk_00350;
    s32 unk_00354;
    s16 unk_00358;
    s16 unk_0035A;
    s8 pad_0035C[0x4];
    s32 room;
    s32 door;
    s8 pad_00368[0x8];
    s8 unk_00370[4];
    s8 pad_00374[0x1429C];
    s32 unk_14610;
    s8 pad_14614[0x2];
    s16 unk_14616;
    s8 pad_14618[0x24];
    Child *child;
    s8 pad_14640[0x4];
    s8 unk_14644[4];
    s8 pad_14648[0xEC0];
    Vec3 unk_15508;
    Vec3 unk_15514;
    s8 pad_15520[0xC];
    Vec3 unk_1552C;
    void *unk_15538;
    s8 pad_1553C[0x1C];
    s8 unk_15558;
    s8 pad_15559[0x7];
    s16 *unk_15560;
    s8 pad_15564[0x2];
    s16 unk_15566;
    s16 unk_15568;
    s16 itemCount;
    s16 items[36];
    s16 itemOwned[12];
    s16 unk_155CC;
    s8 pad_155CE[0xE];
    s16 unk_155DC;
    s8 pad_155DE[0xC6];
    u16 unk_156A4;
    s8 pad_156A6[0x8];
    s16 unk_156AE;
    s8 pad_156B0[0x4];
    s8 unk_156B4;
} Obj;

typedef struct {
    s8 unk_00[6];
    s16 unk_06;
    s8 unk_08[2];
    s16 unk_0A;
    u8 unk_0C;
    s8 unk_0D;
    s16 unk_0E;
    s8 unk_10[0x26];
    s8 unk_36;
} Global;

typedef struct {
    s8 unk_00[0x20];
    Vec3 pos;
    f32 angle;
} Door;

typedef struct {
    s8 unk_0000[0x127C];
    s16 unk_127C;
    Door door;
} Map;

s32 func_02098a04(Global *);
Vec3 *func_02098a1c(Global *);
f32 func_02098a34(Global *);
void func_02098c88(Global *, s32);
void func_0209a274(void *, s32);
Map *func_0209d8c0(void *);
Door *func_0209f080(Map *, s32);
void func_020a1160(void *, Vec3 *, f32);
extern Global data_02104afc;
extern u8 data_021105f8[];

static inline void Copy(Vec3 *dst, const Vec3 *src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

void func_0202b3f8(Obj *self) {
    Vec3 pos;
    f32 angle;
    s32 reset;
    Map *map;
    Door *door;

    if (func_02098a04(&data_02104afc) == 0) {
        Copy(&pos, func_02098a1c(&data_02104afc));
        angle = func_02098a34(&data_02104afc);
        pos.y = 0x3000;
    } else {
        angle = 0.0f;
        pos.x = 0;
        pos.y = 0x3000;
        pos.z = 0;
    }
    if (*self->unk_15560 != 0) {
        map = func_0209d8c0(self->world);
        if (map->unk_127C > 0) {
            door = &map->door;
            Copy(&pos, &door->pos);
            angle = door->angle;
            pos.y = 0x3000;
        }
    }
    reset            = 0;
    *self->unk_15560 = 0;
    door             = func_0209f080(func_0209d8c0(self->world), self->door);
    if (door != 0) {
        Copy(&pos, &door->pos);
        pos.y = 0x3000;
        angle = door->angle;
    } else if ((self->room == 2 && self->door == 1) || data_02104afc.unk_0E != 0) {
        pos.x = -0x52;
        pos.y = 0x3000;
        pos.z = 0x52E1;
        angle = 3.1415927f;
        reset = 1;
        func_02098c88(&data_02104afc, 0);
    } else if (data_02104afc.unk_0C != 0) {
        Copy(&pos, func_02098a1c(&data_02104afc));
        angle = func_02098a34(&data_02104afc);
    }
    self->unk_14616      = 0;
    data_02104afc.unk_0C = 0;
    func_020a1160(self->camera, &pos, angle);
    if (reset != 0) {
        func_0209a274(data_021105f8, 1);
    }
}
