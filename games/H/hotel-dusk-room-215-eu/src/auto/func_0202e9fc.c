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

s32 func_020098e8();
s32 func_020099b4();
s32 func_020099f4();
s32 func_020b5958();
void func_020292dc();
s32 func_020996b4();
s32 func_0202a618();
void func_02029304();
s32 func_020b75a4();
s32 func_020b7410();
s32 func_0209972c();
s32 func_020b7480();
void func_02098d44();
extern u8 data_02100d3a[];
extern u8 data_021012b4[];
extern u8 data_02103e88[];
extern Work data_02107b98;
extern u8 data_02113694[];

s32 func_0202e9fc(Scene *self) {
    s32 ret;

    if (func_020098e8(data_02100d3a) == 0) {
        return 0;
    }
    func_020099b4(data_02100d3a);
    func_020099f4(data_02100d3a);
    ret = 0;
    switch ((u32) func_020b5958(data_021012b4, 1)) {
        case 0: {
            u16 item;

            func_020292dc(self->script, (u16) self->unk_1460C);
            item = func_020996b4(data_02113694, self->roomId, self->unk_1460C);
            func_02029304(self->script, item, 0, func_0202a618(self->script, (u16) self->unk_1460C, item, 0), 0);
            self->state = 4;
            ret         = 1;
            break;
        }
        case 6: {
            s32 next = -1;
            s32 doors;

            if (func_020b75a4(data_02103e88, self->roomId, self->unk_14610, self->roomId) != 0) {
                s16 flag;

                doors = (int) data_02103e88;
                flag  = (s16) func_020b7410(doors, self->unk_14610, self->roomId);
                if (((self->roomId == 0x27 && self->unk_14610 == 0x1F) || (self->roomId == 0x11 && self->unk_14610 == 0x1A) ||
                     (self->roomId == 0x1A && self->unk_14610 == 5)) &&
                    func_0209972c(data_02113694, flag) == 0) {
                    self->result         = 1;
                    self->state          = 0x16;
                    data_02107b98.unk_06 = self->unk_14610;
                    next                 = func_020b7480(doors, self->roomId, self->unk_14610, 1);
                } else {
                    self->state = 0xA;
                }
            } else {
                doors = (int) data_02103e88;
                if (func_0209972c(data_02113694, (s16) func_020b7410(doors, self->unk_14610, self->roomId)) != 0) {
                    self->state = 0xA;
                } else {
                    self->result         = 1;
                    self->state          = 0x16;
                    next                 = func_020b7480(doors, self->roomId, self->unk_14610, 1);
                    data_02107b98.unk_06 = self->unk_14610;
                }
            }
            func_02098d44(&data_02107b98, next);
            ret = 1;
            break;
        }
        case 1:
            self->unk_14634 = self->unk_145F8;
            self->state     = 0xD;
            ret             = 1;
            break;
        case 2:
            self->state = 0x10;
            ret         = 1;
            break;
    }
    return ret;
}
