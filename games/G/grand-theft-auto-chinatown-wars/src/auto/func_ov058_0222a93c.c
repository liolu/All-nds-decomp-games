/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a4e24();                   /* extern */
M2C_UNK func_020a72ac();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020a854c(); /* extern */
M2C_UNK func_020ad684();              /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020bd448(); /* extern */
M2C_UNK func_020bde74();         /* extern */
M2C_UNK func_ov058_02227548();           /* extern */
s32 func_ov058_022275ec();               /* extern */
M2C_UNK func_ov058_02227f54();        /* extern */
M2C_UNK func_ov058_0222a840();                      /* extern */
M2C_UNK func_ov058_0222a8c8();                      /* extern */
M2C_UNK func_ov058_0222a8d8(); /* extern */
M2C_UNK func_ov058_0222aaf4();                /* extern */
M2C_UNK func_ov058_0222b03c();                /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov058_0222d124;
extern M2C_UNK data_ov058_0222d208;
extern M2C_UNK data_ov058_0222d840;

void func_ov058_0222a93c(void *arg0) {
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 var_r4;
    s32 var_r4_2;

    func_020bde74(&data_021ebfe9, 0x64, 0);
    func_020a3818(sp4C, &data_ov058_0222d208);
    func_020bd448(sp38, &data_021ebfe9, 1, sp4C, 0xFF, -1, 0);
    func_020ad684(arg0 + 0x3410, sp38);
    func_020a4e24(sp38);
    func_020a3818(sp40, &data_ov058_0222d124);
    func_020bd448(sp30, &data_021ebfe9, 2, sp40, 0xFF, -1, 0);
    func_020ad684(arg0 + 0x3418, sp30);
    func_020a4e24(sp30);
    if (func_020a74d8(arg0 + 0x2C) != 0) {
        func_020a72ac(arg0 + 0x24, 0);
        func_020a72ac(arg0 + 0x2C, 0);
    }
    func_020a72ac(arg0 + 0x1C, 0);
    M2C_FIELD(arg0, s8 *, 0x3490) = 1;
    func_ov058_0222aaf4(arg0);
    var_r4 = 0;
    do {
        func_ov058_022275ec(arg0 + 0x316C, var_r4);
        func_ov058_0222a840();
        var_r4 += 1;
    } while (var_r4 < 4);
    var_r4_2 = 0;
    do {
        func_ov058_02227548(arg0 + 0x1074, var_r4_2);
        func_ov058_0222a8c8();
        var_r4_2 += 1;
    } while (var_r4_2 < 2);
    func_ov058_0222b03c(arg0);
    func_ov058_02227f54(sp28, func_ov058_022275ec(arg0 + 0x316C, 0));
    func_ov058_02227f54(sp20, func_ov058_022275ec(arg0 + 0x316C, 1));
    func_ov058_02227f54(sp18, func_ov058_022275ec(arg0 + 0x316C, 2));
    func_ov058_02227f54(sp10, func_ov058_022275ec(arg0 + 0x316C, 3));
    func_ov058_0222a8d8(arg0 + 0x3430, sp28, sp20, sp18, sp10);
    func_02016c74(sp10);
    func_02016c74(sp18);
    func_02016c74(sp20);
    func_02016c74(sp28);
    func_020a854c(&data_021ec7a8, 0x4C1, 0, 0xD2, 0, 1);
    func_020a8364(&data_021ec7a8, 0x4C2, 0, 0xD2, 1, 1, 1, 1);
    func_020af480(arg0, *(PAIR8 *) (&data_ov058_0222d840));
}
