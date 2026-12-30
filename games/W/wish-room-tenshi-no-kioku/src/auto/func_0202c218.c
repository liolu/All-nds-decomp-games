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

void func_0208a3ac(void *, s32);
s32 func_02097328(Global *);
s32 func_020b56f4(void *, s32, s32, s32);
void func_0202f6b8(Obj *);
void func_0209739c(Global *, s32);
void func_02097384(Global *);
extern u8 data_02100ea8[];
extern u8 data_02102044[];
extern Global data_02104738;

void func_0202c218(Obj *self) {
    self->unk_15568 = 0;
    switch (self->state) {
        case 0:
            self->unk_00354 = 0xE;
            self->unk_00358 = 2;
            self->unk_0035A = 0xA;
            self->state     = 1;
            break;
        case 1:
            func_0208a3ac(data_02102044, 1);
            if (func_02097328(&data_02104738) == 0 && data_02104738.unk_0C == 0) {
                s16 id    = self->unk_14610 != -1 ? self->unk_14610 : data_02104738.unk_06;
                u8 *table = data_02100ea8;

                if (func_020b56f4(table, self->room, id, 1) != -1) {
                    func_0202f6b8(self);
                    func_0209739c(&data_02104738, func_020b56f4(table, self->room, id, 0));
                } else {
                    func_0209739c(&data_02104738, func_020b56f4(table, self->room, id, 0));
                    func_02097384(&data_02104738);
                }
            }
            self->unk_00350 = 0xD;
            break;
    }
}
