#include "m2c.h"

typedef struct {
    s32 x;
    s32 y;
    s32 z;
} Vec3;

typedef struct {
    s8 pad_00[0x4C];
    s8 unk_4C[4];
} Child;

typedef struct {
    s8 pad_00000[0x108];
    s8 unk_00108[0x60];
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
    s8 pad_00374[0x1428C];
    s32 unk_14600;
    s8 pad_14604[0xC];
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
    u8 unk_15559;
    s8 pad_1555A[0x6];
    s16 *unk_15560;
    s8 pad_15564[0x2];
    s16 unk_15566;
    s16 unk_15568;
    s16 itemCount;
    s16 items[36];
    s16 itemOwned[12];
    s16 unk_155CC;
    s8 pad_155CE[0xC];
    u8 unk_155DA;
    s8 pad_155DB;
    s16 unk_155DC;
    s8 pad_155DE[0xC6];
    u16 unk_156A4;
    s8 pad_156A6[0x8];
    s16 unk_156AE;
    s16 unk_156B0;
    s8 unk_156B2;
    s8 pad_156B3;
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
    s16 room;
    s8 x;
    s8 y;
} Place;

typedef struct {
    u16 unk_00;
    u16 unk_02;
    s16 unk_04;
    s16 unk_06;
    s32 unk_08;
    s32 unk_0C;
    s32 unk_10;
    f32 unk_14;
} Status;

s32 func_02009564(void *, s32);
void func_0209a080(void *, s32);
void func_0202b098(Obj *);
void func_0202b5e4(Obj *);
void func_0202c504(Obj *);
void func_0202c62c(Obj *);
void func_0202e15c(Obj *);
s32 func_02099230(void *, u16);
void func_02009d60(void *, s32);
void func_0209bb68(void *, ...);
s32 func_02099358(void *);
s32 func_02099360(void *, s32);
s32 func_020b702c(void *, s32);
s32 func_020b6d48(void *);
s32 func_02099690(void *, s32);
s32 func_0209a0bc(void *, s16);
Place *func_020997e4(void *, s32);
s32 func_0209988c(void *, s32);
Status *func_020991cc(void *);
s32 func_020998ec(void *, s16);
s32 func_02099914(void *, s16);
s32 func_0209a15c(void *, u16);
s32 func_0209a324(void *);
s32 func_0209a330(void *);
s32 func_0209a3b8(void *, s32);
s32 func_0209a42c(void *, s32);
extern u8 data_021105f8[];
extern u8 data_020fdc80[];
extern u8 data_020fe0a0[];
extern u8 data_020ee0c4[];
extern u8 data_020ed698_usa[];
extern u8 data_020ed6b8_usa[];
extern u8 data_020ed6bc_usa[];
extern u8 data_02100df8[];
extern u8 data_020ed6d4_usa[];
extern u8 data_02100dec[];
extern u8 data_020ed700_usa[];
extern u8 data_020ed718_usa[];
extern u8 data_020ed73c_usa[];
extern u8 data_020ed74c_usa[];
extern u8 data_020ed76c_usa[];
extern u8 data_020ed784_usa[];
extern u8 data_020ed7b4_usa[];
extern u8 data_020ed7d0_usa[];
extern u8 data_020ed7f0_usa[];
extern u8 data_020ed7fc_usa[];
extern u8 data_020ed860_usa[];
extern u8 data_020ed86c_usa[];
extern u8 data_020ed894_usa[];
extern u8 data_020ed8a0_usa[];
extern u8 data_020ed8cc_usa[];
extern u8 data_020ed8dc_usa[];
extern u8 data_020ed8e8_usa[];
extern u8 data_020ed8f8_usa[];
extern u8 data_020ed900_usa[];
extern u8 data_020ed910_usa[];
extern u8 data_020ed938_usa[];
extern u8 data_020ed94c_usa[];

s32 func_0202aec8(Obj *self) {
    s32 ret;

    if (self->unk_156B0 > 0) {
        self->unk_156B0--;
        return 0;
    }
    if (self->unk_00354 != 0x94) {
        self->unk_00354 = 0x94;
    } else if (self->unk_00350 != 0x94) {
        self->unk_00350 = 0x94;
        self->unk_15568 = 1;
    }
    if (func_02009564(data_020fdc80, 5) != 0) {
        func_0209a080(data_021105f8, 0x26);
    }
    ret = 0;
    if (self->unk_00350 == 0x94) {
        switch (self->result) {
            case 0:
                func_0202b098(self);
                break;
            case 1:
                func_0202b5e4(self);
                break;
            case 2:
                func_0202c504(self);
                break;
            case 3:
                func_0202c62c(self);
                break;
        }
    }
    if (self->unk_15568 != 0) {
        func_0202e15c(self);
        self->unk_15568 = 0;
    }
    if (self->unk_00350 != 0x94 && self->unk_00350 != 0xD && self->unk_00350 != 0x7F) {
        if (self->unk_155DA == 0) {
            s32 skip = 0;

            if (func_02099230(data_021105f8, 0x1F) != 0 && self->room == 8) {
                skip = 1;
            }
            if (self->room != 0x28 && self->room != 0x29 && self->room != 0x2B && self->room != 0x2C && skip == 0) {
                func_02009d60(data_020fe0a0, 0);
            }
        } else {
            self->unk_155DA = 0;
        }
    }
    if (self->unk_00350 != 0x94 || self->unk_00354 != 0x94) {
        ret = 1;
    }
    if (self->unk_00350 == 0xD) {
        ret = 2;
    }
    if (self->unk_15559 != 0) {
        ret = 4;
    }
    func_02009564(data_020fdc80, 4);
    return ret;
}
