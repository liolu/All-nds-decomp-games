/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    s32 unk_00;
    s32 unk_04;
    s32 unk_08;
} Unk2;

typedef struct {
    u8 unk_00[0xe];
    s16 unk_0e;
} Unk1;

typedef struct {
    u8 unk_00[0x30];
    s32 unk_30;
    u8 unk_34[0x4];
    s32 unk_38;
    u8 unk_3c[0x56];
    s8 unk_92;
    u8 unk_93;
    u8 unk_94[0x4];
    s8 unk_98;
    u8 unk_99[0x8];
    u8 unk_a1;
    u8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x2];
    s16 unk_a6;
    u8 unk_a8[0x2];
    u16 unk_aa;
    u16 unk_ac;
    u8 unk_ae[0x11];
    u8 unk_bf;
    u8 unk_c0;
    u8 unk_c1[0x2b];
    u16 unk_ec;
} Obj;

void func_0203035c();
s32 Sqrt();
M2C_UNK func_01ffd214();          /* extern */
M2C_UNK func_01ffd504();                     /* extern */
M2C_UNK func_020304c8();            /* extern */
M2C_UNK func_0209109c();   /* extern */
M2C_UNK func_020b3a24();               /* extern */
extern void *data_02137338;

void func_02030e54(void) {
    s32 temp_r1;
    s32 temp_r2;
    u8 temp_r0;

    temp_r0 = ((Obj *) data_027e000c)->unk_93;
    switch (temp_r0) {                              /* irregular */
        case 0:
            ((Obj *) data_027e000c)->unk_93  = (u8) (temp_r0 + 1);
            ((Obj *) data_027e000c)->unk_a1  = 0x10U;
            ((Obj *) data_027e000c)->unk_a6  = 0x28;
            ((Obj *) data_027e000c)->unk_a3  = 0;
            ((Obj *) data_027e000c)->unk_98  = 0x1F;
            ((Unk1 *) data_02137338)->unk_0e = 0;
            func_0203035c(data_027e000c, (s32) ((Obj *) data_027e000c)->unk_a1, 0);
        /* fallthrough */
        case 1:
            ((Unk2 *) &data_027e0054)->unk_00 = (s32) ((Obj *) data_027e000c)->unk_aa;
            ((Unk2 *) &data_027e0054)->unk_08 = (s32) ((Obj *) data_027e000c)->unk_ac;
            ((Unk2 *) &data_027e0054)->unk_04 = 0;
            func_01ffd214(&data_027e0054, 0x40);
            if (((Obj *) data_027e000c)->unk_ec & 1) {
                func_0209109c(3, 0x80, 0);
            } else {
                func_0209109c(1, 0x80, 0);
            }
            func_01ffd504(0);
            if (((Obj *) data_027e000c)->unk_a2 == 0xA) {
                func_020304c8(0, 0);
            }
            if (((Obj *) data_027e000c)->unk_a2 == 0x1E) {
                func_020304c8(0, 0);
            }
            temp_r2 = ((Obj *) data_027e000c)->unk_38 - ((Obj *) data_027e000c)->unk_ac;
            temp_r1 = ((Obj *) data_027e000c)->unk_30 - ((Obj *) data_027e000c)->unk_aa;
            if ((u32) Sqrt((temp_r1 * temp_r1) + (temp_r2 * temp_r2)) < 0x96U) {
                ((Obj *) data_027e000c)->unk_93 = (u8) (((Obj *) data_027e000c)->unk_93 + 1);
                return;
            }
            return;
        case 2:
            func_020b3a24(&data_0213db04, ((Obj *) data_027e000c)->unk_bf);
            if (((Obj *) data_027e000c)->unk_c0 & 0x80) {
                ((Obj *) data_027e000c)->unk_93 = 1U;
                return;
            }
            ((Obj *) data_027e000c)->unk_92 = 0;
            ((Obj *) data_027e000c)->unk_93 = 0U;
            break;
    }
}
