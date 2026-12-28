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

typedef struct {
    char *names[59];
} FlagNames;

typedef struct {
    char *names[60];
} FlagTexts;

typedef struct {
    char *names[19];
} PersonNames;

s32 func_0200958c(void *, s32);
void func_02098600(void *, s32);
void func_0202abb4(Obj *);
void func_0202b100(Obj *);
void func_0202c010(Obj *);
void func_0202c138(Obj *);
void func_0202dc70(Obj *);
s32 func_020977cc(void *, u16);
void func_02009d88(void *, s32);
void func_0209a0c0(void *, ...);
s32 func_020978f4(void *);
s32 func_020978fc(void *, s32);
s32 func_020b5778(void *, s32);
s32 func_020b54b8(void *);
s32 func_02097c2c(void *, s32);
s32 func_0209863c(void *, s16);
Place *func_02097d80(void *, s32);
s32 func_02097e28(void *, s32);
Status *func_02097768(void *);
s32 func_02097e88(void *, s16);
s32 func_02097eb0(void *, s16);
s32 func_020986dc(void *, u16);
s32 func_0209887c(void *);
s32 func_02098888(void *);
s32 func_02098910(void *, s32);
s32 func_02098984(void *, s32);
extern u8 data_0211018c[];
extern u8 data_020fd840[];
extern u8 data_020fdc60[];
extern const FlagNames data_020df61c;
extern const FlagTexts data_020df708;
extern const PersonNames data_020df5d0;
extern u8 data_020ed68c[];
extern u8 data_020ed698[];
extern u8 data_020ed6b8[];
extern u8 data_020ed6bc[];
extern u8 data_021009b4[];
extern u8 data_020ed6d4[];
extern u8 data_021009a8[];
extern u8 data_020ed700[];
extern u8 data_020ed718[];
extern u8 data_020ed73c[];
extern u8 data_020ed74c[];
extern u8 data_020ed76c[];
extern u8 data_020ed784[];
extern u8 data_020ed7b4[];
extern u8 data_020ed7d0[];
extern u8 data_020ed7f0[];
extern u8 data_020ed7fc[];
extern u8 data_020ed860[];
extern u8 data_020ed86c[];
extern u8 data_020ed894[];
extern u8 data_020ed8a0[];
extern u8 data_020ed8cc[];
extern u8 data_020ed8dc[];
extern u8 data_020ed8e8[];
extern u8 data_020ed8f8[];
extern u8 data_020ed900[];
extern u8 data_020ed910[];
extern u8 data_020ed938[];
extern u8 data_020ed94c[];

