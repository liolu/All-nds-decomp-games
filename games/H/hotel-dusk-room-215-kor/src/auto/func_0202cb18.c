#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef void Child;

typedef struct {
    s8 pad_00000[0x168];
    s8 camera[0x54];
    s8 world[4];
    s8 pad_001C0[0x58];
    s8 unk_00218[4];
    s8 pad_0021C[0x124];
    s32 result;
    s32 state;
    s8 pad_00348[0x8];
    s32 unk_00350;
    s32 unk_00354;
    s16 unk_00358;
    s16 unk_0035A;
    s8 pad_0035C[0x4];
    s32 room;
    s32 door;
    s8 pad_00368[0x8];
    s8 unk_00370[4];
    s8 pad_00374[0x1429C];
    s32 unk_14610;
    s8 pad_14614[0x2];
    s16 unk_14616;
    s8 pad_14618[0x24];
    Child *child;
    s8 pad_14640[0x4];
    s8 unk_14644[4];
    s8 pad_14648[0xEC0];
    Vec3 unk_15508;
    Vec3 unk_15514;
    s8 pad_15520[0xC];
    Vec3 unk_1552C;
    void *unk_15538;
    s8 pad_1553C[0x1C];
    s8 unk_15558;
    s8 pad_15559[0x7];
    s16 *unk_15560;
    s8 pad_15564[0x2];
    s16 unk_15566;
    s16 unk_15568;
    s16 itemCount;
    s16 items[36];
    s16 itemOwned[12];
    s16 unk_155CC;
    s8 pad_155CE[0xE];
    s16 unk_155DC;
    s8 pad_155DE[0xC6];
    u16 unk_156A4;
    s8 pad_156A6[0x8];
    s16 unk_156AE;
    s8 pad_156B0[0x4];
    s8 unk_156B4;
} Obj;

typedef struct {
    s8 unk_00[6];
    s16 unk_06;
    s8 unk_08[2];
    s16 unk_0A;
    u8 unk_0C;
    s8 unk_0D;
    s16 unk_0E;
    s8 unk_10[0x26];
    s8 unk_36;
} Global;

typedef struct {
    s16 id;
    s8 unk_02[0xA];
    s8 name[5];
    s8 unk_11;
    s8 unk_12;
} Item;

void *func_0209d8a8(void *);
void func_0209d8b0(void *);
void func_0209e2bc(void *, s8 *, s32);
s32 func_0209988c(void *, s32);
void func_0209bb68(void *, ...);
Item *func_020b6f2c(void *, s32);
void func_020d066c(s8 *, void *, ...);
void func_020d0878(s8 *, s8 *);
extern u8 data_020ee0d8[];
extern u8 data_020ee0e0[];
extern u8 data_02100ddc[];
extern Global data_02104afc;
extern u8 data_021105f8[];

void func_0202cb18(Obj *self) {
    void *map = func_0209d8a8(self->world);
    Item *item;
    s32 i;

    func_0209d8b0(self->world);
    for (i = 0; i < self->itemCount; i++) {
        s32 owned;

        item  = func_020b6f2c(data_02100ddc, self->items[i]);
        owned = func_0209988c(data_021105f8, item->id);

        if (owned != 0) {
            self->itemOwned[i] = 1;
        } else {
            self->itemOwned[i] = 0;
        }
        {
            s8 name[8] = {0};

            if (data_02104afc.unk_0A != -1) {
                func_020d066c(name, data_020ee0d8, item->unk_11, item->unk_12);
            } else {
                func_020d0878(name, item->name);
            }
            func_0209bb68(data_020ee0e0, name, owned);
            func_0209e2bc(map, name, owned);
        }
    }
}
