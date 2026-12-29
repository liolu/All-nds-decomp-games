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
    u8 unk_00[0x9];
    s8 unk_09;
} Unk2;

typedef struct {
    u8 unk_00[0xfda];
    s8 unk_fda;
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
M2C_UNK func_02092bac();                            /* extern */
M2C_UNK func_020b5080(); /* extern */
M2C_UNK func_020b67e8();                            /* extern */

s32 func_0206e0c4(void) {
    s32 sp0[3];
    s32 temp_r3;
    s32 temp_r3_2;

    func_02056fb0(5);
    func_02056fb0(9);
    ((Obj *) sp0)->unk_01 = 0x10;
    ((Obj *) sp0)->unk_02 = 0x212;
    ((Obj *) sp0)->unk_04 = 0;
    ((Obj *) sp0)->unk_06 = 0;
    ((Obj *) sp0)->unk_08 = 0x14;
    ((Obj *) sp0)->unk_09 = 0;
    func_02056d04(&data_02144c04, sp0);
    ((Unk1 *) &data_02143cc0)->unk_fda = 0;
    func_020b5080(1, 0, 0, 0);
    M2C_FIELD(&data_02121340, M2C_UNK(**)(M2C_UNK *), 4)(&data_02148398);
    ((Unk2 *) &data_0213ad98)->unk_09 = 1;
    ((Unk3 *) &data_0213bdcc)->unk_44 = (s32) (((Unk3 *) &data_0213bdcc)->unk_44 | 0x100000);
    func_020b67e8();
    temp_r3                           = ((Unk3 *) &data_0213bdcc)->unk_44 & ~0x20000;
    ((Unk3 *) &data_0213bdcc)->unk_44 = temp_r3;
    temp_r3_2                         = temp_r3 & ~0x10000;
    ((Unk3 *) &data_0213bdcc)->unk_44 = temp_r3_2;
    ((Unk3 *) &data_0213bdcc)->unk_44 = (s32) (temp_r3_2 & ~0x100000);
    ((Unk4 *) &data_0213daa8)->unk_74 = (u16) (((Unk4 *) &data_0213daa8)->unk_74 | 0x14F);
    func_02092bac();
    return 0;
}