s32 func_0202a484(Obj *self) {
    s32 ret;

    if (self->unk_156B0 > 0) {
        self->unk_156B0--;
        return 0;
    }
    if (self->unk_00354 != 0x93) {
        self->unk_00354 = 0x93;
    } else if (self->unk_00350 != 0x93) {
        self->unk_00350 = 0x93;
        self->unk_15568 = 1;
    }
    if (func_0200958c(data_020fd840, 5) != 0) {
        func_02098600(data_0211018c, 0x26);
    }
    ret = 0;
    if (self->unk_00350 == 0x93) {
        switch (self->result) {
            case 0:
                func_0202abb4(self);
                break;
            case 1:
                func_0202b100(self);
                break;
            case 2:
                func_0202c010(self);
                break;
            case 3:
                func_0202c138(self);
                break;
        }
    }
    if (self->unk_15568 != 0) {
        func_0202dc70(self);
        self->unk_15568 = 0;
    }
    if (self->unk_00350 != 0x93 && self->unk_00350 != 0xD && self->unk_00350 != 0x7F) {
        if (self->unk_155DA == 0) {
            s32 skip = 0;

            if (func_020977cc(data_0211018c, 0x1F) != 0 && self->room == 8) {
                skip = 1;
            }
            if (self->room != 0x28 && self->room != 0x29 && self->room != 0x2B && self->room != 0x2C && skip == 0) {
                func_02009d88(data_020fdc60, 0);
            }
        } else {
            self->unk_155DA = 0;
        }
    }
    if (self->unk_00350 != 0x93 || self->unk_00354 != 0x93) {
        ret = 1;
    }
    if (self->unk_00350 == 0xD) {
        ret = 2;
    }
    if (self->unk_15559 != 0) {
        ret = 4;
    }
    if (func_0200958c(data_020fd840, 4) != 0) {
        FlagNames names     = data_020df61c;
        FlagTexts texts     = data_020df708;
        PersonNames persons = data_020df5d0;
        Status *status;
        s32 i;
        s32 total;
        u8 *table;
        u8 *items;

        func_0209a0c0(data_020ed68c);
        for (i = 0; i < 0x40; i++) {
            if (func_020977cc(data_0211018c, i) != 0) {
                func_0209a0c0(data_020ed698, names.names[i], texts.names[i]);
            }
        }
        func_0209a0c0(data_020ed6b8);
        func_0209a0c0(data_020ed6bc, func_020978f4(data_0211018c));
        table = data_021009b4;
        for (i = 0; i < func_020978f4(data_0211018c); i++) {
            s32 id = func_020978fc(data_0211018c, i);

            func_0209a0c0(data_020ed6d4, id, func_020b5778(table, id));
        }
        items = data_021009a8;
        func_0209a0c0(data_020ed700, func_020b54b8(items));
        for (i = 0; i < func_020b54b8(items); i++) {
            if (func_02097c2c(data_0211018c, i) == 0) {
                func_0209a0c0(data_020ed718, i);
            }
        }
        func_0209a0c0(data_020ed6b8);
        func_0209a0c0(data_020ed73c);
        for (i = 0; i < 0x48; i++) {
            if (func_0209863c(data_0211018c, i) != 0) {
                func_0209a0c0(data_020ed74c, i);
            }
        }
        func_0209a0c0(data_020ed6b8);
        func_0209a0c0(data_020ed76c);
        for (i = 0; i < 0x12; i++) {
            Place *place = func_02097d80(data_0211018c, i);

            if (place->room != -1 && place->x != -1) {
                func_0209a0c0(data_020ed784, persons.names[i], place->room, place->x, place->y);
            }
        }
        func_0209a0c0(data_020ed6b8);
        func_0209a0c0(data_020ed7b4);
        for (i = 0; i < 0x100; i++) {
            if (func_02097e28(data_0211018c, i) != 0) {
                func_0209a0c0(data_020ed7d0, i);
            }
        }
        func_0209a0c0(data_020ed6b8);
        func_0209a0c0(data_020ed7f0);
        status = func_02097768(data_0211018c);
        func_0209a0c0(data_020ed7fc, status->unk_00, status->unk_02, status->unk_04, status->unk_06, status->unk_08,
                      status->unk_0C, status->unk_10, (f64) status->unk_14);
        func_0209a0c0(data_020ed6b8);
        func_0209a0c0(data_020ed860);
        for (i = 0; i < 0x12; i++) {
            if (func_02097e88(data_0211018c, i) != 0) {
                func_0209a0c0(data_020ed86c, persons.names[i], func_02097e88(data_0211018c, i));
            }
        }
        func_0209a0c0(data_020ed6b8);
        func_0209a0c0(data_020ed894);
        for (i = 0; i < 0x58; i++) {
            if (func_02097eb0(data_0211018c, i) != 0) {
                func_0209a0c0(data_020ed8a0, i, func_02097eb0(data_0211018c, i));
            }
        }
        func_0209a0c0(data_020ed6b8);
        func_0209a0c0(data_020ed8cc);
        for (i = 0; i < 0x10; i++) {
            if (func_020986dc(data_0211018c, i) != 0) {
                func_0209a0c0(data_020ed8dc, i);
            }
        }
        func_0209a0c0(data_020ed6b8);
        func_0209a0c0(data_020ed8e8);
        total = func_0209887c(data_0211018c);
        func_0209a0c0(data_020ed8f8, total, func_02098888(data_0211018c));
        func_0209a0c0(data_020ed6b8);
        func_0209a0c0(data_020ed900);
        for (i = 0; i < 0x20; i++) {
            if (func_02098910(data_0211018c, i) != 0) {
                func_0209a0c0(data_020ed910, i);
            }
        }
        func_0209a0c0(data_020ed6b8);
        func_0209a0c0(data_020ed938);
        for (i = 0; i < 0x20; i++) {
            if (func_02098984(data_0211018c, i) != 0) {
                func_0209a0c0(data_020ed94c, i);
            }
        }
        func_0209a0c0(data_020ed6b8);
    }
    return ret;
}
