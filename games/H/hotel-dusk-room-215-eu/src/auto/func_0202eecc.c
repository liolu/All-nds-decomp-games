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

typedef struct {
    s16 room;
    s8 slot;
} Place;

typedef struct {
    u8 pad_00[6];
    s16 items[4];
} Info;

s32 func_020992cc();
s32 func_02099964();
Place *func_02099880();
s32 func_0209a3a4();
Info *func_020b7a14();
extern u8 data_020e2434[];
extern u8 data_0210442c[];
extern u16 data_02113694;

s32 func_0202eecc(Scene *self, s32 arg1) {
    s32 infos;
    s32 i;
    s32 j;
    Place *place;
    Info *info;

    if (self->roomId == 0x2B && arg1 == 2) {
        if (func_020992cc(&data_02113694, 0x20) != 0 || func_020992cc(&data_02113694, 0x30) == 0) {
            return 0;
        }
    }
    if (data_02113694 == 9 && func_02099964(&data_02113694) == 3) {
        return 0;
    }
    infos = (int) data_0210442c;
    for (i = 0; i < 0x12; i++) {
        place = func_02099880(&data_02113694, i);
        if (place->room == self->roomId) {
            if (func_0209a3a4(&data_02113694) == 0 && data_020e2434[self->roomId] == 0) {
                return 0;
            }
            info = func_020b7a14(infos, (s16) self->roomId, place->slot);
            if (info != 0) {
                for (j = 0; j < 4; j++) {
                    if (arg1 == info->items[j]) {
                        return 0;
                    }
                }
            }
        }
    }
    return 1;
}
