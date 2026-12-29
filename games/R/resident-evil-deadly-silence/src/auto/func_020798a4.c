/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
} Unk5;

typedef struct {
    u8 unk_00;
    u8 unk_01;
} Unk4;

typedef struct {
    u8 unk_00[0x2];
    u8 unk_02;
    u8 unk_03;
} Unk3;

typedef struct {
    u8 unk_00[0x2];
    u8 unk_02;
    u8 unk_03;
} Unk2;

typedef struct {
    s32 *unk_00;
} Unk1;

typedef struct {
    u16 unk_00;
    u8 unk_02[0x2];
    s32 unk_04;
} Obj;

void func_02079e84();
M2C_UNK func_0207697c();                   /* extern */
M2C_UNK func_02076b80();                   /* extern */
M2C_UNK func_02076e50();                  /* extern */
M2C_UNK func_0207715c();                   /* extern */
M2C_UNK func_02077264();                   /* extern */
extern M2C_UNK data_0213c08c;
extern M2C_UNK data_0213c58c;

void func_020798a4(void) {
    s32 sp0[2];
    Obj *var_r6;
    Unk2 *var_r6_2;
    u32 var_r6_3;
    Unk3 *var_r5_3;
    Unk4 *var_r5_4;
    u32 var_r5;
    u32 var_r5_2;
    u32 var_r5_5;
    Unk5 *var_r4_2;
    u32 var_r4;

    var_r6 = (Obj *) (&data_0214063c);
    var_r5 = 0;
    do {
        if ((var_r6->unk_04 != 0) && !(var_r6->unk_00 & 0x80)) {
            ((Unk1 *) sp0)->unk_00 = (M2C_UNK *) var_r6;
            func_02076e50(sp0);
        }
        var_r5 += 1;
        var_r6 = (Obj *) ((M2C_UNK *) ((s8 *) (M2C_UNK *) var_r6 + 0x78));
    } while (var_r5 < 0x30U);
    var_r6_2 = (Unk2 *) (&data_021404bc);
    var_r5_2 = 0;
    do {
        if ((var_r6_2->unk_02 != 0) && !(var_r6_2->unk_03 & 0x80)) {
            var_r6_2->unk_02 = 0U;
            func_0207715c((M2C_UNK *) var_r6_2);
        }
        var_r5_2 += 1;
        var_r6_2 = (Unk2 *) ((M2C_UNK *) ((s8 *) (M2C_UNK *) var_r6_2 + 8));
    } while (var_r5_2 < 0x30U);
    var_r5_3 = (Unk3 *) (&data_0214033c);
    var_r6_3 = 0;
    do {
        if ((var_r5_3->unk_02 != 0) && !(var_r5_3->unk_03 & 0x80)) {
            var_r5_3->unk_02 = 0U;
            func_02077264((M2C_UNK *) var_r5_3);
        }
        var_r6_3 += 1;
        var_r5_3 = (Unk3 *) ((M2C_UNK *) ((s8 *) (M2C_UNK *) var_r5_3 + 8));
    } while (var_r6_3 < 0x30U);
    var_r5_4 = (Unk4 *) (&data_0213c58c);
    var_r4   = 0;
    do {
        if ((var_r5_4->unk_01 != 0) && !(var_r5_4->unk_00 & 0x80)) {
            func_02076b80((M2C_UNK *) var_r5_4);
        }
        var_r4 += 1;
        var_r5_4 = (Unk4 *) ((M2C_UNK *) ((s8 *) (M2C_UNK *) var_r5_4 + 0x14));
    } while (var_r4 < 0x40U);
    var_r4_2 = (Unk5 *) (&data_0213c08c);
    var_r5_5 = 0;
    do {
        if ((var_r4_2->unk_01 != 0) && !(var_r4_2->unk_00 & 0x80)) {
            func_0207697c((M2C_UNK *) var_r4_2);
        }
        var_r5_5 += 1;
        var_r4_2 = (Unk5 *) ((M2C_UNK *) ((s8 *) (M2C_UNK *) var_r4_2 + 0x14));
    } while (var_r5_5 < 0x40U);
    func_02079e84();
}
