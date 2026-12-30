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

s8 *func_0205093c();
s16 func_0204c5a0(void *, s16);
s32 func_020d25b0();
void func_020d25cc();
s32 func_02098d00();
void func_0204e33c(void *, s16, s32);
void func_0204e0fc(void *, s16, s8 *);
void func_0204e038();
void func_020b56dc();
s32 func_020992cc();
void func_020b5870();
void func_020b58a0();
void func_020b58d8();
void func_02099a6c(void *, s16);
void func_0204dc44(void *, s16, s16, s16, s32, s32, s32, s32);
extern s32 data_02102d5c[];
extern Data data_02100e20;
extern Names data_02103d5c;
extern s32 data_02107b98[];
extern s32 data_021012b4[];
extern s32 data_02113694[];
extern const Tables data_020e3e50;

void func_020473e8(Menu *self) {
    if (self->kind == 0 || self->kind == 3) {
        s8 *title;
        Item *items;
        s32 i;

        if (self->count > 0) {
            title = func_0205093c(data_02102d5c, 0x63, 0, -1);
        } else {
            title = func_0205093c(data_02102d5c, 0x65, 0, -1);
        }
        items = data_02100e20.items;
        for (i = 0; i < self->count; i++) {
            if (items[func_0204c5a0(self->table, i)].icon == 2) {
                title = func_0205093c(data_02102d5c, 0x62, 0, -1);
                break;
            }
        }
        if (self->single == 0) {
            s16 side;

            if (func_020d25b0(self->name) == 0) {
                func_020d25cc(self->name, data_02103d5c.name);
            }
            side = func_02098d00(data_02107b98) ? 1 : 0;
            func_0204e33c(data_02102d5c, side, 0);
            func_0204e0fc(data_02102d5c, side, title);
        }
        {
            s16 side = func_02098d00(data_02107b98) ? NO : YES;

            func_0204e33c(data_02102d5c, side, 0);
            func_0204e0fc(data_02102d5c, side, self->name);
            func_0204e038(data_02102d5c, side == 0 ? 1 : 0, 0);
        }
    }
    if (self->kind != 0) {
        return;
    }
    if (self->kind == 3) {
        return;
    }
    func_020b56dc(data_021012b4, 0, 1, 0);
    ((u8 *) data_021012b4)[0x1d8] = 0;
    if (func_020992cc(data_02113694, 0)) {
        func_020b5870(data_021012b4, 3);
        func_020b5870(data_021012b4, 4);
    } else {
        func_020b58a0(data_021012b4, 3);
        func_020b58a0(data_021012b4, 4);
    }
    if (self->kind == 3 || self->kind == 0) {
        func_020b5870(data_021012b4, 7);
        func_020b5870(data_021012b4, 9);
    }
    func_020b58d8(data_021012b4);
    {
        s16 selected = *self->selected;
        s32 found;
        Item *items;
        s32 i;
        s16 name;

        func_02099a6c(data_02113694, selected);
        found = 0;
        items = data_02100e20.items;
        for (i = 0; i < self->count; i++) {
            if (items[func_0204c5a0(self->table, i)].icon == 2) {
                found = 1;
                break;
            }
        }
        name = data_020e3e50.names[selected][found];
        func_0204dc44(data_02102d5c, func_02098d00(data_02107b98) ? NO : YES, selected, name, 1, 0, 0, 1);
    }
}
