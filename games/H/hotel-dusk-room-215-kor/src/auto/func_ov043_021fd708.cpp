#include "m2c.h"

struct Info {
    struct {
        s32 kind;
        s16 id;
        s16 unk_6;
    } h;
    void *item;
};

struct Source {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual Info get(s32 id);
};

struct Item;

struct Obj {
    u8 unk_000[0xC];
    u8 unk_00C[0x2A8];
    s16 kind;
    s16 column;
    s16 value;
    s16 signX;
    s16 tensX;
    s16 unitsX;
    u8 unk_2C0[0x15C];
    Item *item;
    u8 owned;
};

extern "C" {
void func_0202774c(void *, void *);
void func_02027884(void *, s32);
void func_020278e0(void *, s32);
s16 func_020989ec(void *);
s32 func_02009514(void *, s32);
s32 func_0202876c(void *);
s32 func_0209a694(void *);
void *func_02004e88(s32);
Item *func_02028b08(Item *);
void func_02028bd8(void *, s32, s32, s32, s32);
void func_0200791c(void *);
void func_020657f4(void *);
void func_02065968(void *);
void func_ov043_021fd6ec(void *);
void func_02026c24(void *);
s32 func_02026cd8(void *, s32, s32, s32, s32);
void func_0200528c(void *, s32);
void func_0208b458(void *, s32, s32);
void func_0208b3d4(void *, s32, s32);
extern u8 data_02104afc[];
extern u8 data_020fdc80[];
extern u8 data_021105f8[];
extern u8 data_020fde48[];
extern u8 data_020fdcb8[];
extern u8 data_02101f88[];
extern s8 data_ov043_021fe29c[][7];
}

extern "C" s32 func_ov043_021fd708(Obj *arg0, Source *arg1) {
    s32 ret = 1;
    s32 room;

    func_0202774c(arg0->unk_00C, arg1);
    func_02027884(arg0->unk_00C, 0x57);
    func_020278e0(arg0->unk_00C, 0);
    room = func_020989ec(data_02104afc);
    if (arg1 != 0) {
        Info info;

        info = arg1->get(-1);
        if (info.h.kind == 1 && info.h.id == -1) {
            room = 2;
            if (func_02009514(data_020fdc80, 5) != 0) {
                room = 3;
            } else if (func_02009514(data_020fdc80, 6) != 0) {
                room = 0x11;
            } else if (func_02009514(data_020fdc80, 7) != 0) {
                room = 0x1A;
            } else if (func_02009514(data_020fdc80, 8) != 0) {
                room = 4;
            } else if (func_02009514(data_020fdc80, 9) != 0) {
                room = 5;
            } else if (func_02009514(data_020fdc80, 0xB) != 0) {
                room = 0x27;
            }
        }
    }
    switch (room) {
        case 2:
            arg0->kind = 0;
            break;
        case 3:
            arg0->kind = 1;
            break;
        case 0x11:
            arg0->kind = 2;
            break;
        case 0x1A:
            arg0->kind = 3;
            break;
        case 4:
            arg0->kind = 4;
            break;
        case 5:
            arg0->kind = 5;
            break;
        case 0x27:
            arg0->kind = 6;
            break;
        default:
            arg0->kind = 6;
            break;
    }
    arg0->column = func_0202876c(arg0->unk_00C) % 10;
    if (func_0209a694(data_021105f8) != 0) {
        arg0->column += 1;
    }
    if (arg0->column < 0) {
        arg0->column = 9;
    }
    if (arg0->column >= 10) {
        arg0->column = 0;
    }
    arg0->value = data_ov043_021fe29c[arg0->column][arg0->kind];
    if (arg0->value > 0) {
        arg0->signX  = 0x140;
        arg0->tensX  = arg0->value / 10 * 32;
        arg0->unitsX = arg0->value % 10 * 32;
    } else {
        arg0->signX  = 0x160;
        arg0->tensX  = -arg0->value / 10 * 32;
        arg0->unitsX = -arg0->value % 10 * 32;
    }
    arg0->owned = 0;
    if (arg1 != 0) {
        Info info;

        info = arg1->get(0x15);
        if (info.h.kind == 0xA) {
            arg0->item = (Item *) info.item;
        } else {
            Item *item = (Item *) func_02004e88(0x2DC);

            if (item != 0) {
                item = func_02028b08(item);
            }
            arg0->item = item;
            func_02028bd8(arg0->item, 0, 0, 0, 1);
            arg0->owned = 1;
        }
    }
    func_0200791c(data_020fde48);
    func_020657f4(arg0);
    func_02065968(arg0);
    func_ov043_021fd6ec(arg0);
    func_02026c24(arg0->unk_00C);
    if (func_02026cd8(arg0->unk_00C, 0x10, 5, 0, -1) == -1) {
        ret = 0;
    }
    func_0200528c(data_020fdcb8, 9);
    func_0208b458(data_02101f88, 0, 2);
    func_0208b3d4(data_02101f88, 0, 3);
    return ret;
}
