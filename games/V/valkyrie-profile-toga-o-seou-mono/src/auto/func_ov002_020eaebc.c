/* compiler: 2.0/sp2p2 */
#include "m2c.h"

typedef struct Actor {
    /* 0x00 */ void *vtable;
    /* 0x04 */ u8 unk_04[0x14];
    /* 0x18 */ void *innerVtable;
    /* 0x1C */ u8 unk_1C[0x44];
    /* 0x60 */ int unk_60;
    /* 0x64 */ int unk_64;
    /* 0x68 */ int unk_68;
    /* 0x6C */ int unk_6C;
    /* 0x70 */ int unk_70;
    /* 0x74 */ u16 unk_74;
    /* 0x76 */ u16 unk_76;
    /* 0x78 */ u8 unk_78;
    /* 0x79 */ u8 unk_79;
    /* 0x7A */ u8 unk_7A;
    /* 0x7B */ u8 unk_7B;
    /* 0x7C */ u8 unk_7C;
    /* 0x7D */ u8 unk_7D;
    /* 0x80 */ int unk_80;
    /* 0x84 */ int unk_84;
    /* 0x88 */ int unk_88;
    /* 0x8C */ int unk_8C;
    /* 0x90 */ int unk_90;
    /* 0x94 */ int unk_94;
    /* 0x98 */ int unk_98;
    /* 0x9C */ int unk_9C;
    /* 0xA0 */ int unk_A0;
    /* 0xA4 */ int unk_A4;
    /* 0xA8 */ int unk_A8;
    /* 0xAC */ int unk_AC;
    /* 0xB0 */ u8 unk_B0;
    /* 0xB2 */ u16 unk_B2;
    /* 0xB4 */ u8 unk_B4;
    /* 0xB5 */ u8 unk_B5;
    /* 0xB8 */ int unk_B8;
    /* 0xBC */ int unk_BC;
    /* 0xC0 */ int unk_C0;
    /* 0xC4 */ u8 unk_C4;
    /* 0xC5 */ u8 unk_C5;
    /* 0xC6 */ u8 unk_C6;
    /* 0xC7 */ u8 unk_C7;
    /* 0xC8 */ u8 unk_C8;
    /* 0xC9 */ u8 unk_C9;
    /* 0xCA */ u8 unk_CA;
    /* 0xCB */ u8 unk_CB;
    /* 0xCC */ u8 unk_CC;
} Actor;

typedef struct Holder {
    /* 0x00 */ u8 unk_00[0x1C];
    /* 0x1C */ u8 unk_1C;
    /* 0x20 */ Actor *actor;
} Holder;

extern int data_ov002_020f4074[];
extern int data_ov002_020f40b8[];
extern int data_ov002_020f439c[];
extern int data_ov002_020f43e0[];

void *func_0204e330(int size);
void func_020583fc(Actor *actor);
void func_ov002_020ea9bc(Actor *actor, int arg1, int arg2);

void func_ov002_020eaebc(Holder *self, int arg1, int arg2, int arg3) {
    Actor *actor;

    self->unk_1C = arg1;
    actor        = func_0204e330(0xD0);
    if (actor != NULL) {
        func_020583fc(actor);
        actor->vtable      = data_ov002_020f4074;
        actor->innerVtable = data_ov002_020f40b8;
        actor->unk_60      = 0;
        actor->unk_64      = 0;
        actor->unk_68      = 0;
        actor->unk_6C      = 0;
        actor->unk_70      = 0;
        actor->unk_74      = 0;
        actor->unk_76      = 0;
        actor->unk_78      = 0;
        actor->unk_79      = 1;
        actor->unk_7A      = 1;
        actor->unk_7C      = 0;
        actor->unk_7D      = 0;
        actor->vtable      = data_ov002_020f439c;
        actor->innerVtable = data_ov002_020f43e0;
        actor->unk_80      = 0;
        actor->unk_84      = 0;
        actor->unk_88      = 0;
        actor->unk_8C      = 0;
        actor->unk_90      = 0x1000;
        actor->unk_94      = 0x1000;
        actor->unk_98      = 0;
        actor->unk_9C      = 0;
        actor->unk_A0      = 0;
        actor->unk_A4      = 0;
        actor->unk_A8      = 0;
        actor->unk_AC      = 0;
        actor->unk_B0      = 1;
        actor->unk_B2      = 0;
        actor->unk_B4      = 1;
        actor->unk_B5      = 0;
        actor->unk_B8      = 0;
        actor->unk_BC      = 0;
        actor->unk_C0      = 0x10;
        actor->unk_C4      = 0;
        actor->unk_C5      = 0x80;
        actor->unk_C6      = 0;
        actor->unk_C7      = 0;
        actor->unk_C8      = 0xF8;
        actor->unk_C9      = 0xF8;
        actor->unk_CB      = 0;
        actor->unk_CC      = 0;
    }
    self->actor = actor;
    func_ov002_020ea9bc(actor, arg2, arg3);
    self->actor->unk_B2 = arg3;
}
