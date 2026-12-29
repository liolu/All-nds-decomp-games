/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

extern s32 data_0212cb70;
extern u8 data_02137364;

typedef struct {
    u8 unk_00[0x26];
    s8 unk_26;
} Unk6;

typedef struct {
    u8 unk_00[0x4];
    u8 unk_04;
} Unk5;

typedef struct {
    u8 unk_00[0x2];
    s8 unk_02;
} Unk4;

typedef struct {
    s8 unk_00;
    s8 unk_01;
    s8 unk_02;
    s8 unk_03;
    u8 unk_04[0x8];
    s8 unk_0c;
    u8 unk_0d;
    u8 unk_0e[0x4];
    s8 unk_12;
    s8 unk_13;
    s8 unk_14;
    u8 unk_15;
    s8 unk_16;
    s8 unk_17;
} Unk3;

typedef struct {
    u8 unk_00[0x30];
    M2C_UNK *unk_30;
    u8 unk_34[0xc];
    M2C_UNK *unk_40;
} Unk2;

typedef struct {
    u8 unk_00[0x30];
    M2C_UNK *unk_30;
    u8 unk_34[0xc];
    M2C_UNK *unk_40;
} Unk1;

typedef struct {
    u8 unk_00[0x9];
    u8 unk_09;
    u8 unk_0a[0x2];
    s32 unk_0c;
    u8 unk_10[0x8];
    s32 unk_18;
    u8 unk_1c[0x28];
    s16 unk_44;
    u8 unk_46[0x4a];
    s8 unk_90;
    s8 unk_91;
    s8 unk_92;
    s8 unk_93;
    s16 unk_94;
    s8 unk_96;
    u8 unk_97;
    s8 unk_98;
    u8 unk_99[0x8];
    u8 unk_a1;
    s8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x18];
    s8 unk_bc;
    u8 unk_bd;
    s8 unk_be;
    u8 unk_bf[0x2];
    s8 unk_c1;
    s16 unk_c2;
    s16 unk_c4;
} Obj;

void func_02047ff0();
M2C_UNK func_020478e0();                            /* extern */
M2C_UNK func_02047bb8();                     /* extern */
M2C_UNK func_02047bc8();                            /* extern */
M2C_UNK func_02047eb0(); /* extern */
M2C_UNK func_020558c0();             /* extern */
M2C_UNK func_02090234();                 /* extern */
M2C_UNK func_02090288();            /* extern */
u8 func_0209052c();                 /* extern */
M2C_UNK func_020915f0();    /* extern */
M2C_UNK func_02091624();            /* extern */
M2C_UNK func_02094d6c();                      /* extern */
extern M2C_UNK data_0211cbe4;
extern s8 data_02137368;
extern void *data_02137370;
extern M2C_UNK data_0213ad48;
extern M2C_UNK data_0213ae98;
extern M2C_UNK data_0213aee4;
extern M2C_UNK data_0213af7c;
extern void *data_027e000c;
extern M2C_UNK func_02043728;
extern M2C_UNK func_02043750;

