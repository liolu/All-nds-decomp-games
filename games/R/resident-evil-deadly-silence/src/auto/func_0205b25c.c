/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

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
    u8 unk_06[0x2a];
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
    s16 unk_3c;
    u8 unk_3e[0x2];
    s16 unk_40;
    u8 unk_42[0x2];
    s16 unk_44;
    u8 unk_46[0x4a];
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
    u8 unk_00;
    s8 unk_01;
    s16 unk_02;
    s16 unk_04;
    s16 unk_06;
    s8 unk_08;
    s8 unk_09;
} Unk2;

typedef struct {
    u8 unk_00[0xf74];
    s32 unk_f74;
    u8 unk_f78[0x4];
    s32 unk_f7c;
    u8 unk_f80[0x5a];
    s8 unk_fda;
    u8 unk_fdb;
    s8 unk_fdc;
} Unk1;

typedef struct {
    u8 unk_00[0x80];
    s16 unk_80;
    u8 unk_82[0x2];
    s16 unk_84;
    u8 unk_86[0x2];
    s16 unk_88;
} Obj;

void func_02056fb0();
void func_02056d04();
void func_020adad0();
void func_020bb6ec();
s32 func_020bb780();
M2C_UNK *func_02053a74();                    /* extern */
M2C_UNK func_02056f70();                     /* extern */
s32 func_02059bcc();              /* extern */
M2C_UNK func_02092bac();                            /* extern */
M2C_UNK func_020adcf8();            /* extern */
M2C_UNK func_020b5080(); /* extern */
M2C_UNK func_020b67e8();                            /* extern */
extern M2C_UNK data_0213bdcc;
extern M2C_UNK data_0213daa8;
extern M2C_UNK data_02143cc0;
extern M2C_UNK data_02144bc0;
extern M2C_UNK data_02144c04;

s32 func_0205b25c(void) {
    s32 sp0[4];
    Unk3 *temp_r0;
    M2C_UNK *temp_r5;
    M2C_UNK *temp_r5_2;
    s32 temp_r0_2;
    s32 temp_r3_2;
    s32 temp_r3_3;
    Unk4 *temp_r3;

    func_02056fb0(0x1E);
    ((Obj *) &data_02144bc0)->unk_80   = 0x5AE4;
    ((Obj *) &data_02144bc0)->unk_84   = 0x302C;
    ((Unk1 *) &data_02143cc0)->unk_f74 = (s32) ((Obj *) &data_02144bc0)->unk_80;
    ((Unk1 *) &data_02143cc0)->unk_f7c = (s32) ((Obj *) &data_02144bc0)->unk_84;
    ((Obj *) &data_02144bc0)->unk_88   = 0x92A;
    ((Unk2 *) sp0)->unk_01             = 0x10;
    ((Unk2 *) sp0)->unk_02             = 0;
    ((Unk2 *) sp0)->unk_04             = 0;
    ((Unk2 *) sp0)->unk_06             = 0;
    ((Unk2 *) sp0)->unk_08             = 0;
    ((Unk2 *) sp0)->unk_09             = 0;
    func_02056d04(&data_02144c04, sp0);
    temp_r5                            = data_027e000c;
    ((Unk1 *) &data_02143cc0)->unk_fdc = 0;
    data_027e000c                      = &data_02144c04;
    func_020adad0(0x8000, &data_027e000c, &data_02143cc0);
    func_020adcf8(0, 0x1000);
    data_027e000c                      = temp_r5;
    ((Unk1 *) &data_02143cc0)->unk_fda = 0;
    func_020b5080(1, 0, 0, 0);
    temp_r0                = (Unk3 *) func_02053a74(0x22);
    temp_r0->unk_3c        = 0;
    temp_r0->unk_30        = (s32) temp_r0->unk_3c;
    temp_r0->unk_34        = 0x2710;
    temp_r0->unk_40        = 0;
    temp_r0->unk_38        = (s32) temp_r0->unk_40;
    temp_r0->unk_44        = 0;
    ((Unk2 *) sp0)->unk_01 = 0x10;
    ((Unk2 *) sp0)->unk_02 = 0;
    ((Unk2 *) sp0)->unk_04 = 0;
    ((Unk2 *) sp0)->unk_06 = 0;
    ((Unk2 *) sp0)->unk_08 = 0;
    ((Unk2 *) sp0)->unk_09 = 0;
    func_02056d04((M2C_UNK *) temp_r0, sp0);
    temp_r0->unk_90 = 1;
    temp_r0->unk_91 = 0;
    temp_r0->unk_92 = 0;
    temp_r0->unk_93 = 0;
    temp_r0->unk_38 = 0;
    temp_r0->unk_ec = 4;
    temp_r0->unk_98 = 0;
    temp_r0->unk_04 = 0xFF;
    temp_r0_2       = func_02059bcc((M2C_UNK *) temp_r0, 0x3B);
    temp_r5_2       = data_027e000c;
    data_027e000c   = (M2C_UNK *) temp_r0;
    func_020bb6ec(temp_r0_2);
    temp_r3         = (Unk4 *) M2C_FIELD(temp_r0->unk_00, void **, 0x10);
    temp_r3->unk_00 = (s32) (M2C_FIELD(temp_r3->unk_08, u16 *, 4) << 0xC);
    func_020bb780(2, 0x1000);
    data_027e000c = temp_r5_2;
    func_02056f70(2);
    ((Unk5 *) &data_0213bdcc)->unk_44 = (s32) (((Unk5 *) &data_0213bdcc)->unk_44 | 0x100000);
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
