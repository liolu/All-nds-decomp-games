#include "m2c.h"

struct Info {
    struct {
        s32 kind;
        s32 unk_4;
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

extern "C" {
void *func_02004e98(s32);
Item *func_02028170(Item *);
void func_02028240(void *, s32, s32, s32, s32);
void func_02026db4(void *, void *);
void func_02026eec(void *, s32);
void func_02026f48(void *, s32);
}

struct Obj {
    u8 unk_000[0xC];
    u8 unk_00C[0x2A0];
    s16 unk_2AC;
    u8 unk_2AE[0x15AA];
    Item *item;
    s8 owned;
};

extern "C" s32 func_ov040_021fd628(Obj *arg0, Source *arg1) {
    arg0->owned = 0;
    if (arg1 != 0) {
        Info info;

        info = arg1->get(0x15);
        if (info.h.kind == 0xA) {
            arg0->item = (Item *) info.item;
        } else {
            Item *item = (Item *) func_02004e98(0x2DC);

            if (item != 0) {
                item = func_02028170(item);
            }
            arg0->item = item;
            func_02028240(arg0->item, 0, 0, 0, 1);
            arg0->owned = 1;
        }
    }
    func_02026db4(arg0->unk_00C, arg1);
    switch (arg0->unk_2AC) {
        case 0:
            func_02026eec(arg0->unk_00C, 0x4B);
            break;
        case 1:
            func_02026eec(arg0->unk_00C, 0x4F);
            break;
    }
    func_02026f48(arg0->unk_00C, 0);
    return 1;
}
