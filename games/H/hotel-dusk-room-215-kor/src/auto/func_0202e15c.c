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

s32 func_02009d9c();
RoomInfo *func_020b7380(void *, s16);
s32 func_02099230();
void func_02009c44(void *, s16);
s16 func_0209a488();
s16 *func_020997e4();
void func_0200a038(void *, s16, s16);
void func_0209bb68();
extern u8 data_020ee114[];
extern u8 data_020fe0a0[];
extern u8 data_0210139c[];
extern u8 data_021105f8[];

static inline void PlayRoomMusic(Scene *self, s32 log) {
    s16 music;
    RoomInfo *info = func_020b7380(data_0210139c, self->roomId);

    if (info->music == -1) {
        return;
    }
    if (info->music == -2) {
        if (func_02099230(data_021105f8, 0x1F) != 0 && self->roomId == 8) {
            func_02009c44(data_020fe0a0, 5);
        } else {
            func_02009c44(data_020fe0a0, 0x11);
        }
    } else {
        music = func_0209a488(data_021105f8);

        if (self->roomId == 5 && music >= 0) {
            func_02009c44(data_020fe0a0, music);
        } else if (func_02099230(data_021105f8, 0x1F) != 0 && self->roomId == 8) {
            func_02009c44(data_020fe0a0, 5);
        } else {
            if (log) {
                func_0209bb68(data_020ee114, self->roomId, music);
            }
            func_02009c44(data_020fe0a0, info->music);
        }
    }
}

void func_0202e15c(Scene *self) {
    RoomInfo *info;
    s32 volume;
    s32 sound;
    s16 *day;

    if (func_02009d9c(data_020fe0a0) == 0) {
        PlayRoomMusic(self, 1);
    } else {
        PlayRoomMusic(self, 0);
    }
    info   = func_020b7380(data_0210139c, self->roomId);
    volume = info->volume;
    sound  = info->sound;
    day    = func_020997e4(data_021105f8, 3);
    if (self->roomId == 6 && *day == 6) {
        if (volume != -1 && sound != -1) {
            func_0200a038(data_020fe0a0, sound, volume);
        }
    }
}
