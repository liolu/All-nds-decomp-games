/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Pos8 {
    u8 x, y;
} Pos8;

typedef struct Skill {
    u32 unk_00_0 : 28;
    u32 radius : 4;
    u8 unk_04[0x28];
    u32 unk_2C_0 : 16;
    u32 unk_2C_16 : 7;
    u32 unk_2C_23 : 9;
    u32 unk_30_0 : 13;
    u32 area : 3;
    u32 unk_30_16 : 5;
    u32 checkLine : 1;
    u32 unk_30_22 : 10;
} Skill;

typedef struct Item {
    u32 unk_0 : 1;
    u32 kind : 4;
    u32 radius : 3;
    u32 area : 2;
    u32 unk_10 : 7;
    u32 unk_17 : 15;
} Item;

typedef struct Stat {
    u8 unk_00[0x1C];
    u32 used;
    u8 unk_20[0xF2];
    u8 unk_112;
} Stat;

typedef struct Field {
    u8 unk_000[0x37C];
    Stat *stat;
    u8 unk_380[0x5C];
    int skill;
    int unk_3E0;
    int item;
    u8 unk_3E8[0x48];
    u8 unk_430;
    u8 unk_431;
    u8 unk_432;
    u8 unk_433;
    u8 unk_434;
    u8 unk_435;
} Field;

extern const Skill data_020a210c[];
extern const Item data_020a1d08[];

void func_ov006_020c5d64(Field *self, s32 arg1);
void func_ov006_020c3ec0(Field *self, int shape, int radius, Pos8 *origin, u8 checkLine, int direction);
void func_ov006_020c4688(Field *self, int shape, int radius, Pos8 *origin, int checkLine);
void func_ov006_020c4f84(Field *self, int id, Pos8 *origin) {
    const Item *item = &data_020a1d08[id - 1];
    Stat *stat;
    self->item    = id;
    self->unk_430 = 1;

    self->unk_431 = item->kind;
    self->unk_432 = item->radius;
    self->unk_433 = 0;
    self->unk_434 = item->area;
    self->unk_435 = item->unk_10;
    stat          = self->stat;
    if (id >= 0xFU && id <= 0x21U) {
        stat->used |= 1 << (id - 0xF);
    }
    if (self->unk_431 != 4) {
        return;
    }
    func_ov006_020c3ec0(self, 0, self->unk_432, origin, 1, 0);
    func_ov006_020c4688(self, self->unk_433, self->unk_434, origin, 1);
}
