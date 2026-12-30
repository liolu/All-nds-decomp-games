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
    u8 unk_000[0x1c8];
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

s8 *func_02050154();
s16 func_0204be38(void *, s16);
s32 func_020d06f4();
void func_020d0710();
s32 func_02097358();
void func_0204db54(void *, s16, s32);
void func_0204d914(void *, s16, s8 *);
void func_0204d850();
void func_020b3a2c();
s32 func_020977d4();
void func_020b3bc0();
void func_020b3bf0();
void func_020b3c28();
void func_02097f74(void *, s16);
void func_0204d478(void *, s16, s16, s16, s32, s32, s32, s32);
extern s32 data_020ffd7c[];
extern Data data_020fde40;
extern Names data_02100d7c;
extern s32 data_02104738[];
extern s32 data_020fe2d4[];
extern s32 data_0211020c[];
extern const Tables data_020e16f8;

void func_020469a4(Menu *self) {
    if (self->kind == 0 || self->kind == 3) {
        s8 *title;
        Item *items;
        s32 i;

        if (self->count > 0) {
            title = func_02050154(data_020ffd7c, 0x63, 0, -1);
        } else {
            title = func_02050154(data_020ffd7c, 0x65, 0, -1);
        }
        items = data_020fde40.items;
        for (i = 0; i < self->count; i++) {
            if (items[func_0204be38(self->table, i)].icon == 2) {
                title = func_02050154(data_020ffd7c, 0x62, 0, -1);
                break;
            }
        }
        if (self->single == 0) {
            s16 side;

            if (func_020d06f4(self->name) == 0) {
                func_020d0710(self->name, data_02100d7c.name);
            }
            side = func_02097358(data_02104738) ? 1 : 0;
            func_0204db54(data_020ffd7c, side, 0);
            func_0204d914(data_020ffd7c, side, title);
        }
        {
            s16 side = func_02097358(data_02104738) ? NO : YES;

            func_0204db54(data_020ffd7c, side, 0);
            func_0204d914(data_020ffd7c, side, self->name);
            func_0204d850(data_020ffd7c, side == 0 ? 1 : 0, 0);
        }
    }
    if (self->kind != 0) {
        return;
    }
    if (self->kind == 3) {
        return;
    }
    func_020b3a2c(data_020fe2d4, 0, 1, 0);
    if (func_020977d4(data_0211020c, 0)) {
        func_020b3bc0(data_020fe2d4, 3);
        func_020b3bc0(data_020fe2d4, 4);
    } else {
        func_020b3bf0(data_020fe2d4, 3);
        func_020b3bf0(data_020fe2d4, 4);
    }
    if (self->kind == 3 || self->kind == 0) {
        func_020b3bc0(data_020fe2d4, 7);
        func_020b3bc0(data_020fe2d4, 9);
    }
    func_020b3c28(data_020fe2d4);
    {
        s16 selected = *self->selected;
        s32 found;
        Item *items;
        s32 i;
        s16 name;

        func_02097f74(data_0211020c, selected);
        found = 0;
        items = data_020fde40.items;
        for (i = 0; i < self->count; i++) {
            if (items[func_0204be38(self->table, i)].icon == 2) {
                found = 1;
                break;
            }
        }
        name = data_020e16f8.names[selected][found];
        func_0204d478(data_020ffd7c, func_02097358(data_02104738) ? NO : YES, selected, name, 1, 0, 0, 1);
    }
}
