#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    u8 pad_00000[4];
    u8 view[0x164];
    u8 actor[0x54];
    u8 map[0x184];
    s32 result;
    s32 state;
    u8 pad_00348[0x18];
    s32 roomId;
    u8 pad_00364[0xC];
    u8 chars[0x14288];
    s32 unk_145F8;
    u8 pad_145FC[8];
    s32 unk_14604;
    s32 unk_14608;
    s32 unk_1460C;
    s32 unk_14610;
    u8 pad_14614[0x20];
    s16 unk_14634;
    s16 unk_14636;
    s16 unk_14638;
    s16 unk_1463A;
    void *script;
    u8 pad_14640[4];
    u8 unk_14644[0xED0];
    Vec3 pos0;
    Vec3 pos1;
    Vec3 pos2;
    void *unk_15538;
    u8 pad_1553C[0xC];
    s32 unk_15548;
    s32 unk_1554C;
    s32 unk_15550;
    u8 pad_15554[6];
    s16 unk_1555A;
    s16 unk_1555C;
    u8 pad_1555E[0x7B];
    s8 unk_155D9;
    u8 pad_155DA[0xD4];
    s16 unk_156AE;
} Scene;

typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
    u8 pad_08[0x2E];
    s8 unk_36;
} Work;

Vec3 *func_020a1064();
s32 func_0209d8b0();
s32 func_0209e430();
s32 func_020d0ad4();
s32 func_0209daf8();
extern u8 data_020ee158[];
extern Work data_02104afc;
s32 func_020b6c30(void *, s32, s32, s32);
void func_02098ca8(void *, s32);
extern u8 data_02100dec[];

s32 func_0202ef98(Scene *self) {
    Vec3 hit;
    Vec3 pos;
    s8 name[0x20];
    s32 result;
    s32 state;
    s32 id;
    s32 found;

    found = 0;
    pos   = *func_020a1064(self->actor);
    if (func_0209e430(func_0209d8b0(self->map), &pos, &hit, name, 3, 0) >= 0 && func_020d0ad4(name, data_020ee158, 3) == 0) {
        id     = func_0209daf8(&name[3]);
        result = 1;
        found  = 1;
        state  = 0x16;
    }
    if (found != 0) {
        data_02104afc.unk_06 = id;
        self->result         = result;
        self->state          = state;
        self->pos2.x         = self->pos1.x;
        self->pos2.y         = self->pos1.y;
        self->pos2.z         = self->pos1.z;
        func_02098ca8(&data_02104afc, func_020b6c30(data_02100dec, self->roomId, id, 1));
    }
    return found;
}
