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
void func_02027d70(void *, void *);
void func_02027ea8(void *, s32);
void func_02027f04(void *, s32);
s16 func_02098a88(void *);
s32 func_020095d0(void *, s32);
s32 func_02028d90(void *);
s32 func_0209a730(void *);
void *func_02004f44(s32);
Item *func_0202912c(Item *);
void func_020291fc(void *, s32, s32, s32, s32);
void func_020079d8(void *);
void func_02065b1c(void *);
void func_02065c90(void *);
void func_ov043_0220012c(void *);
void func_02027280(void *);
s32 func_02027334(void *, s32, s32, s32, s32);
void func_02005348(void *, s32);
void func_0208bc80(void *, s32, s32);
void func_0208bbfc(void *, s32, s32);
extern u8 data_02107b98[];
extern u8 data_02100d20[];
extern u8 data_02113694[];
extern u8 data_02100ee8[];
extern u8 data_02100d58[];
extern u8 data_02105024[];
extern s8 data_ov043_02200ce4[][7];
}

extern "C" s32 func_ov043_02200148(Obj *arg0, Source *arg1) {
    s32 ret = 1;
    s32 room;

    func_02027d70(arg0->unk_00C, arg1);
    func_02027ea8(arg0->unk_00C, 0x57);
    func_02027f04(arg0->unk_00C, 0);
    room = func_02098a88(data_02107b98);
    if (arg1 != 0) {
        Info info;

        info = arg1->get(-1);
        if (info.h.kind == 1 && info.h.id == -1) {
            room = 2;
            if (func_020095d0(data_02100d20, 5) != 0) {
                room = 3;
            } else if (func_020095d0(data_02100d20, 6) != 0) {
                room = 0x11;
            } else if (func_020095d0(data_02100d20, 7) != 0) {
                room = 0x1A;
            } else if (func_020095d0(data_02100d20, 8) != 0) {
                room = 4;
            } else if (func_020095d0(data_02100d20, 9) != 0) {
                room = 5;
            } else if (func_020095d0(data_02100d20, 0xB) != 0) {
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
    arg0->column = func_02028d90(arg0->unk_00C) % 10;
    if (func_0209a730(data_02113694) != 0) {
        arg0->column += 1;
    }
    if (arg0->column < 0) {
        arg0->column = 9;
    }
    if (arg0->column >= 10) {
        arg0->column = 0;
    }
    arg0->value = data_ov043_02200ce4[arg0->column][arg0->kind];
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
            Item *item = (Item *) func_02004f44(0x2DC);

            if (item != 0) {
                item = func_0202912c(item);
            }
            arg0->item = item;
            func_020291fc(arg0->item, 0, 0, 0, 1);
            arg0->owned = 1;
        }
    }
    func_020079d8(data_02100ee8);
    func_02065b1c(arg0);
    func_02065c90(arg0);
    func_ov043_0220012c(arg0);
    func_02027280(arg0->unk_00C);
    if (func_02027334(arg0->unk_00C, 0x10, 5, 0, -1) == -1) {
        ret = 0;
    }
    func_02005348(data_02100d58, 9);
    func_0208bc80(data_02105024, 0, 2);
    func_0208bbfc(data_02105024, 0, 3);
    return ret;
}
