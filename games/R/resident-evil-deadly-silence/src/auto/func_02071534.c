/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    u8 r;
    u8 g;
    u8 b;
    u16 type;
    u16 radius;
} Light;

typedef struct {
    u8 unk_00[0xC];
    Light light[3];
} Room;

typedef struct {
    u8 unk_00[0x7AC];
    Room *room;
} Work;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
    u8 r;
    u8 g;
    u8 b;
} LightParam;

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;

s32 Sqrt(s32);
void func_020aee18(LightParam *, s32);
extern Work data_0214bcc0;

void func_02071534(Vec *pos) {
    LightParam param;
    u32 i;
    s32 power;
    s32 radius;

    for (i = 0; i < 3; i++) {
        if (data_0214bcc0.room->light[i].type == 0) {
            param.x = pos->x - data_0214bcc0.room->light[i].x;
            param.y = pos->y - data_0214bcc0.room->light[i].y;
            param.z = pos->z - data_0214bcc0.room->light[i].z;
            radius  = data_0214bcc0.room->light[i].radius;
            power   = radius - Sqrt(param.x * param.x + param.z * param.z);
            if (power < 0) {
                power = 0;
            }
            if (radius != 0) {
                param.r = power * data_0214bcc0.room->light[i].r / radius;
                param.g = power * data_0214bcc0.room->light[i].g / data_0214bcc0.room->light[i].radius;
                param.b = power * data_0214bcc0.room->light[i].b / data_0214bcc0.room->light[i].radius;
            } else {
                param.r = param.g = param.b = 0;
            }
            func_020aee18(&param, i);
        }
    }
}
