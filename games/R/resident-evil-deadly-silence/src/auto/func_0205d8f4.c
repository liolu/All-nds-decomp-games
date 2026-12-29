/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x74];
    u16 unk_74;
} Unk4;

typedef struct {
    u8 unk_00[0x44];
    s32 unk_44;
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
M2C_UNK func_020b5080(); /* extern */
M2C_UNK func_020b67e8();                            /* extern */
M2C_UNK func_020b80e4();                            /* extern */
extern M2C_UNK data_0213bdcc;
extern M2C_UNK data_0213daa8;
extern M2C_UNK data_02143cc0;
extern M2C_UNK data_02144bc0;
extern M2C_UNK data_02144c04;

s32 func_0205d8f4(void) {
    s32 sp0[4];
    M2C_UNK *temp_r4;
    s32 temp_r3;
    s32 temp_r3_2;

    func_02056fb0(0x2);
    func_02056fb0(3);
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
    ((Unk3 *) &data_0213bdcc)->unk_44 = (s32) (((Unk3 *) &data_0213bdcc)->unk_44 | 0x100000);
    func_020b80e4();
    func_020b67e8();
    temp_r3                           = ((Unk3 *) &data_0213bdcc)->unk_44 & ~0x20000;
    ((Unk3 *) &data_0213bdcc)->unk_44 = temp_r3;
    temp_r3_2                         = temp_r3 & ~0x10000;
    ((Unk3 *) &data_0213bdcc)->unk_44 = temp_r3_2;
    ((Unk3 *) &data_0213bdcc)->unk_44 = (s32) (temp_r3_2 & ~0x100000);
    ((Unk4 *) &data_0213daa8)->unk_74 = (u16) (((Unk4 *) &data_0213daa8)->unk_74 | 0x14F);
    func_02092bac();
    return 1;
}
