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
    s32 unk_08;
    s32 unk_0C;
    s32 volume;
    s32 sound;
} RoomInfo;

typedef struct {
    u8 pad_00[0xC4];
    s16 unk_C4;
} Display;

void func_020b57bc();
void func_02085468(void *, s32, s16, s32, s32);
void func_02084c34(void *, s32, s16);
void func_0209216c();
void func_020921b8();
void func_020921a0();
void func_02030568();
void func_02037504();
void func_0209d938();
void func_0209d940();
void func_0209d950();
void func_0209d958();
void func_020372a4();
void func_0203123c();
void *func_0208fcb0(void *, s16, s32);
void func_020807a8();
RoomInfo *func_020b7bd0(void *, s16);
s32 func_0200a63c(void *, s16, s16);
void func_0200a3b8(void *, s16, s32, s16);
extern u8 data_021012b4[];
extern u8 data_02101a58[];
extern u8 data_0210ac48[];
extern Display data_0210f048;
extern u8 data_02104438[];
extern u8 data_02101140[];
extern u8 data_02107b98[];
extern s32 data_02100ba4;

void func_0202d678(Scene *self, s32 arg1) {
    s32 i;
    RoomInfo *info;
    s32 volume;
    s32 sound;

    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x1E00;
    func_020b57bc(data_021012b4);
    for (i = 0; i < 3; i++) {
        func_02085468(data_02101a58, 5, i + 0x80, 1, 1);
        func_02084c34(data_02101a58, 5, i + 0x80);
    }
    func_0209216c(self->unk_14644);
    func_020921b8(self->unk_14644);
    func_020921a0(self->unk_14644);
    func_02030568(self->chars);
    func_02037504(self->unk_15538);
    func_0209d938(self->map);
    func_0209d940(self->map);
    func_0209d950(self->map);
    func_0209d958(self->map);
    func_020372a4(self->unk_15538);
    func_0203123c(self->view, arg1);
    for (i = 0; i < 6; i++) {
        void *item = func_0208fcb0(data_0210ac48, i + 0x28, 1);

        if (item != 0) {
            func_020807a8(item, 0);
        }
    }
    data_0210f048.unk_C4 = 1;
    info                 = func_020b7bd0(data_02104438, self->roomId);
    volume               = info->volume;
    sound                = info->sound;
    if (volume != -1 && sound != -1) {
        if (func_0200a63c(data_02101140, sound, volume) != 0) {
            func_0200a3b8(data_02101140, sound, 5, volume);
        }
    }
    data_02107b98[0x36] = 0;
    data_02100ba4       = 0;
    self->unk_156AE     = -1;
}
