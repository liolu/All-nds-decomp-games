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

s32 func_02009574(void *, s32);
void func_02098608(void *, s32);
void func_0202ac94(Obj *);
void func_0202b1e0(Obj *);
void func_0202c0f0(Obj *);
void func_0202c218(Obj *);
void func_0202dd50(Obj *);
s32 func_020977d4(void *, u16);
void func_02009d70(void *, s32);
void func_0209a0c8(void *, ...);
s32 func_020978fc(void *);
s32 func_02097904(void *, s32);
s32 func_020b5acc(void *, s32);
s32 func_020b580c(void *);
s32 func_02097c34(void *, s32);
s32 func_02098644(void *, s16);
Place *func_02097d88(void *, s32);
s32 func_02097e30(void *, s32);
Status *func_02097770(void *);
s32 func_02097e90(void *, s16);
s32 func_02097eb8(void *, s16);
s32 func_020986e4(void *, u16);
s32 func_02098884(void *);
s32 func_02098890(void *);
s32 func_02098918(void *, s32);
s32 func_0209898c(void *, s32);
extern u8 data_0211020c[];
extern u8 data_020fdd40[];
extern u8 data_020fe160[];
extern const FlagNames data_020df9b8;
extern const FlagTexts data_020dfaa4;
extern const PersonNames data_020df96c;
extern u8 data_020ed74c[];
extern u8 data_020ed758[];
extern u8 data_020ed778[];
extern u8 data_020ed77c[];
extern u8 data_02100eb4[];
extern u8 data_020ed794[];
extern u8 data_02100ea8[];
extern u8 data_020ed7c0[];
extern u8 data_020ed7d8[];
extern u8 data_020ed7fc[];
extern u8 data_020ed80c[];
extern u8 data_020ed82c[];
extern u8 data_020ed844[];
extern u8 data_020ed874[];
extern u8 data_020ed890[];
extern u8 data_020ed8b0[];
extern u8 data_020ed8bc[];
extern u8 data_020ed920[];
extern u8 data_020ed92c[];
extern u8 data_020ed954[];
extern u8 data_020ed960[];
extern u8 data_020ed98c[];
extern u8 data_020ed99c[];
extern u8 data_020ed9a8[];
extern u8 data_020ed9b8[];
extern u8 data_020ed9c0[];
extern u8 data_020ed9d0[];
extern u8 data_020ed9f8[];
extern u8 data_020eda0c[];

