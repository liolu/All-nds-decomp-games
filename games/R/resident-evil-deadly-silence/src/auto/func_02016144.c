/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0xf4c];
    u8 unkf4c;
    u8 unk_f4d;
    u8 unkf4e;
} Game;
typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec;
typedef struct {
    u8 unk_00[2];
    u8 unk2;
    u8 unk_03;
    u8 unk4;
    u8 unk5;
    u8 unk_06;
    u8 step;
    u8 unk_08[0xe];
    s16 range;
    u8 unk_18[8];
    s16 x;
    s16 y;
    s16 z;
} Obj;
void func_02017bac(Obj *);
void func_02018204(s32, s32, s32, s32, Vec *, s32);
extern Game data_02143cc0;
extern Vec data_027e0054;

static inline void VecSet(Vec *v, s32 x, s32 y, s32 z) {
    v->x = x;
    v->y = y;
    v->z = z;
}

void func_02016144(Obj *obj) {
    switch (obj->step) {
        case 0:
            obj->unk4 = data_02143cc0.unkf4c;
            obj->unk5 = data_02143cc0.unkf4e;
            obj->step = 1;
            break;
        case 1:
            obj->unk2 = 2;
            func_02017bac(obj);
            obj->step = 2;
            break;
        case 2:
            data_027e0054.x = obj->x;
            data_027e0054.y = obj->y;
            data_027e0054.z = obj->z;
            func_02018204(8, 1, obj->range, 0, &data_027e0054, 0);
            break;
    }
}
