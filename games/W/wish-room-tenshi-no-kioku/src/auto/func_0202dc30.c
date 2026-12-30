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
    u8 pad_1555E[0x78];
    u8 unk_155D6[3];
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

typedef struct {
    s32 unk_00;
    s32 music;
    s32 stepVolume;
    s32 stepSound;
    s32 volume;
    s32 sound;
} RoomInfo;

RoomInfo *func_020b5dfc(void *, s16);
void func_0200a048(void *, s16, s16);
extern u8 data_020fe160[];
extern u8 data_02101458[];

void func_0202dc30(Scene *self, f32 speed) {
    RoomInfo *info;

    if (speed < 0.0f) {
        speed *= 0.7f;
    }
    if (speed > 1.5f) {
        self->unk_1555A += 8;
    } else if (speed > 0.0f) {
        self->unk_1555A += 6;
    } else {
        self->unk_1555A = 0xC8;
    }
    if (self->unk_1555A >= 0x12C) {
        self->unk_1555A = 0;
    }
    if (self->unk_1555A != 0) {
        return;
    }
    self->unk_1555C++;
    self->unk_1555C %= 2;
    info = func_020b5dfc(data_02101458, self->roomId);
    func_0200a048(data_020fe160, info->stepSound + self->unk_1555C, info->stepVolume);
}
