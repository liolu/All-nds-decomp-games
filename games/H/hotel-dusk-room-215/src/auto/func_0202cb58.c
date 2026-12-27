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

void func_020b37e0();
void func_02083c54(void *, s32, s16, s32, s32);
void func_02083420(void *, s32, s16);
void func_020907dc();
void func_02090828();
void func_02090810();
void func_0202fa24();
void func_020369c0();
void func_0209bdf4();
void func_0209bdfc();
void func_0209be0c();
void func_0209be14();
void func_02036760();
void func_020306f8();
void *func_0208e36c(void *, s16, s32);
void func_0207ef94();
RoomInfo *func_020b5aa8(void *, s16);
s32 func_0200a574(void *, s16, s16);
void func_0200a2f0(void *, s16, s32, s16);
extern u8 data_020fddd4[];
extern u8 data_020fe578[];
extern u8 data_02107740[];
extern Display data_0210bb40;
extern u8 data_02100f58[];
extern u8 data_020fdc60[];
extern u8 data_021046b8[];
extern s32 data_020fd6c4;

void func_0202cb58(Scene *self, s32 arg1) {
    s32 i;
    RoomInfo *info;
    s32 volume;
    s32 sound;

    *(volatile u32 *) 0x04001000 = (*(volatile u32 *) 0x04001000 & ~0x1F00) | 0x1E00;
    func_020b37e0(data_020fddd4);
    for (i = 0; i < 3; i++) {
        func_02083c54(data_020fe578, 5, i + 0x80, 1, 1);
        func_02083420(data_020fe578, 5, i + 0x80);
    }
    func_020907dc(self->unk_14644);
    func_02090828(self->unk_14644);
    func_02090810(self->unk_14644);
    func_0202fa24(self->chars);
    func_020369c0(self->unk_15538);
    func_0209bdf4(self->map);
    func_0209bdfc(self->map);
    func_0209be0c(self->map);
    func_0209be14(self->map);
    func_02036760(self->unk_15538);
    func_020306f8(self->view, arg1);
    for (i = 0; i < 6; i++) {
        void *item = func_0208e36c(data_02107740, i + 0x28, 1);

        if (item != 0) {
            func_0207ef94(item, 0);
        }
    }
    data_0210bb40.unk_C4 = 1;
    info                 = func_020b5aa8(data_02100f58, self->roomId);
    volume               = info->volume;
    sound                = info->sound;
    if (volume != -1 && sound != -1) {
        if (func_0200a574(data_020fdc60, sound, volume) != 0) {
            func_0200a2f0(data_020fdc60, sound, 5, volume);
        }
    }
    data_021046b8[0x36] = 0;
    data_020fd6c4       = 0;
    self->unk_156AE     = -1;
}
