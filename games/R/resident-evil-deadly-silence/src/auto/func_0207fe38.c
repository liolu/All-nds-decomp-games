/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x4];
    u16 unk_04;
    s16 unk_06;
    u8 unk_08;
    u8 unk_09;
    u8 unk_0a;
    u8 unk_0b;
} Unk3;

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Unk2;

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
} Unk1;

typedef struct {
    void *unk_00;
    u8 unk_04;
    u8 unk_05;
    u8 unk_06[0x1e];
    s32 unk_24;
    u8 unk_28[0x1d];
    s8 unk_45;
    s8 unk_46;
    u8 unk_47[0x51];
    u16 unk_98;
    s16 unk_9a;
    u8 unk_9c;
    u8 unk_9d;
    u8 unk_9e;
    u8 unk_9f;
} Obj;

void func_0207cbb8();
s32 func_0207f66c();
u32 func_0207f61c();                                /* extern */
M2C_UNK func_02082e2c();                            /* extern */
s32 func_02088470();                                /* extern */

void func_0207fe38(Obj *arg0) {
    s32 sp0[4];
    s32 temp_r1_2;
    s32 temp_r2;
    s32 temp_r3;
    Unk3 *temp_r3_2;
    Unk1 *temp_r1;

    func_02082e2c();
    if ((func_02088470() == 0) && (func_0207f61c() < 6U)) {
        temp_r1                = (Unk1 *) (arg0->unk_00);
        temp_r3                = temp_r1->unk_38;
        temp_r2                = temp_r1->unk_34;
        temp_r1_2              = temp_r1->unk_30;
        ((Unk2 *) sp0)->unk_00 = temp_r1_2;
        ((Unk2 *) sp0)->unk_04 = temp_r2;
        ((Unk2 *) sp0)->unk_08 = temp_r3;
        func_0207cbb8(sp0, temp_r1_2, temp_r2, temp_r3);
    }
    arg0->unk_05                         = (u8) (arg0->unk_05 | 2);
    M2C_FIELD(arg0->unk_00, u8 *, 0x93)  = 2U;
    arg0->unk_45                         = 2;
    arg0->unk_46                         = 0;
    temp_r3_2                            = (Unk3 *) ((M2C_FIELD(arg0->unk_00, u8 *, 0x93) * 0xC) + arg0->unk_24);
    arg0->unk_98                         = (u16) temp_r3_2->unk_04;
    arg0->unk_9a                         = (s16) temp_r3_2->unk_06;
    arg0->unk_9c                         = (u8) temp_r3_2->unk_08;
    arg0->unk_9e                         = (u8) temp_r3_2->unk_0a;
    arg0->unk_9f                         = (u8) temp_r3_2->unk_0b;
    M2C_FIELD(arg0->unk_00, s16 *, 0x44) = (s16) ((func_0207f66c(arg0) + 0x800) & 0xFFF);
}
