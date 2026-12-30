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

s32 func_020970f8(Global *);
Vec3 *func_02097110(Global *);
f32 func_02097128(Global *);
void func_0209737c(Global *, s32);
void func_020987d4(void *, s32);
Map *func_0209be1c(void *);
Door *func_0209d5dc(Map *, s32);
void func_0209f6bc(void *, Vec3 *, f32);
extern Global data_02104738;
extern u8 data_0211020c[];

static inline void Copy(Vec3 *dst, const Vec3 *src) {
    dst->x = src->x;
    dst->y = src->y;
    dst->z = src->z;
}

void func_0202aff4(Obj *self) {
    Vec3 pos;
    f32 angle;
    s32 reset;
    Map *map;
    Door *door;

    if (func_020970f8(&data_02104738) == 0) {
        Copy(&pos, func_02097110(&data_02104738));
        angle = func_02097128(&data_02104738);
        pos.y = 0x3000;
    } else {
        angle = 0.0f;
        pos.x = 0;
        pos.y = 0x3000;
        pos.z = 0;
    }
    if (*self->unk_15560 != 0) {
        map = func_0209be1c(self->world);
        if (map->unk_127C > 0) {
            door = &map->door;
            Copy(&pos, &door->pos);
            angle = door->angle;
            pos.y = 0x3000;
        }
    }
    reset            = 0;
    *self->unk_15560 = 0;
    door             = func_0209d5dc(func_0209be1c(self->world), self->door);
    if (door != 0) {
        Copy(&pos, &door->pos);
        pos.y = 0x3000;
        angle = door->angle;
    } else if ((self->room == 2 && self->door == 1) || data_02104738.unk_0E != 0) {
        pos.x = -0x52;
        pos.y = 0x3000;
        pos.z = 0x52E1;
        angle = 3.1415927f;
        reset = 1;
        func_0209737c(&data_02104738, 0);
    } else if (data_02104738.unk_0C != 0) {
        Copy(&pos, func_02097110(&data_02104738));
        angle = func_02097128(&data_02104738);
    }
    self->unk_14616      = 0;
    data_02104738.unk_0C = 0;
    func_0209f6bc(self->camera, &pos, angle);
    if (reset != 0) {
        func_020987d4(data_0211020c, 1);
    }
}
