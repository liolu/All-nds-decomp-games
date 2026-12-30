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

void *func_0209d948();
void *func_0209d958();
Vec3 *func_020a10fc();
s32 func_0209e4c8();
s32 func_020d2828();
s32 func_01ff8f40();
s32 func_020295a0(void *, s32, s16);
void func_020292dc(void *, u16);
void func_0208b6e8(void *, u16, s32);
void func_0208bbfc();
s16 func_0208b57c();
s32 func_020095d0();
extern u8 data_020eff50[];
extern u8 data_020eff58[];
extern u8 data_02100d20[];
extern u8 data_02105024[];

s32 func_0202ec90(Scene *self) {
    void *walls = func_0209d948(self->map);
    s32 area;
    s32 ret;
    Vec3 pos;
    Vec3 hit;
    char name[0x20];

    func_0209d958(self->map);
    area            = -1;
    self->unk_14608 = -1;
    pos             = *func_020a10fc(self->actor);
    if (func_0209e4c8(walls, &pos, &hit, name, 2, 0) >= 0) {
        if (func_020d2828(name, data_020eff50, 5) == 0 && func_01ff8f40(name[5]) != 0 && func_01ff8f40(name[6]) != 0) {
            area = (name[5] - '0') * 10 + (name[6] - '0');
        }
    }
    self->unk_14608 = area;
    self->unk_14604 = area;
    ret             = 0;
    if (self->unk_14608 != -1) {
        if (func_020295a0(self->script, 2, self->unk_14608) != 0) {
            func_020292dc(self->script, 0xFFFF);
            ret             = 1;
            self->result    = 1;
            self->state     = 4;
            self->pos2.x    = self->pos0.x;
            self->pos2.y    = self->pos0.y;
            self->pos2.z    = self->pos0.z;
            self->unk_155D9 = 1;
        }
        if (self->unk_15548 == 1) {
            if (self->unk_14638 >= 0) {
                func_0208b6e8(data_02105024, self->unk_14638, 1);
                self->unk_14638 = -1;
            }
            func_0208bbfc(data_02105024, 1, 1);
            self->unk_14638 = func_0208b57c(data_02105024, 1, 0, 0x20, data_020eff58, self->unk_14608);
            func_0208bbfc(data_02105024, 1, 0);
        }
        func_020095d0(data_02100d20, 4);
    } else if (self->unk_15548 == 1) {
        if (self->unk_14638 >= 0) {
            func_0208b6e8(data_02105024, self->unk_14638, 1);
            self->unk_14638 = -1;
        }
    }
    return ret;
}