void func_02047538(void) {
    if (((Obj *) data_027e000c)->unk_09 == 0x10) {
        func_020558c0(data_027e000c, 0x13);
    } else {
        func_020558c0(data_027e000c, 0x12);
    }
    ((Unk1 *) &data_0213aee4)->unk_40 = &func_02043728;
    ((Unk1 *) &data_0213aee4)->unk_30 = &func_02043728;
    ((Unk2 *) &data_0213ae98)->unk_40 = &func_02043750;
    ((Unk2 *) &data_0213ae98)->unk_30 = &func_02043750;
    ((Obj *) data_027e000c)->unk_18   = 0;
    ((Obj *) data_027e000c)->unk_96   = 0;
    data_02137368                     = 1;
    func_02091624(data_027e000c + 0x54, 0x40800000, 0x40400000);
    func_020915f0(data_027e000c + 0x54, 0x80, 0);
    if (((Obj *) data_027e000c)->unk_09 == 0x10) {
        ((Obj *) data_027e000c)->unk_94 = 0x258;
    } else {
        ((Obj *) data_027e000c)->unk_94 = 0xDC;
    }
    ((Obj *) data_027e000c)->unk_0c = (s32) data_0212cb70;
    func_020478e0();
    func_02047bc8();
    func_02047bb8(1);
    data_02137364 = func_0209052c(8, 0x10);
    if (((Obj *) data_027e000c)->unk_09 == 0x10) {
        func_02090288(data_02137364, -0xC00000, 0xFF0000);
        func_02090234(data_02137364, 2);
    } else {
        func_02090288(data_02137364, -0x100, 0xFFFF);
        func_02090234(data_02137364, 2);
    }
    ((Unk3 *) data_02137370)->unk_01 = 0;
    ((Unk3 *) data_02137370)->unk_02 = 0;
    ((Unk3 *) data_02137370)->unk_03 = 3;
    ((Unk3 *) data_02137370)->unk_0c = 3;
    ((Unk3 *) data_02137370)->unk_0d = 0U;
    ((Unk3 *) data_02137370)->unk_13 = 0;
    ((Unk3 *) data_02137370)->unk_14 = 0;
    ((Unk3 *) data_02137370)->unk_15 = 0xD2;
    ((Unk3 *) data_02137370)->unk_00 = 0;
    ((Unk3 *) data_02137370)->unk_12 = 0;
    ((Unk3 *) data_02137370)->unk_16 = 0;
    ((Unk3 *) data_02137370)->unk_17 = 0;
    ((Obj *) data_027e000c)->unk_c1  = (s8) ((Unk4 *) &data_0211cbe4)->unk_02;
    ((Obj *) data_027e000c)->unk_bc  = 2;
    ((Obj *) data_027e000c)->unk_bd  = 0xA0;
    ((Obj *) data_027e000c)->unk_be  = 0x60;
    ((Obj *) data_027e000c)->unk_c2  = 0;
    ((Obj *) data_027e000c)->unk_c4  = 0;
    ((Obj *) data_027e000c)->unk_a2  = 0;
    ((Obj *) data_027e000c)->unk_a3  = 0;
    ((Obj *) data_027e000c)->unk_98  = 0;
    if (((Unk5 *) &data_0213ad48)->unk_04 == 1) {
        ((Obj *) data_027e000c)->unk_90   = 1;
        ((Obj *) data_027e000c)->unk_91   = 0;
        ((Obj *) data_027e000c)->unk_92   = 1;
        ((Obj *) data_027e000c)->unk_93   = 0;
        ((Obj *) data_027e000c)->unk_a1   = 0U;
        ((Unk3 *) data_02137370)->unk_0d  = (u8) (((Unk3 *) data_02137370)->unk_0d | 2);
        data_02137368                     = 0;
        ((Unk6 *) &data_0213af7c)->unk_26 = 0x46;
    } else if (((Obj *) data_027e000c)->unk_09 == 0x10) {
        ((Obj *) data_027e000c)->unk_90 = 1;
        ((Obj *) data_027e000c)->unk_91 = 1;
        ((Obj *) data_027e000c)->unk_92 = 9;
        ((Obj *) data_027e000c)->unk_93 = 0;
        ((Obj *) data_027e000c)->unk_a1 = 0xDU;
        ((Obj *) data_027e000c)->unk_44 = 0x320;
    } else {
        ((Obj *) data_027e000c)->unk_90 = 8;
        ((Obj *) data_027e000c)->unk_91 = 0;
        ((Obj *) data_027e000c)->unk_92 = 0xB;
        ((Obj *) data_027e000c)->unk_93 = 0;
        ((Obj *) data_027e000c)->unk_a1 = 6U;
    }
    func_02047ff0(data_027e000c, (s32) ((Obj *) data_027e000c)->unk_a1, 0);
    func_02047eb0(data_027e000c, 0, 0x1000, 7);
    func_02094d6c(data_027e000c);
    if (((Obj *) data_027e000c)->unk_09 != 0xC) {
        ((Unk3 *) data_02137370)->unk_13 = 0x5A;
    }
}
