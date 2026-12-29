/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x74];
    u16 unk_74;
} Unk3;

typedef struct {
    u8 unk_00[0x48];
    s16 unk_48;
} Unk2;

typedef struct {
    u8 unk_00[0xfda];
    s8 unk_fda;
    u8 unk_fdb;
    s8 unk_fdc;
} Unk1;

typedef struct {
    u8 unk_00;
    s8 unk_01;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
    s8 unk_08;
    s8 unk_09;
} Obj;

void func_02056fb0();
void func_02056d04();
void func_020adad0();
M2C_UNK func_02092bac();                            /* extern */
M2C_UNK func_020adcf8();            /* extern */
M2C_UNK func_020b3a24();          /* extern */
M2C_UNK func_020b5080(); /* extern */
M2C_UNK func_020b67e8();                            /* extern */
M2C_UNK func_020b80e4();                            /* extern */
typedef struct {
    u8 unk_00[0x44];
    u32 flags;
} System;

extern System data_0213bdcc;
extern M2C_UNK data_0213bde0;
extern M2C_UNK data_0213daa8;

extern M2C_UNK data_02144bc0;
extern M2C_UNK data_02144c04;
typedef struct {
    u8 a;
    u8 b;
} Pair;

typedef struct {
    u8 unk_00[0x4714];
    Pair pair;
} Game;

extern Game data_02143cc0;

extern M2C_UNK *data_027e000c;

s32 func_0206de68(void) {
    s32 sp0[4];
    M2C_UNK *temp_r4;
    Pair *pair;

    func_02056fb0(0);
    func_020b3a24(&data_0213bde0, 0x45);
    ((Obj *) sp0)->unk_01 = 0x10;
    ((Obj *) sp0)->unk_02 = 0;
    ((Obj *) sp0)->unk_04 = 0;
    ((Obj *) sp0)->unk_06 = 0;
    ((Obj *) sp0)->unk_08 = 0;
    ((Obj *) sp0)->unk_09 = 0;
    func_02056d04(&data_02144c04, sp0);
    ((Unk1 *) &data_02143cc0)->unk_fdc = 0;
    temp_r4                            = data_027e000c;
    data_027e000c                      = &data_02144c04;
    ((Unk2 *) &data_02144bc0)->unk_48  = 0xFF;
    func_020adad0(0x8000, &data_02144bc0, &data_02144c04);
    func_020adcf8(0, 0x1000);
    data_027e000c                      = temp_r4;
    ((Unk1 *) &data_02143cc0)->unk_fda = 0;
    func_020b5080(1, 0, 0, 0);
    pair    = &data_02143cc0.pair;
    pair->a = 0;
    pair->b = 0;
    data_0213bdcc.flags |= 0x100000;
    func_020b80e4();
    func_020b67e8();
    data_0213bdcc.flags &= ~0x20000;
    data_0213bdcc.flags &= ~0x10000;
    data_0213bdcc.flags &= ~0x100000;
    ((Unk3 *) &data_0213daa8)->unk_74 = (u16) (((Unk3 *) &data_0213daa8)->unk_74 | 0x14F);
    func_02092bac();
    return 1;
}
