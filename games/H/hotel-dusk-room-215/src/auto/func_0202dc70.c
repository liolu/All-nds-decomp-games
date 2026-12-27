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

s32 func_02009dc4();
RoomInfo *func_020b5aa8(void *, s16);
s32 func_020977cc();
void func_02009c6c(void *, s16);
s16 func_020989e0();
s16 *func_02097d80();
void func_0200a060(void *, s16, s16);
extern u8 data_020fdc60[];
extern u8 data_02100f58[];
extern u8 data_0211018c[];

static inline void PlayRoomMusic(Scene *self) {
    RoomInfo *info = func_020b5aa8(data_02100f58, self->roomId);

    if (info->music == -1) {
        return;
    }
    if (info->music == -2) {
        if (func_020977cc(data_0211018c, 0x1F) != 0 && self->roomId == 8) {
            func_02009c6c(data_020fdc60, 5);
        } else {
            func_02009c6c(data_020fdc60, 0x11);
        }
    } else {
        s16 music = func_020989e0(data_0211018c);

        if (self->roomId == 5 && music >= 0) {
            func_02009c6c(data_020fdc60, music);
        } else if (func_020977cc(data_0211018c, 0x1F) != 0 && self->roomId == 8) {
            func_02009c6c(data_020fdc60, 5);
        } else {
            func_02009c6c(data_020fdc60, info->music);
        }
    }
}

void func_0202dc70(Scene *self) {
    RoomInfo *info;
    s32 volume;
    s32 sound;
    s16 *day;

    if (func_02009dc4(data_020fdc60) == 0) {
        PlayRoomMusic(self);
    } else {
        PlayRoomMusic(self);
    }
    info   = func_020b5aa8(data_02100f58, self->roomId);
    volume = info->volume;
    sound  = info->sound;
    day    = func_02097d80(data_0211018c, 3);
    if (self->roomId == 6 && *day == 6) {
        if (volume != -1 && sound != -1) {
            func_0200a060(data_020fdc60, sound, volume);
        }
    }
}
