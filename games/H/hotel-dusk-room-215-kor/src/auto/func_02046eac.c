#include "m2c.h"

typedef struct {
    s8 kind;
    u8 unk_01[0x7F];
    u16 id;
    u16 icon;
    u8 unk_64[0x2C];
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

s8 *func_020505d8();
s16 func_0204c1c4(void *, s16);
s32 func_020d085c();
void func_020d0878();
s32 func_02098c64();
void func_0204dfd0(void *, s16, s32);
void func_0204dd90(void *, s16, s8 *);
void func_0204dccc();
void func_020b4e8c();
s32 func_02099230();
void func_020b5020();
void func_020b5050();
void func_020b5088();
void func_020999d0(void *, s16);
void func_0204d8d8(void *, s16, s16, s16, s32, s32, s32, s32);
extern s32 data_020ffcc0[];
extern Data data_020fdd80;
extern Names data_02100cc0;
extern s32 data_02104afc[];
extern s32 data_020fe218[];
extern s32 data_021105f8[];
extern const Tables data_020e2068;

void func_02046eac(Menu *self) {
    if (self->kind == 0 || self->kind == 3) {
        s8 *title;
        Item *items;
        s32 i;

        if (self->count > 0) {
            title = func_020505d8(data_020ffcc0, 0x63, 0, -1);
        } else {
            title = func_020505d8(data_020ffcc0, 0x65, 0, -1);
        }
        items = data_020fdd80.items;
        for (i = 0; i < self->count; i++) {
            if (items[func_0204c1c4(self->table, i)].icon == 2) {
                title = func_020505d8(data_020ffcc0, 0x62, 0, -1);
                break;
            }
        }
        if (self->single == 0) {
            s16 side;

            if (func_020d085c(self->name) == 0) {
                func_020d0878(self->name, data_02100cc0.name);
            }
            side = func_02098c64(data_02104afc) ? 1 : 0;
            func_0204dfd0(data_020ffcc0, side, 0);
            func_0204dd90(data_020ffcc0, side, title);
        }
        {
            s16 side = func_02098c64(data_02104afc) ? NO : YES;

            func_0204dfd0(data_020ffcc0, side, 0);
            func_0204dd90(data_020ffcc0, side, self->name);
            func_0204dccc(data_020ffcc0, side == 0 ? 1 : 0, 0);
        }
    }
    if (self->kind != 0) {
        return;
    }
    if (self->kind == 3) {
        return;
    }
    func_020b4e8c(data_020fe218, 0, 1, 0);
    ((u8 *) data_020fe218)[0x1d8] = 0;
    if (func_02099230(data_021105f8, 0)) {
        func_020b5020(data_020fe218, 3);
        func_020b5020(data_020fe218, 4);
    } else {
        func_020b5050(data_020fe218, 3);
        func_020b5050(data_020fe218, 4);
    }
    if (self->kind == 3 || self->kind == 0) {
        func_020b5020(data_020fe218, 7);
        func_020b5020(data_020fe218, 9);
    }
    func_020b5088(data_020fe218);
    {
        s16 selected = *self->selected;
        s32 found;
        Item *items;
        s32 i;
        s16 name;

        func_020999d0(data_021105f8, selected);
        found = 0;
        items = data_020fdd80.items;
        for (i = 0; i < self->count; i++) {
            if (items[func_0204c1c4(self->table, i)].icon == 2) {
                found = 1;
                break;
            }
        }
        name = data_020e2068.names[selected][found];
        func_0204d8d8(data_020ffcc0, func_02098c64(data_02104afc) ? NO : YES, selected, name, 1, 0, 0, 1);
    }
}
