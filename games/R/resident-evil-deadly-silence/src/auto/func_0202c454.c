/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u8 unk_00[0x3];
    u8 unk_03;
} Unk1;

typedef struct {
    u8 unk_00[0xa];
    u8 unk_0a;
    u8 unk_0b[0x87];
    s8 unk_92;
    u8 unk_93;
    u8 unk_94[0x2];
    s8 unk_96;
    u8 unk_97;
    s8 unk_98;
    u8 unk_99[0x8];
    u8 unk_a1;
    u8 unk_a2;
    s8 unk_a3;
    u8 unk_a4[0x2];
    s16 unk_a6;
    s16 unk_a8;
    u8 unk_aa[0x15];
    u8 unk_bf;
} Obj;

typedef struct {
    s32 w[4];
} Copy16;

void func_0203035c();
M2C_UNK func_020182bc(); /* extern */
M2C_UNK func_020304c8();            /* extern */
s32 func_0209109c();       /* extern */
M2C_UNK func_0209fbf0();                          /* extern */
M2C_UNK func_020b3a24();               /* extern */
extern M2C_UNK data_0211c604;
extern M2C_UNK data_0213db04;
extern void *data_027e000c;
extern M2C_UNK data_027e0054;
extern M2C_UNK data_027e0090;
extern M2C_UNK data_027e009c;

void func_0202c454(void) {
    if (((Obj *) data_027e000c)->unk_93 == 0) {
        ((Obj *) data_027e000c)->unk_93 = 1U;
        ((Obj *) data_027e000c)->unk_a6 = 0;
        ((Obj *) data_027e000c)->unk_a3 = 0;
        ((Obj *) data_027e000c)->unk_98 = 1;
        ((Obj *) data_027e000c)->unk_a1 = 8U;
        func_0203035c(data_027e000c, (s32) ((Obj *) data_027e000c)->unk_a1, 0x18);
        func_020304c8(6, 0);
    }
    func_0209fbf0(((Unk1 *) &data_0211c604)->unk_03);
    *(Copy16 *) &data_027e0054 = *(Copy16 *) &data_027e0090;
    func_020182bc(data_027e000c, 0, 0, 0, &data_027e009c, &data_027e0054, 0);
    if (func_0209109c(0, 0x800, 0) != 0) {
        ((Obj *) data_027e000c)->unk_92 = 4;
        ((Obj *) data_027e000c)->unk_93 = 6U;
        if (((Obj *) data_027e000c)->unk_0a & 0x40) {
            func_020b3a24(&data_0213db04, ((Obj *) data_027e000c)->unk_bf);
            ((Obj *) data_027e000c)->unk_92 = 0;
            ((Obj *) data_027e000c)->unk_93 = 0U;
        }
        ((Obj *) data_027e000c)->unk_a3 = 0;
        ((Obj *) data_027e000c)->unk_98 = 7;
        ((Obj *) data_027e000c)->unk_a1 = 6U;
        ((Obj *) data_027e000c)->unk_a8 = 9;
        ((Obj *) data_027e000c)->unk_a6 = 0;
        ((Obj *) data_027e000c)->unk_96 = 0;
        func_0203035c(data_027e000c, (s32) ((Obj *) data_027e000c)->unk_a1, 0);
    }
}
