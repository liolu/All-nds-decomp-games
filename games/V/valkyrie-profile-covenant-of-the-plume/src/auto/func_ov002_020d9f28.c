/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct {
    u16 key;
    u8 unk_02[0xE];
} Item;
typedef struct {
    u8 unk_000[0xFC4];
    Item *list;
} Holder;
typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02;
    u8 unk_03;
    u8 unk_04;
} T5;
extern T5 data_ov002_020f06f8[];
extern u8 data_ov002_020f06f0[];

u8 func_ov002_020d9f28(Holder *arg0, s32 arg1, s32 arg2) {
    s32 j;
    s32 i;

    Item *lr = 0;
    Item *r4;
    Item *p = arg0->list;
    T5 *e;
    s32 sh;
    u8 *q;
    s32 c;
    s32 s;

    if (p != 0) {
        for (i = 0, r4 = p; i < 0x299; i++) {
            lr = r4;
            if (r4->key == arg1) {
                break;
            }
            r4++;
        }
    }
    if (p != 0) {
        for (j = 0; j < 0x299; j++) {
            if (p->key == arg1) {
                break;
            }
            p++;
        }
    }
    e  = &data_ov002_020f06f8[arg2];
    sh = (e->unk_00 == 1) ? 0 : 4;
    q  = (u8 *) lr + e->unk_00;
    c  = q[5];
    s  = (e->unk_03 & c) >> sh;
    return data_ov002_020f06f0[(u8) s];
}
