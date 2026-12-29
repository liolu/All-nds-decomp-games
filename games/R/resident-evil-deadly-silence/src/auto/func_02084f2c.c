/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk0;
    u8 unk1;
    u8 unk_02[4];
    u8 unk6;
    u8 unk7;
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unk_0b[5];
} Item;

typedef struct {
    u8 unk_00[0xE0];
    Item *items;
    u8 index;
    u8 unk_e5[2];
    u8 count;
    u8 unkE8;
    u8 unkE9;
    u8 unkEA_0 : 1;
} Obj;

void func_02084fe0(Obj *, u8, u32);

void func_02084f2c(Obj *arg0) {
    Item *item;

    for (; arg0->count > arg0->index; arg0->index++) {
        item = &arg0->items[arg0->index];
        if (item->unk1 == 0x81) {
            if (arg0->unkE8 <= item->unk6) {
                break;
            }
            func_02084fe0(arg0, item->unk8, 1);
            if (item->unkA != 0) {
                arg0->unkEA_0 = 1;
            }
        }
    }
}
