/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x74];
    u16 unk_74;
} Unk6;

typedef struct {
    u8 unk_00[0x44];
    s32 unk_44;
} Unk5;

typedef struct {
    s32 unk_00;
    u8 unk_04[0x4];
    void *unk_08;
} Unk4;

typedef struct {
    void *unk_00;
    s16 unk_04;
    u8 unk_06[0x8a];
    s8 unk_90;
    s8 unk_91;
    s8 unk_92;
    s8 unk_93;
    u8 unk_94[0x4];
    s8 unk_98;
    u8 unk_99[0x53];
    s16 unk_ec;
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
s32 func_02053a74();                         /* extern */
M2C_UNK func_02056f70();                     /* extern */
M2C_UNK func_02092bac();                            /* extern */
M2C_UNK func_020adad0();                     /* extern */
M2C_UNK func_020adcf8();            /* extern */
M2C_UNK func_020b3a00();          /* extern */
M2C_UNK func_020b3a24();          /* extern */
M2C_UNK func_020b5080(); /* extern */
M2C_UNK func_020b64fc();                     /* extern */
M2C_UNK func_020b67e8();                            /* extern */
M2C_UNK func_020bb6ec();                     /* extern */
M2C_UNK func_020bb780();            /* extern */
extern M2C_UNK data_0213bdcc;
extern M2C_UNK data_0213bde0;
extern M2C_UNK data_0213be00;
extern M2C_UNK data_0213daa8;
extern M2C_UNK data_02143cc0;
extern M2C_UNK data_02144bc0;
extern M2C_UNK data_02144c04;
extern M2C_UNK *data_027e000c;

s32 func_020619d8(void) {
    s32 sp0[3];
    M2C_UNK *temp_r4;
    M2C_UNK *temp_r5;
    Unk3 *temp_r0;
    s32 temp_r3_2;
    s32 temp_r3_3;
    Unk4 *temp_r3;

    func_02056fb0(0);
    func_02056fb0(2);
    func_02056fb0(4);
    func_02056fb0(6);
    func_020b3a24(&data_0213bde0, 0x65);
    func_020b3a24(&data_0213bde0, 0x63);
    func_020b3a00(&data_0213bde0, 0x64);
    func_020b3a24(&data_0213be00, 0x7F);
    ((Obj *) sp0)->unk_01 = 0x10;
    ((Obj *) sp0)->unk_06 = 0;
    func_02056d04(&data_02144c04, sp0);
    ((Unk1 *) &data_02143cc0)->unk_fdc = 0;
    ((Unk2 *) &data_02144bc0)->unk_48  = 0xFF;
    temp_r4                            = data_027e000c;
    data_027e000c                      = &data_02144c04;
    func_020adad0(0x8000);
    func_020adcf8(0, 0x1000);
    data_027e000c                      = temp_r4;
    ((Unk1 *) &data_02143cc0)->unk_fda = 0;
    func_020b5080(1, 0, 0, 0);
    temp_r0               = (Unk3 *) func_02053a74(0x27);
    ((Obj *) sp0)->unk_01 = 0x33;
    ((Obj *) sp0)->unk_02 = 0;
    ((Obj *) sp0)->unk_04 = 0;
    ((Obj *) sp0)->unk_06 = 0;
    ((Obj *) sp0)->unk_08 = 0x32;
    ((Obj *) sp0)->unk_09 = 0x32;
    func_02056d04((s32) temp_r0, sp0);
    temp_r0->unk_90 = 8;
    temp_r0->unk_91 = 0;
    temp_r0->unk_92 = 1;
    temp_r0->unk_93 = 0;
    temp_r0->unk_98 = 0;
    temp_r0->unk_04 = 0xFF;
    temp_r0->unk_ec = 0;
    temp_r5         = data_027e000c;
    data_027e000c   = (M2C_UNK *) (s32) temp_r0;
    func_020bb6ec(0x8F);
    temp_r3         = (Unk4 *) M2C_FIELD(temp_r0->unk_00, void **, 0x10);
    temp_r3->unk_00 = (s32) (M2C_FIELD(temp_r3->unk_08, u16 *, 4) << 0xC);
    func_020bb780(2, 0x1000);
    data_027e000c = temp_r5;
    func_02056f70(3);
    ((Unk5 *) &data_0213bdcc)->unk_44 = (s32) (((Unk5 *) &data_0213bdcc)->unk_44 | 0x100000);
    func_020b64fc(0);
    func_020b67e8();
    temp_r3_2                         = ((Unk5 *) &data_0213bdcc)->unk_44 & ~0x20000;
    ((Unk5 *) &data_0213bdcc)->unk_44 = temp_r3_2;
    temp_r3_3                         = temp_r3_2 & ~0x10000;
    ((Unk5 *) &data_0213bdcc)->unk_44 = temp_r3_3;
    ((Unk5 *) &data_0213bdcc)->unk_44 = (s32) (temp_r3_3 & ~0x100000);
    ((Unk6 *) &data_0213daa8)->unk_74 = (u16) (((Unk6 *) &data_0213daa8)->unk_74 | 0x14F);
    func_02092bac();
    return 1;
}
