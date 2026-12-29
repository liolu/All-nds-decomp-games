/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s8 v[16];
} Shake;
typedef struct {
    s32 from;
    s32 to;
} Range;
typedef struct {
    Range r[3];
} RangeTable;
typedef struct {
    s32 x;
    s32 y;
    s32 z;
    s32 dx;
    s32 dy;
    s32 dz;
    s32 player;
} Slide;
typedef struct {
    u8 unk_00[9];
    u8 alpha;
    u16 palette;
    s32 frame;
    u8 unk_10[3];
    u8 visible;
    u8 unk_14;
    u8 digit;
    u8 request;
    u8 changed;
    u8 unk_18[2];
    u8 step;
    u8 sub;
    u16 value;
    u16 timer;
    s32 x;
    s32 y;
    s32 z;
    u8 unk_2c[6];
    u8 range;
    u8 count;
    u8 turns;
    u8 shake;
    u8 unk_36[2];
    Slide work;
} Obj;
typedef struct {
    u16 image;
    u8 wide;
    u8 unk_03;
} Icon;
s32 func_02013f24(u32, s32, s32, s32);
s32 func_02013ff4(s32, s32);
void func_0201407c(s32, s32);
s32 func_02091a7c(s32);
u32 _ffixu(f32);
f32 _ffltu(u32);
extern Icon data_0211be20[];
extern const Shake data_0212c8b8;
extern const RangeTable data_0212c8c8;

void func_020140f0(Obj *obj) {
    Shake shake       = data_0212c8b8;
    RangeTable ranges = data_0212c8c8;
    Slide *work       = &obj->work;

    if (obj->request == 2) {
        obj->request = 0;
        obj->step    = 0;
        obj->visible = 0;
    }
    if (obj->request == 1 && obj->step != 0) {
        obj->step = 1;
    }
    switch (obj->step) {
        case 0:
            if (obj->request == 0) {
                break;
            }
            obj->step++;
        /* fallthrough */
        case 1:
            obj->request = 0;
            obj->alpha   = 0x1F;
            obj->frame   = func_02013f24(obj->value, obj->digit, obj->changed, data_0211be20[work->player].wide);
            if (obj->value < 2) {
                if (data_0211be20[work->player].wide != 0) {
                    obj->visible = 1;
                } else {
                    obj->visible = 0;
                }
            } else {
                obj->visible = 1;
            }
            if (obj->changed != 0) {
                obj->range = 1;
                obj->turns = 0;
                obj->timer = 0xB4;
                obj->step++;
                obj->sub   = 0;
                obj->shake = 0x10;
            } else {
                obj->palette = func_02091a7c(ranges.r[0].from);
                obj->timer   = 0x3C;
                obj->step += 2;
                obj->shake = 8;
                break;
            }
        /* fallthrough */
        case 2:
            switch (obj->sub) {
                case 0:
                    func_0201407c(ranges.r[obj->range].from, ranges.r[obj->range].to);
                    obj->count = 0;
                    obj->sub++;
            /* fallthrough */
                case 1:
                    obj->palette = func_02091a7c(func_02013ff4(ranges.r[obj->range].from, obj->count++));
                    if (obj->count >= 6) {
                        obj->count = 0;
                        obj->sub   = 0;
                        obj->range++;
                        if (obj->range > 2) {
                            obj->range = 1;
                        }
                        obj->turns++;
                        if (obj->turns > 9) {
                            obj->timer -= obj->turns * 6;
                            obj->step++;
                        }
                    }
                    break;
            }
            break;
        case 3:
            obj->timer--;
            if (obj->timer != 0) {
                break;
            }
            obj->step = 4;
        /* fallthrough */
        case 4:
            obj->timer++;
            obj->alpha = _ffixu(31.0f - _ffltu(obj->timer));
            if (obj->alpha > 0x1F) {
                obj->alpha = 0;
            }
            if (obj->alpha == 0) {
                obj->visible = 0;
                obj->step    = 0;
            }
            break;
    }
    if (obj->shake != 0) {
        obj->shake--;
    }
    obj->x = work->x + shake.v[obj->shake] * work->dx;
    obj->y = work->y + shake.v[obj->shake] * work->dy;
    obj->z = work->z + shake.v[obj->shake] * work->dz;
}
