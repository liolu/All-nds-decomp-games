/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Unit {
    /* 0x000 */ u8 unk_000[0x10];
    /* 0x010 */ s32 maxHp;
    /* 0x014 */ u8 unk_014[0x2C];
    /* 0x040 */ u16 attack;
    /* 0x042 */ u8 unk_042[4];
    /* 0x046 */ u16 magic;
    /* 0x048 */ u8 unk_048[4];
    /* 0x04C */ u16 defense;
    /* 0x04E */ u8 unk_04E[4];
    /* 0x052 */ u16 resist;
    /* 0x054 */ u8 unk_054[4];
    /* 0x058 */ u16 skill;
    /* 0x05A */ u8 unk_05A[4];
    /* 0x05E */ u16 luck;
    /* 0x060 */ u8 unk_060[0xA4];
    /* 0x104 */ u8 level;
    /* 0x105 */ u8 unk_105[0xD];
    /* 0x112 */ u8 side;
} Unit;

typedef struct Item {
    /* 0x00 */ u8 unk_00[0x20];
    /* 0x20 */ u32 value : 17;
    /* 0x24 */ u8 unk_24[0xC];
    /* 0x30 */ u32 unk_30_0 : 13;
    /* 0x30 */ u32 effect : 3;
} Item;

typedef struct Scroll {
    /* 0x000 */ u8 unk_000[0x2D8];
    /* 0x2D8 */ u8 unk_2D8;
    /* 0x2D9 */ u8 unk_2D9;
    /* 0x2DA */ u8 unk_2DA;
    /* 0x2DB */ u8 unk_2DB[4];
    /* 0x2DF */ u8 unk_2DF;
} Scroll;

typedef struct Common {
    /* 0x000 */ u8 unk_000[0x1C];
    /* 0x01C */ Scroll *scroll;
    /* 0x020 */ u8 unk_020[0xFC];
    /* 0x11C */ s32 unk_11C;
    /* 0x120 */ Unit *unit;
} Common;

typedef struct Window {
    /* 0x00 */ u8 unk_00[0x2C];
    /* 0x2C */ Common *common;
    /* 0x30 */ u8 unk_30[0x50];
    /* 0x80 */ s32 itemId;
    /* 0x84 */ s32 effect;
    /* 0x88 */ u8 unk_88[0xC];
    /* 0x94 */ s32 value;
    /* 0x98 */ s32 levels;
} Window;

extern const Item data_020a210c[];
extern int data_020bc9f0;

int func_0204ef0c(int min, int max);
void func_020693d4(Unit *unit, int arg1);
void func_0206aa00(Unit *unit, u8 value, int arg2);
void func_0206aa44(Unit *unit, u8 value, int arg2);
void func_0206aa94(Unit *unit, u8 value, int arg2);
int func_0206ad58(Unit *unit, int exp, int arg2);
void func_0206b198(int *bag, u16 itemId, int count);
void func_ov003_020be930(Common *common);

static inline const Item *Item_Get(u16 id) {
    return &data_020a210c[id - 1];
}

static inline int Clamp(int v, int min, int max) {
    if (v < min) {
        v = min;
    } else if (v > max) {
        v = max;
    }
    return v;
}

static inline void Unit_SetMaxHp(Unit *unit, int hp) {
    if (hp < 0) {
        hp = 0;
    } else if (unit->side == 1) {
        if (hp > 99999) {
            hp = 99999;
        }
    } else {
        if (hp > 999999) {
            hp = 999999;
        }
    }
    unit->maxHp = hp;
    func_020693d4(unit, 1);
}

static inline void Scroll_Set(Scroll *scroll, int arg1) {
    scroll->unk_2DF = 0;
    scroll->unk_2DA = arg1;
    scroll->unk_2D8 = 2;
}

void func_ov003_020c4f84(Window *self) {
    int *bag;
    u32 effect;
    u32 value;
    const Item *item;
    Unit *unit;

    unit   = self->common->unit;
    item   = Item_Get(self->itemId);
    bag    = &data_020bc9f0;
    effect = item->effect;
    value  = item->value;

    switch (effect) {
        case 0:
            break;
        case 1:
            func_0206aa00(unit, value, 1);
            break;
        case 2:
            func_0206aa44(unit, value, 1);
            break;
        case 3:
            func_0206aa94(unit, value, 1);
            break;
        case 4: {
            int level    = unit->level;
            int after    = func_0206ad58(unit, value, 1);
            self->levels = after > 0 ? after - level : 0;
            break;
        }
        case 5:
            Unit_SetMaxHp(unit, value + unit->maxHp);
            break;
        case 6: {
            int old      = unit->attack;
            unit->attack = Clamp(old + func_0204ef0c(1, value), 0, 9999);
        }
            {
                int old     = unit->magic;
                unit->magic = Clamp(old + func_0204ef0c(1, value), 0, 9999);
            }
            {
                int old       = unit->defense;
                unit->defense = Clamp(old + func_0204ef0c(1, value), 0, 9999);
            }
            {
                int old      = unit->resist;
                unit->resist = Clamp(old + func_0204ef0c(1, value), 0, 9999);
            }
            {
                int old     = unit->skill;
                unit->skill = Clamp(old + func_0204ef0c(1, value), 0, 9999);
            }
            {
                int old    = unit->luck;
                unit->luck = Clamp(old + func_0204ef0c(1, value), 0, 9999);
            }
            func_020693d4(unit, 1);
            break;
    }
    self->effect = effect;
    self->value  = value;
    func_0206b198(bag, self->itemId, 1);
    func_ov003_020be930(self->common);
    Scroll_Set(self->common->scroll, self->common->unk_11C);
}
