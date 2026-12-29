/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x8];
    s16 unk_08;
    u8 unk_0a[0x4];
    s16 unk_0e;
} Unk1;

typedef struct {
    u8 unk_00[0x8];
    u8 unk_08;
    u8 unk_09;
    u8 unk_0a;
    u8 unk_0b[0x86];
    s8 unk_91;
    s8 unk_92;
    u8 unk_93;
    u8 unk_94[0x4];
    s8 unk_98;
    u8 unk_99[0x7];
    s8 unk_a0;
    u8 unk_a1;
    u8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x2];
    s16 unk_a6;
    u8 unk_a8[0x17];
    u8 unk_bf;
} Obj;

void func_0203035c();
M2C_UNK func_01ffd504();                     /* extern */
M2C_UNK func_020304c8();            /* extern */
s32 func_0209109c();       /* extern */
M2C_UNK func_020b3a24();               /* extern */
s32 func_020d9c80(); /* extern */
extern void *data_02137338;

void func_0202d4f0(void) {
    u8 temp_r3;

    ((Obj *) data_027e000c)->unk_08  = (u8) (((Obj *) data_027e000c)->unk_08 & 0x1F);
    ((Unk1 *) data_02137338)->unk_08 = 0;
    temp_r3                          = ((Obj *) data_027e000c)->unk_93;
    switch (temp_r3) {
        default:
            break;
        case 0:
            ((Obj *) data_027e000c)->unk_93  = 1U;
            ((Obj *) data_027e000c)->unk_a3  = 0;
            ((Obj *) data_027e000c)->unk_a0  = 0;
            ((Obj *) data_027e000c)->unk_98  = 3;
            ((Obj *) data_027e000c)->unk_a1  = 0x1DU;
            ((Obj *) data_027e000c)->unk_a6  = 0;
            ((Unk1 *) data_02137338)->unk_0e = 0;
            func_0203035c(data_027e000c, (s32) ((Obj *) data_027e000c)->unk_a1, 0);
        /* fallthrough */
        case 1:
            if (func_0209109c(0, 0x400, 5) != 0) {
                ((Obj *) data_027e000c)->unk_93 = (u8) (((Obj *) data_027e000c)->unk_93 + 1);
                ((Obj *) data_027e000c)->unk_a1 = (u8) (((Obj *) data_027e000c)->unk_a1 + 1);
                ((Obj *) data_027e000c)->unk_98 = 3;
                ((Obj *) data_027e000c)->unk_a6 = 0x5A;
                func_0203035c(data_027e000c, (s32) ((Obj *) data_027e000c)->unk_a1, 0);
                case 2:
                    func_0209109c(0, 0x400, 0);
                    ((Unk1 *) data_02137338)->unk_08 = 1;
                    if (func_020d9c80(0, 0, -0x3C, 0) != 0) {
                        func_020304c8(4, 0);
                        ((Obj *) data_027e000c)->unk_93 = (u8) (((Obj *) data_027e000c)->unk_93 + 1);
                        ((Obj *) data_027e000c)->unk_a3 = 0;
                        ((Obj *) data_027e000c)->unk_98 = 3;
                        ((Obj *) data_027e000c)->unk_a6 = 0;
                        ((Obj *) data_027e000c)->unk_a1 = (u8) (((Obj *) data_027e000c)->unk_a1 + 1);
                        func_0203035c(data_027e000c, (s32) ((Obj *) data_027e000c)->unk_a1, 0);
                        case 3:
                            if (func_0209109c(0, 0x400, 5) != 0) {
                                ((Obj *) data_027e000c)->unk_91 = 0;
                                ((Obj *) data_027e000c)->unk_92 = 1;
                                ((Obj *) data_027e000c)->unk_93 = 0U;
                                ((Obj *) data_027e000c)->unk_08 = (u8) (((Obj *) data_027e000c)->unk_08 & 0xFB);
                                if (((Obj *) data_027e000c)->unk_0a & 0x40) {
                                    func_020b3a24(&data_0213db04, ((Obj *) data_027e000c)->unk_bf);
                                    ((Obj *) data_027e000c)->unk_92 = 0;
                                    ((Obj *) data_027e000c)->unk_93 = 0U;
                                }
                            }
                    }
            }
            break;
    }
    if (((Obj *) data_027e000c)->unk_93 == 2) {
        func_01ffd504(0);
    }
}
