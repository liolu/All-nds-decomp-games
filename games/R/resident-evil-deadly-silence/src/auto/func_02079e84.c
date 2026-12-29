/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

#include "globals.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02[0xe];
    s32 unk_10;
} Unk4;

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02[0xe];
    s32 unk_10;
} Unk3;

typedef struct {
    u16 unk_00;
    u8 unk_02[0x2];
    s32 unk_04;
    s32 unk_08;
    u8 unk_0c[0x4];
    s32 unk_10;
} Unk2;

typedef struct {
    u8 unk_00[0x2];
    u8 unk_02;
    u8 unk_03;
    s32 unk_04;
} Unk1;

typedef struct {
    u8 unk_00[0x2];
    u8 unk_02;
    u8 unk_03;
    s32 unk_04;
} Obj;

void func_0200ef34();
void func_02070438();
M2C_UNK func_020f43ac();                 /* extern */
M2C_UNK func_020f7f1c();                         /* extern */
extern M2C_UNK (*data_021368d0)(s32);
extern M2C_UNK (*data_021368d8)(s32);
extern M2C_UNK data_0213c08c;
extern M2C_UNK data_0213c58c;

void func_02079e84(void) {
    Obj *var_r5;
    Unk1 *var_r5_2;
    Unk2 *var_r5_3;
    Unk3 *var_r5_4;
    u32 var_r5_5;
    Unk4 *var_r4_5;
    u32 var_r4;
    u32 var_r4_2;
    u32 var_r4_3;
    u32 var_r4_4;

    func_0200ef34();
    var_r5 = (Obj *) (&data_0214033c);
    var_r4 = 0;
    do {
        if ((var_r5->unk_02 != 0) && (var_r5->unk_04 != 0)) {
            var_r5->unk_03 = (u8) ((var_r5->unk_03 & ~0x40) | 0x80);
            func_020f7f1c(var_r5->unk_04);
            func_02070438(var_r5->unk_04);
            var_r5->unk_04 = 0;
        }
        var_r4 += 1;
        var_r5 = (Obj *) ((M2C_UNK *) ((s8 *) (M2C_UNK *) var_r5 + 8));
    } while (var_r4 < 0x30U);
    var_r5_2 = (Unk1 *) (&data_021404bc);
    var_r4_2 = 0;
    do {
        if ((var_r5_2->unk_02 != 0) && (var_r5_2->unk_04 != 0)) {
            var_r5_2->unk_03 = (u8) ((var_r5_2->unk_03 & ~0x40) | 0x80);
            func_02070438(var_r5_2->unk_04);
            var_r5_2->unk_04 = 0;
        }
        var_r4_2 += 1;
        var_r5_2 = (Unk1 *) ((M2C_UNK *) ((s8 *) (M2C_UNK *) var_r5_2 + 8));
    } while (var_r4_2 < 0x30U);
    var_r5_3 = (Unk2 *) (&data_0214063c);
    var_r4_3 = 0;
    do {
        if (var_r5_3->unk_04 != 0) {
            var_r5_3->unk_00 = (u16) ((var_r5_3->unk_00 & ~0x40) | 0x80);
            if (var_r5_3->unk_08 != 0) {
                func_020f43ac((s8 *) (M2C_UNK *) var_r5_3 + 0x20, var_r5_3->unk_10);
            }
        }
        var_r4_3 += 1;
        var_r5_3 = (Unk2 *) ((M2C_UNK *) ((s8 *) (M2C_UNK *) var_r5_3 + 0x78));
    } while (var_r4_3 < 0x30U);
    var_r5_4 = (Unk3 *) (&data_0213c58c);
    var_r4_4 = 0;
    do {
        if ((var_r5_4->unk_01 != 0) && (var_r5_4->unk_10 != 0)) {
            var_r5_4->unk_00 = (u8) ((var_r5_4->unk_00 & ~0x40) | 0x80);
            data_021368d0(var_r5_4->unk_10);
            var_r5_4->unk_10 = 0;
        }
        var_r4_4 += 1;
        var_r5_4 = (Unk3 *) ((M2C_UNK *) ((s8 *) (M2C_UNK *) var_r5_4 + 0x14));
    } while (var_r4_4 < 0x40U);
    var_r4_5 = (Unk4 *) (&data_0213c08c);
    var_r5_5 = 0;
    do {
        if ((var_r4_5->unk_01 != 0) && (var_r4_5->unk_10 != 0)) {
            var_r4_5->unk_00 = (u8) ((var_r4_5->unk_00 & ~0x40) | 0x80);
            data_021368d8(var_r4_5->unk_10);
            var_r4_5->unk_10 = 0;
        }
        var_r5_5 += 1;
        var_r4_5 = (Unk4 *) ((M2C_UNK *) ((s8 *) (M2C_UNK *) var_r4_5 + 0x14));
    } while (var_r5_5 < 0x40U);
}
