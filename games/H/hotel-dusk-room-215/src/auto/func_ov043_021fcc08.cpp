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
void func_02026cd4(void *, void *);
void func_02026e0c(void *, s32);
void func_02026e68(void *, s32);
s16 func_020970d8(void *);
s32 func_0200953c(void *, s32);
s32 func_02027cf4(void *);
s32 func_02098bec(void *);
void *func_02004eb0(s32);
Item *func_02028090(Item *);
void func_02028160(void *, s32, s32, s32, s32);
void func_02007944(void *);
void func_02064c2c(void *);
void func_02064da0(void *);
void func_ov043_021fcbec(void *);
void func_0202627c(void *);
s32 func_02026330(void *, s32, s32, s32);
void func_020052b4(void *, s32);
void func_0208a46c(void *, s32, s32);
void func_0208a3e8(void *, s32, s32);
extern u8 data_021046b8[];
extern u8 data_020fd840[];
extern u8 data_0211018c[];
extern u8 data_020fda08[];
extern u8 data_020fd878[];
extern u8 data_02101b44[];
extern s8 data_ov043_021fd79c[][7];
}

extern "C" s32 func_ov043_021fcc08(Obj *arg0, Source *arg1) {
    s32 ret = 1;
    s32 room;

    func_02026cd4(arg0->unk_00C, arg1);
    func_02026e0c(arg0->unk_00C, 0x57);
    func_02026e68(arg0->unk_00C, 0);
    room = func_020970d8(data_021046b8);
    if (arg1 != 0) {
        Info info;

        info = arg1->get(-1);
        if (info.h.kind == 1 && info.h.id == -1) {
            room = 2;
            if (func_0200953c(data_020fd840, 5) != 0) {
                room = 3;
            } else if (func_0200953c(data_020fd840, 6) != 0) {
                room = 0x11;
            } else if (func_0200953c(data_020fd840, 7) != 0) {
                room = 0x1A;
            } else if (func_0200953c(data_020fd840, 8) != 0) {
                room = 4;
            } else if (func_0200953c(data_020fd840, 9) != 0) {
                room = 5;
            } else if (func_0200953c(data_020fd840, 0xB) != 0) {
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
    arg0->column = func_02027cf4(arg0->unk_00C) % 10;
    if (func_02098bec(data_0211018c) != 0) {
        arg0->column += 1;
    }
    if (arg0->column < 0) {
        arg0->column = 9;
    }
    if (arg0->column >= 10) {
        arg0->column = 0;
    }
    arg0->value = data_ov043_021fd79c[arg0->column][arg0->kind];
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
            Item *item = (Item *) func_02004eb0(0x2DC);

            if (item != 0) {
                item = func_02028090(item);
            }
            arg0->item = item;
            func_02028160(arg0->item, 0, 0, 0, 1);
            arg0->owned = 1;
        }
    }
    func_02007944(data_020fda08);
    func_02064c2c(arg0);
    func_02064da0(arg0);
    func_ov043_021fcbec(arg0);
    func_0202627c(arg0->unk_00C);
    if (func_02026330(arg0->unk_00C, 0x10, 5, 0) == -1) {
        ret = 0;
    }
    func_020052b4(data_020fd878, 9);
    func_0208a46c(data_02101b44, 0, 2);
    func_0208a3e8(data_02101b44, 0, 3);
    return ret;
}
