#include "m2c.h"

typedef struct {
    s8 kind;
    u8 unk_01[0x5F];
    u16 id;
    u16 icon;
    u8 unk_64[0x1C];
} Item;
typedef struct {
    u8 unk_00[0x2C];
    Item *items;
} Data;
typedef struct {
    s16 icons[5];
    s16 names[1][3];
} Tables;
typedef struct {
    u8 unk_00[0x9A];
    s8 name[2];
} Names;
typedef struct {
    u8 unk_000[0x20C];
    s16 kind;
    u8 unk_20E[8];
    s16 count;
    u8 unk_218[0x86];
    s16 single;
    u8 unk_2A0[0xC];
    s16 *selected;
    u8 unk_2B0[8];
    s8 name[0x1E4];
    void *table;
} Menu;

enum {
    NO,
    YES
};

s8 *func_0204fcd4();
s16 func_0204b988(void *, s16);
s32 func_020d0408();
void func_020d0424();
s32 func_02097350();
void func_0204d6d4(void *, s16, s32);
void func_0204d494(void *, s16, s8 *);
void func_0204d3d0();
void func_020b3700();
s32 func_020977cc();
void func_020b3894();
void func_020b38c4();
void func_020b38fc();
void func_02097f6c(void *, s16);
void func_0204cfdc(void *, s16, s16, s16, s32, s32, s32, s32);
extern s32 data_020ff87c[];
extern Data data_020fd940;
extern Names data_0210087c;
extern s32 data_021046b8[];
extern s32 data_020fddd4[];
extern s32 data_0211018c[];
extern const Tables data_020e135c;

void func_02046820(Menu *self) {
    if (self->kind == 0 || self->kind == 3) {
        s8 *title;
        Item *items;
        s32 i;

        if (self->count > 0) {
            title = func_0204fcd4(data_020ff87c, 0x63, 0, -1);
        } else {
            title = func_0204fcd4(data_020ff87c, 0x65, 0, -1);
        }
        items = data_020fd940.items;
        for (i = 0; i < self->count; i++) {
            if (items[func_0204b988(self->table, i)].icon == 2) {
                title = func_0204fcd4(data_020ff87c, 0x62, 0, -1);
                break;
            }
        }
        if (self->single == 0) {
            s16 side;

            if (func_020d0408(self->name) == 0) {
                func_020d0424(self->name, data_0210087c.name);
            }
            side = func_02097350(data_021046b8) ? 1 : 0;
            func_0204d6d4(data_020ff87c, side, 0);
            func_0204d494(data_020ff87c, side, title);
        }
        {
            s16 side = func_02097350(data_021046b8) ? NO : YES;

            func_0204d6d4(data_020ff87c, side, 0);
            func_0204d494(data_020ff87c, side, self->name);
            func_0204d3d0(data_020ff87c, side == 0 ? 1 : 0, 0);
        }
    }
    if (self->kind != 0) {
        return;
    }
    if (self->kind == 3) {
        return;
    }
    func_020b3700(data_020fddd4, 0, 1, 0);
    if (func_020977cc(data_0211018c, 0)) {
        func_020b3894(data_020fddd4, 3);
        func_020b3894(data_020fddd4, 4);
    } else {
        func_020b38c4(data_020fddd4, 3);
        func_020b38c4(data_020fddd4, 4);
    }
    if (self->kind == 3 || self->kind == 0) {
        func_020b3894(data_020fddd4, 7);
        func_020b3894(data_020fddd4, 9);
    }
    func_020b38fc(data_020fddd4);
    {
        s16 selected = *self->selected;
        s32 found;
        Item *items;
        s32 i;
        s16 name;

        func_02097f6c(data_0211018c, selected);
        found = 0;
        items = data_020fd940.items;
        for (i = 0; i < self->count; i++) {
            if (items[func_0204b988(self->table, i)].icon == 2) {
                found = 1;
                break;
            }
        }
        name = data_020e135c.names[selected][found];
        func_0204cfdc(data_020ff87c, func_02097350(data_021046b8) ? NO : YES, selected, name, 1, 0, 0, 1);
    }
}
