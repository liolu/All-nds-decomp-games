/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    f32 unk0;
} Speed;

typedef struct {
    u8 unk_00[0x38];
    s32 unk38;
    u8 unk_3c[0x55];
    u8 unk91;
    u8 unk92;
    u8 unk93;
    s16 unk94;
    u8 unk_96[0x292];
    Speed *unk328;
} Entity;

typedef struct {
    u8 unk_00[8];
    u8 unk8;
} Info;

typedef struct {
    s16 unk0;
    u16 unk2;
    u8 unk4;
    u8 unk5;
    u8 unk6;
} Event;

typedef struct {
    Entity *unk0;
    u8 unk4;
    u8 unk5;
    u8 unk6;
    u8 unk7_0 : 1;
    u8 unk7_1 : 4;
    u8 unk7_5 : 1;
    u8 pad8[5];
    u8 unkD_0 : 1;
    u8 unkD_1 : 5;
    u8 unkD_6 : 1;
    u8 padE[0xA];
    s16 unk18;
    s16 unk1A;
    u8 unk1C;
    u8 unk1D;
    u8 unk1E;
    u8 unk1F;
    u8 pad20[0x24];
    u8 unk44;
    u8 pad45[3];
    Info *unk48;
    s32 unk4C;
    Event *unk50;
} Obj;

u8 func_02084024(Obj *, Event *);
void func_02083e48(Obj *);
void func_0208358c(Obj *, s32);
Entity *func_020885c0(void);
u32 _ffixu(f32);

void func_02084184(Obj *arg0) {
    Event *event;
    s32 damage;
    u8 state;

    if (!(arg0->unk44 & 2) && !(arg0->unk44 & 8)) {
        return;
    }
    if (arg0->unk5 & 4) {
        return;
    }
    if (arg0->unkD_6) {
        return;
    }
    if (arg0->unk0->unk91 == 8) {
        return;
    }
    event = arg0->unk50;
    if (arg0->unk48->unk8 == 2 && arg0->unkD_0) {
        damage = _ffixu(250.0f * func_020885c0()->unk328->unk0);
    } else {
        damage = event->unk0;
    }
    arg0->unk0->unk94 -= damage;
    arg0->unk18 += damage;
    if (event->unk6 == 0x12 && arg0->unk48->unk8 == 2 && !arg0->unkD_0) {
        arg0->unk0->unk94 = 0;
        func_02083e48(arg0);
        func_0208358c(arg0, 6);
        switch (event->unk2 & 0xF) {
            case 2:
                switch (event->unk4) {
                    case 2:
                    case 6:
                        if (arg0->unk0->unk38 > 0) {
                            arg0->unk0->unk93 = 14;
                        } else {
                            arg0->unk0->unk93 = 13;
                        }
                        return;
                    case 3:
                    case 4:
                    case 5:
                        arg0->unk0->unk93 = 14;
                        return;
                    case 1:
                    case 7:
                    case 8:
                        arg0->unk0->unk93 = 13;
                        return;
                    default:
                        arg0->unk0->unk93 = 13;
                        return;
                }
            case 1:
            case 5:
            default:
                if (arg0->unk0->unk38 > 0) {
                    arg0->unk0->unk93 = 14;
                } else {
                    arg0->unk0->unk93 = 13;
                }
                return;
        }
    }
    if (arg0->unk0->unk94 <= 0) {
        func_0208358c(arg0, 5);
        arg0->unk0->unk93 = func_02084024(arg0, event);
        func_02083e48(arg0);
        return;
    }
    if (arg0->unk1A <= arg0->unk18 || (arg0->unk5 & 8)) {
        arg0->unk18 = 0;
        func_0208358c(arg0, 5);
        arg0->unk0->unk93 = func_02084024(arg0, event);
        return;
    }
    arg0->unk7_0 = 0;
    state        = func_02084024(arg0, event);
    if (state >= 0x13) {
        arg0->unk1C = 4;
        arg0->unk1D = 1;
    } else {
        func_0208358c(arg0, 4);
        arg0->unk0->unk93 = state;
    }
    if (!arg0->unk7_5) {
        arg0->unk1E = 0;
        arg0->unk1F = event->unk2 & 0xF;
    }
}
