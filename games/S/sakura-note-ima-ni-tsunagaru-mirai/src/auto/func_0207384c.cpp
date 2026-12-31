/* compiler: 2.0/sp2p2 */
#include "m2c.h"
struct Obj {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(s32);
    u8 p0[0x1c]; s32 unk20; u8 p1[4]; u8 unk28[0x30]; s32 unk58; s32 unk5C; s32 unk60; u8 p2[4]; s32 unk68; s32 unk6C; s32 unk70; s32 unk74;
    u8 p3[0x18]; s32 unk90; s32 unk94; s32 unk98; s32 unk9C; s32 unkA0; s32 unkA4; s32 unkA8; u16 unkAC; u16 unkAE; s32 unkB0; u8 p4[4]; s32 unkB8; s32 unkBC;
    u8 p5[0x54]; u8 unk114[0x1d8]; s32 unk2EC; s32 unk2F0; s32 unk2F4; u8 p6[0x84]; s32 unk37C; s32 unk380; u8 p7[4]; s32 unk388; s32 unk38C; s32 unk390; s32 unk394;
};
struct Flags { u32 a : 1; };
extern "C" {
void func_0200f3ac(void *, s32, s32);
void func_02074804(Obj *);
void func_02075cd8(Obj *);
void func_02076b70(Obj *);
void func_02076068(Obj *);
s32 func_02077cdc(s32);
s32 func_02077a50(s32, s32);
void func_02082da8(void *);
u8 *func_020565f4(void *);
extern s32 data_021c1518;
extern s32 data_021c163c;

void func_0207384c(Obj *o, s32 mode) {
    s32 j;
    s32 i;
    u8 *p;

    o->unkA8 = 0;
    o->unk37C = 0;
    o->unk380 = 1;
    if (mode == 2) {
        o->unk20 = 0;
        o->unkB8 = 0;
    } else {
        o->unk20 = mode;
        o->unkB8 = 1;
    }
    o->unk388 = 0;
    func_0200f3ac(o->unk28, 0, 0x30);
    o->unk58 = -1;
    o->unk5C = 0;
    o->unk60 = 0;
    o->unk68 = 0;
    o->unk6C = 0;
    o->unk70 = 0;
    o->unk74 = 0;
    o->unk90 = 9;
    o->unk94 = 7;
    o->unk98 = 8;
    o->unk9C = 7;
    o->unkA0 = 8;
    o->unkA4 = 0xC;
    o->unk2EC = 0;
    o->unk2F0 = 0;
    o->unk2F4 = 0;
    o->unkBC = 1;
    o->unkB0 = 2;
    o->v8(0);
    func_02074804(o);
    func_02075cd8(o);
    func_02076b70(o);
    func_02076068(o);
    o->unkAC = 0xFFFF;
    o->unkAE = 0xFFFF;
    o->unk38C = -1;
    o->unk390 = -1;
    o->unk394 = -1;
    for (i = 1; i < 4; i++) {
        if (func_02077cdc(i) == 1) {
            o->unkBC = i + 1;
        } else {
            for (j = 0; j < 0x10; j++) {
                if (func_02077a50(i, j) == 1) {
                    o->unkBC = i + 1;
                    break;
                }
            }
        }
    }
    func_02082da8(o->unk114);
    data_021c163c &= ~4;
    p = func_020565f4(&data_021c1518);
    if (p != 0) {
        ((Flags *) (p + 0x790))->a = 1;
    }
}
}
