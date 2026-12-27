/* compiler: 1.2/sp3 -O4,p */
#include "m2c.h"

typedef struct Player Player;

struct Player {
    u8 pad_0[0xC0];
    u8 format;
    u8 unk_C1;
    u8 channels;
    u8 unk_C3;
    u16 rate;
    u16 timer;
    u8 pad_C8[0x20];
    u8 fader[0x28];
    s32 active : 1;
    s32 flag1 : 1;
    s32 flag2 : 1;
    s32 flag3 : 1;
    s32 flag4 : 1;
    s32 flag5 : 1;
    s32 mono : 1;
    s32 state;
    s32 unk_118;
    s32 unk_11C;
    u8 pad_120[4];
    u8 maxChannels;
    u8 unk_125;
    u8 tracks[6];
    void *buffer;
    u32 bufferSize;
    s32 unk_134;
    s32 unk_138;
    s32 unk_13C;
    s32 unk_140;
    s32 unk_144;
    u8 pad_148[0xC];
    s32 unk_154;
    s32 unk_158;
    u32 position;
    s32 (*open)(Player *, s32);
    void (*close)(Player *);
};

typedef struct {
    s32 fileId;
    u8 unk_4;
    u8 unk_5;
    u8 unk_6;
    u8 flags;
} StreamInfo;

s32 func_020b8638();
s32 func_020b875c();
void func_020ba550();
void func_020bafa4();
void func_020bb328();
s32 func_020bb364();
void func_020bb780();
Player *func_020bb7bc();
void func_020bbcd0();
void func_020bbcfc();

s32 func_020bb4f4(void *handle, StreamInfo *info, s32 index, s32 priority, s32 arg4, u32 offset, s32 arg6, s32 arg7, s32 arg8,
                  s32 arg9) {
    Player *player = func_020bb7bc(handle, index, priority);
    s32 format;
    s32 channels;

    if (player == NULL) {
        return 0;
    }
    func_020ba550(player, info->fileId);
    if (player->open(player, info->fileId) == 0) {
        func_020bb780(player);
        return 0;
    }
    player->position = player->rate * offset / 1000;
    if (player->position != 0 && player->format == 2) {
        player->flag4 = 1;
    } else {
        player->flag4 = 0;
    }
    player->state   = 4;
    player->flag5   = 0;
    player->flag1   = 0;
    player->unk_118 = 0;
    player->flag2   = 0;
    player->flag3   = 0;
    player->unk_11C = 0;
    player->unk_134 = arg6;
    player->unk_138 = arg7;
    player->unk_13C = arg8;
    player->unk_140 = arg9;
    player->unk_144 = arg4;
    player->unk_158 = 0;
    player->unk_154 = info->unk_4;
    func_020bbcfc(player->fader);
    func_020bbcd0(player->fader, 0x7F00, 1);
    switch (player->format) {
        case 0:
            format = 0;
            break;
        case 1:
        case 2:
            format = 1;
            break;
    }
    channels = player->channels;
    if (info->flags & 1) {
        channels = 2;
    }
    if (channels > player->maxChannels) {
        channels = player->maxChannels;
    }
    player->mono = channels == 1;
    if (func_020bb364(player, channels, player->tracks) == 0) {
        player->close(player);
        func_020bb780(player);
        return 0;
    }
    if (func_020b875c(player, format, player->buffer, player->bufferSize * channels / player->maxChannels, player->timer, 4,
                      func_020bafa4, player) == 0) {
        func_020bb328(player);
        player->close(player);
        func_020bb780(player);
        return 0;
    }
    if (channels == 2) {
        func_020b8638(player, 0, 0);
        func_020b8638(player, 1, 0x7F);
    }
    return 1;
}
