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

s32 func_0209be14();
Vec3 *func_0209f5b8();
f32 func_0209f5c4();
s32 func_0209d3fc(s32, Vec3 *, f32);
s32 func_0202e938();
void func_020b3894();
void func_020b38c4();
extern u8 data_020fddd4[];

void func_0202e9ec(Scene *self) {
    Vec3 pos;
    s32 map;
    s32 id;

    map             = func_0209be14(self->map);
    pos             = *func_0209f5b8(self->actor);
    id              = func_0209d3fc(map, &pos, func_0209f5c4(self->actor));
    self->unk_14610 = -1;
    if (func_0202e938(self, (s16) id) != 0) {
        self->unk_14610 = id;
    }
    if (self->unk_14610 >= 0) {
        func_020b3894(data_020fddd4, 6);
    } else {
        func_020b38c4(data_020fddd4, 6);
    }
}