s32 func_0202a564(Obj *self) {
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
    if (func_02009574(data_020fdd40, 5) != 0) {
        func_02098608(data_0211020c, 0x26);
    }
    ret = 0;
    if (self->unk_00350 == 0x93) {
        switch (self->result) {
            case 0:
                func_0202ac94(self);
                break;
            case 1:
                func_0202b1e0(self);
                break;
            case 2:
                func_0202c0f0(self);
                break;
            case 3:
                func_0202c218(self);
                break;
        }
    }
    if (self->unk_15568 != 0) {
        func_0202dd50(self);
        self->unk_15568 = 0;
    }
    if (self->unk_00350 != 0x93 && self->unk_00350 != 0xD && self->unk_00350 != 0x7F) {
        if (self->unk_155DA == 0) {
            s32 skip = 0;

            if (func_020977d4(data_0211020c, 0x1F) != 0 && self->room == 8) {
                skip = 1;
            }
            if (self->room != 0x28 && self->room != 0x29 && self->room != 0x2B && self->room != 0x2C && skip == 0) {
                func_02009d70(data_020fe160, 0);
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
    if (func_02009574(data_020fdd40, 4) != 0) {
        FlagNames names     = data_020df9b8;
        FlagTexts texts     = data_020dfaa4;
        PersonNames persons = data_020df96c;
        Status *status;
        s32 i;
        s32 total;
        u8 *table;
        u8 *items;

        func_0209a0c8(data_020ed74c);
        for (i = 0; i < 0x40; i++) {
            if (func_020977d4(data_0211020c, i) != 0) {
                func_0209a0c8(data_020ed758, names.names[i], texts.names[i]);
            }
        }
        func_0209a0c8(data_020ed778);
        func_0209a0c8(data_020ed77c, func_020978fc(data_0211020c));
        table = data_02100eb4;
        for (i = 0; i < func_020978fc(data_0211020c); i++) {
            s32 id = func_02097904(data_0211020c, i);

            func_0209a0c8(data_020ed794, id, func_020b5acc(table, id));
        }
        items = data_02100ea8;
        func_0209a0c8(data_020ed7c0, func_020b580c(items));
        for (i = 0; i < func_020b580c(items); i++) {
            if (func_02097c34(data_0211020c, i) == 0) {
                func_0209a0c8(data_020ed7d8, i);
            }
        }
        func_0209a0c8(data_020ed778);
        func_0209a0c8(data_020ed7fc);
        for (i = 0; i < 0x48; i++) {
            if (func_02098644(data_0211020c, i) != 0) {
                func_0209a0c8(data_020ed80c, i);
            }
        }
        func_0209a0c8(data_020ed778);
        func_0209a0c8(data_020ed82c);
        for (i = 0; i < 0x12; i++) {
            Place *place = func_02097d88(data_0211020c, i);

            if (place->room != -1 && place->x != -1) {
                func_0209a0c8(data_020ed844, persons.names[i], place->room, place->x, place->y);
            }
        }
        func_0209a0c8(data_020ed778);
        func_0209a0c8(data_020ed874);
        for (i = 0; i < 0x100; i++) {
            if (func_02097e30(data_0211020c, i) != 0) {
                func_0209a0c8(data_020ed890, i);
            }
        }
        func_0209a0c8(data_020ed778);
        func_0209a0c8(data_020ed8b0);
        status = func_02097770(data_0211020c);
        func_0209a0c8(data_020ed8bc, status->unk_00, status->unk_02, status->unk_04, status->unk_06, status->unk_08,
                      status->unk_0C, status->unk_10, (f64) status->unk_14);
        func_0209a0c8(data_020ed778);
        func_0209a0c8(data_020ed920);
        for (i = 0; i < 0x12; i++) {
            if (func_02097e90(data_0211020c, i) != 0) {
                func_0209a0c8(data_020ed92c, persons.names[i], func_02097e90(data_0211020c, i));
            }
        }
        func_0209a0c8(data_020ed778);
        func_0209a0c8(data_020ed954);
        for (i = 0; i < 0x58; i++) {
            if (func_02097eb8(data_0211020c, i) != 0) {
                func_0209a0c8(data_020ed960, i, func_02097eb8(data_0211020c, i));
            }
        }
        func_0209a0c8(data_020ed778);
        func_0209a0c8(data_020ed98c);
        for (i = 0; i < 0x10; i++) {
            if (func_020986e4(data_0211020c, i) != 0) {
                func_0209a0c8(data_020ed99c, i);
            }
        }
        func_0209a0c8(data_020ed778);
        func_0209a0c8(data_020ed9a8);
        total = func_02098884(data_0211020c);
        func_0209a0c8(data_020ed9b8, total, func_02098890(data_0211020c));
        func_0209a0c8(data_020ed778);
        func_0209a0c8(data_020ed9c0);
        for (i = 0; i < 0x20; i++) {
            if (func_02098918(data_0211020c, i) != 0) {
                func_0209a0c8(data_020ed9d0, i);
            }
        }
        func_0209a0c8(data_020ed778);
        func_0209a0c8(data_020ed9f8);
        for (i = 0; i < 0x20; i++) {
            if (func_0209898c(data_0211020c, i) != 0) {
                func_0209a0c8(data_020eda0c, i);
            }
        }
        func_0209a0c8(data_020ed778);
    }
    return ret;
}
