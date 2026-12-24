/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_020a1664();                    /* extern */
M2C_UNK func_020a1674();                    /* extern */
M2C_UNK func_020a1694();   /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a8364(); /* extern */
M2C_UNK func_020aa654();                    /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b8bfc();                    /* extern */
M2C_UNK func_020bde44();         /* extern */
M2C_UNK func_020bde74();         /* extern */
M2C_UNK func_ov103_02222224(); /* extern */
s32 func_ov103_02229ccc();                       /* extern */
M2C_UNK func_ov103_02229cd4();                   /* extern */
s32 func_ov103_02229f04();                       /* extern */
M2C_UNK func_ov103_02229f10();                   /* extern */
M2C_UNK func_ov103_02229fec();                   /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov103_0222dabc;
extern M2C_UNK data_ov103_0222dd24;
extern M2C_UNK data_ov103_0222dd30;
extern M2C_UNK data_ov103_0222e2b0;

void func_ov103_0222b510(s32 arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 sp10[1];

    func_020a8364(&data_021ec7a8, 0x4CA, 0, 0xD2, 0, 1, 1, 1);
    func_ov103_02229fec(arg0);
    func_020a1664(arg0 + 0x24, 0);
    func_020a1674(arg0 + 0x24, 0);
    func_020bde74(&data_021ebfe9, 0x4B, 0);
    func_020bde44(&data_021ebfe9, 0x4B, 0);
    func_02002008(sp10, 0x64);
    func_020a3818(sp2C, &data_ov103_0222dabc);
    func_020a1694(arg0 + 0x254, sp2C, sp10);
    func_020aa654(arg0 + 0x254, 0);
    func_020a3818(sp14, &data_ov103_0222dd30);
    func_020a3818(sp20, &data_ov103_0222dd24);
    func_ov103_02222224(arg0 + 0x1E0, sp20, sp14);
    if (func_020a74d8(arg0 + 0x1B4) != 0) {
        func_020b8bfc(arg0 + 0x1B4, 0x32);
    }
    if (func_ov103_02229f04(arg0 + 0x260) != 0) {
        func_ov103_02229cd4(arg0);
        return;
    }
    if (func_ov103_02229ccc(arg0 + 0x260) != 0) {
        func_ov103_02229f10(arg0);
        return;
    }
    func_020af480(arg0, *(PAIR8 *) (&data_ov103_0222e2b0));
}
