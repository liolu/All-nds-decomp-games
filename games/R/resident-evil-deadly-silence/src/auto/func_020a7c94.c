/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0xcc];
    void *unk_cc;
} Unk4;

typedef struct {
    u8 unk_00[0x240];
    s32 unk_240;
} Unk3;

typedef struct {
    s16 unk_00;
    s16 unk_02;
    s16 unk_04;
} Unk2;

typedef struct {
    void *unk_00;
    u8 unk_04[0x2];
    u8 unk_06;
    s8 unk_07;
    u8 unk_08[0x3];
    s8 unk_0b;
    void *unk_0c;
    void *unk_10;
    u8 unk_14[0x1c];
    s32 unk_30;
    s32 unk_34;
    s32 unk_38;
    s16 unk_3c;
    s16 unk_3e;
    s16 unk_40;
    u8 unk_42[0x3e];
    s16 unk_80;
    s8 unk_82;
    s8 unk_83;
    s8 unk_84;
    u8 unk_85[0xb];
    s8 unk_90;
    s8 unk_91;
    s8 unk_92;
    s8 unk_93;
    u8 unk_94[0x2];
    s8 unk_96;
    u8 unk_97;
    s8 unk_98;
    u8 unk_99[0x8];
    s8 unk_a1;
    u8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x1c];
    u8 unk_c0;
    s8 unk_c1;
    s16 unk_c2;
    s16 unk_c4;
    u8 unk_c6[0x28];
    s16 unk_ee;
    u8 unk_f0[0x78];
    s8 unk_168;
    u8 unk_169;
    s8 unk_16a;
} Unk1;

typedef struct {
    u8 unk_00[0x20];
    s16 unk_20;
} Obj;

void func_020adad0();
s32 func_020a0100();
void func_020ade84();
M2C_UNK func_02075e90();            /* extern */
M2C_UNK func_02075eac();                          /* extern */
M2C_UNK func_020a04c8();          /* extern */
M2C_UNK func_020ada14();                            /* extern */
M2C_UNK func_020adcf8();            /* extern */
M2C_UNK func_020addfc();                            /* extern */
M2C_UNK func_020f8318();                /* extern */
M2C_UNK func_020f8678();       /* extern */
M2C_UNK func_020fdcdc();                      /* extern */

void func_020a7c94(Unk1 *arg0) {
    s32 var_r0;
    s32 temp_r1;

    ((Obj *) &data_0213ad98)->unk_20  = 0;
    arg0->unk_06                      = 0xFF;
    arg0->unk_90                      = 1;
    arg0->unk_91                      = 0;
    arg0->unk_92                      = 0;
    arg0->unk_93                      = 0;
    ((Unk2 *) &data_027e0028)->unk_00 = 0;
    ((Unk2 *) &data_027e0028)->unk_02 = 0;
    ((Unk2 *) &data_027e0028)->unk_04 = 0;
    data_027e0024                     = 0x808080;
    arg0->unk_98                      = 0;
    arg0->unk_a3                      = 0;
    arg0->unk_a1                      = 0;
    arg0->unk_07                      = 9;
    func_020ada14();
    if (((Unk3 *) &data_0213daa8)->unk_240 != 0) {
        func_020adad0((s32) (u16) ((Unk3 *) &data_0213daa8)->unk_240);
        ((Unk3 *) &data_0213daa8)->unk_240 = 0;
    } else {
        func_020adad0(0x8017);
    }
    M2C_FIELD(arg0->unk_10, s16 *, 0) = 0;
    M2C_FIELD(arg0->unk_10, s16 *, 4) = 0;
    M2C_FIELD(arg0->unk_10, s16 *, 2) = (s16) M2C_FIELD(arg0->unk_0c, s16 *, 4);
    arg0->unk_3c                      = (s16) arg0->unk_30;
    arg0->unk_3e                      = (s16) arg0->unk_34;
    arg0->unk_40                      = (s16) arg0->unk_38;
    arg0->unk_0b                      = 0;
    arg0->unk_96                      = 0;
    arg0->unk_ee                      = 0;
    arg0->unk_c0                      = (u8) (arg0->unk_c0 | 0x10);
    temp_r1                           = arg0->unk_c0;
    var_r0                            = temp_r1 & 0x62;
    if (var_r0 != 0) {
        if (temp_r1 & 0x40) {
            var_r0 = 7;
        } else {
            var_r0 = 0x78;
        }
        arg0->unk_16a = var_r0;
    }
    func_02075eac(var_r0);
    arg0->unk_80 = 0;
    arg0->unk_83 = 0x16;
    arg0->unk_82 = 1;
    arg0->unk_84 = 1;
    func_02075e90((u8 *) arg0 + 0x54, 0x1999, 0x1999);
    func_020a04c8(&data_02144d8c, 0x73);
    M2C_FIELD(((Unk4 *) &data_02144cc0)->unk_cc, s32 *, 0x14) = func_020a0100(1);
    func_020ade84();
    func_020addfc();
    func_020adcf8(0, 0x400);
    arg0->unk_c1  = 8;
    arg0->unk_c2  = 0;
    arg0->unk_c4  = 0;
    arg0->unk_168 = 0;
    func_020fdcdc((u8 *) arg0 + 0xC8);
    func_020f8318(M2C_FIELD(arg0->unk_00, s32 *, 0xC), 7);
    func_020f8678(M2C_FIELD(arg0->unk_00, s32 *, 0xC), 1, 0x3F000000);
}
