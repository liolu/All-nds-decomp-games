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

s32 func_0209d958();
Vec3 *func_020a10fc();
f32 func_020a1108();
s32 func_0209ef40(s32, Vec3 *, f32);
s32 func_0202f470();
void func_020b5870();
void func_020b58a0();
extern u8 data_021012b4[];

void func_0202f524(Scene *self) {
    Vec3 pos;
    s32 map;
    s32 id;

    map             = func_0209d958(self->map);
    pos             = *func_020a10fc(self->actor);
    id              = func_0209ef40(map, &pos, func_020a1108(self->actor));
    self->unk_14610 = -1;
    if (func_0202f470(self, (s16) id) != 0) {
        self->unk_14610 = id;
    }
    if (self->unk_14610 >= 0) {
        func_020b5870(data_021012b4, 6);
    } else {
        func_020b58a0(data_021012b4, 6);
    }
}
