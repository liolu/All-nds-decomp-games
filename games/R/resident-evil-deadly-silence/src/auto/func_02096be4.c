/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    Vec3 pos;
    u8 padC[4];
    u16 disabled;
    u8 pad12[2];
} Lamp;

typedef struct {
    u8 unk_00[0xc];
    Lamp lamps[3];
} LampSet;

typedef struct {
    u8 unk_00[0x7ac];
    LampSet *lamps;
} Room;

typedef struct {
    Vec3 dir;
    u8 r;
    u8 g;
    u8 b;
} Light;

extern Room data_0214bcc0;

void func_020aee18(Light *, s32);

void func_02096be4(Vec3 *pos) {
    Light light;
    u32 i;

    for (i = 0; i < 3; i++) {
        if (data_0214bcc0.lamps->lamps[i].disabled == 0) {
            light.dir.x = pos->x - data_0214bcc0.lamps->lamps[i].pos.x;
            light.dir.y = pos->y - data_0214bcc0.lamps->lamps[i].pos.y;
            light.dir.z = pos->z - data_0214bcc0.lamps->lamps[i].pos.z;
            if (i == 0) {
                light.r = light.g = light.b = 0x1f;
            } else {
                light.r = light.g = light.b = 0x18;
            }
            func_020aee18(&light, i);
        }
    }
}
