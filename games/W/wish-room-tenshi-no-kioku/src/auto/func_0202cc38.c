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

void func_020b3b0c();
void func_020840a4(void *, s32, s16, s32, s32);
void func_02083870(void *, s32, s16);
void func_020908a8();
void func_020908f4();
void func_020908dc();
void func_0202fb28();
void func_02036aa8();
void func_0209bdfc();
void func_0209be04();
void func_0209be14();
void func_0209be1c();
void func_02036864();
void func_020307fc();
void *func_0208e438(void *, s16, s32);
void func_0207f3e4();
RoomInfo *func_020b5dfc(void *, s16);
s32 func_0200a590(void *, s16, s16);
void func_0200a30c(void *, s16, s32, s16);
extern u8 data_020fe2d4[];
extern u8 data_020fea78[];
extern u8 data_021077c0[];
extern Display data_0210bbc0;
extern u8 data_02101458[];
extern u8 data_020fe160[];
extern u8 data_02104738[];
extern s32 data_020fdbc4;

void func_0202cc38(Scene *self, s32 arg1) {
    s32 i;
    RoomInfo *info;
    s32 volume;
    s32 sound;

    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x1E00;
    func_020b3b0c(data_020fe2d4);
    for (i = 0; i < 3; i++) {
        func_020840a4(data_020fea78, 5, i + 0x80, 1, 1);
        func_02083870(data_020fea78, 5, i + 0x80);
    }
    func_020908a8(self->unk_14644);
    func_020908f4(self->unk_14644);
    func_020908dc(self->unk_14644);
    func_0202fb28(self->chars);
    func_02036aa8(self->unk_15538);
    func_0209bdfc(self->map);
    func_0209be04(self->map);
    func_0209be14(self->map);
    func_0209be1c(self->map);
    func_02036864(self->unk_15538);
    func_020307fc(self->view, arg1);
    for (i = 0; i < 6; i++) {
        void *item = func_0208e438(data_021077c0, i + 0x28, 1);

        if (item != 0) {
            func_0207f3e4(item, 0);
        }
    }
    data_0210bbc0.unk_C4 = 1;
    info                 = func_020b5dfc(data_02101458, self->roomId);
    volume               = info->volume;
    sound                = info->sound;
    if (volume != -1 && sound != -1) {
        if (func_0200a590(data_020fe160, sound, volume) != 0) {
            func_0200a30c(data_020fe160, sound, 5, volume);
        }
    }
    data_02104738[0x36] = 0;
    data_020fdbc4       = 0;
    self->unk_156AE     = -1;
}
