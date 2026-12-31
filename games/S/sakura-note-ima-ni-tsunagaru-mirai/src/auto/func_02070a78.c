/* compiler: 2.0/sp2p2 */
#include "m2c.h"
typedef struct {
    u8 p0[0x60]; s32 unk60; u8 p1[4]; s32 unk68; u8 p2[0x38]; s32 unkA4; u8 p3[0x390];
    s32 unk438[0x20]; s32 unk4B8[4]; s32 unk4C8[4]; s32 unk4D8[2]; u8 p4[0xc]; s32 unk4EC; u8 p5[4]; s32 unk4F4; s32 unk4F8; s32 unk4FC[4]; s32 unk50C; s32 unk510; s32 unk514;
} Obj;
s32 func_02076eb8(void *);
void func_020773f4(void *, s32 *, s32 *);
s32 func_02042324(void *);
s32 func_02042334(void *);
s32 func_02076ee8(void *, s32);
extern s32 data_021c0648;
extern s32 data_021c28d8;

void func_02070a78(Obj *o) {
    s32 sp4;
    s32 sp0;
    s32 cur;
    s32 i;

    o->unk4F4 = -1;
    o->unk4F8 = -1;
    for (i = 0; i < 4; i++) o->unk4FC[i] = 0;
    o->unk50C = 0;
    o->unk510 = 0;
    o->unk514 = 0;
    o->unkA4 = 2;
    for (i = 0; i < 0x20; i++) o->unk438[i] = -1;
    for (i = 0; i < 4; i++) { o->unk4B8[i] = 0; o->unk4C8[i] = 0; }
    for (i = 0; i < 2; i++) o->unk4D8[i] = -1;
    cur = func_02076eb8(&data_021c28d8);
    func_020773f4(&data_021c28d8, &sp4, &sp0);
    if (sp4 < 0) {
        o->unk60 = cur;
        if (func_02042324(&data_021c0648) == 0) return;
        o->unk60 = func_02076ee8(&data_021c28d8, func_02042334(&data_021c0648));
        return;
    }
    sp4 = func_02076ee8(&data_021c28d8, sp4);
    if (cur == sp4 || o->unk4EC != 0) {
        o->unk60 = sp4;
        o->unk68 = sp0;
        return;
    }
    if (sp0 >= 0x18) {
        o->unk60 = sp4;
        o->unk68 = sp0;
        return;
    }
    o->unk60 = cur;
}
