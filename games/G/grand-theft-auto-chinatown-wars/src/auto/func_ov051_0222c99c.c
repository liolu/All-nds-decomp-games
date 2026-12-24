/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a75c0();        /* extern */
M2C_UNK func_020a7650(); /* extern */
M2C_UNK func_020a7770(); /* extern */
M2C_UNK func_020a7790(); /* extern */
M2C_UNK func_020adc10();        /* extern */
M2C_UNK func_ov051_02227b14();     /* extern */
M2C_UNK func_ov051_0222cb54();     /* extern */
M2C_UNK func_ov051_0222cb60();     /* extern */
M2C_UNK func_ov051_0222cb6c();     /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov051_0222d744;
extern M2C_UNK data_ov051_0222dbc8;
extern M2C_UNK data_ov051_0222dbd0;
extern M2C_UNK data_ov051_0222dbd8;
extern M2C_UNK data_ov051_0222dbe0;
extern M2C_UNK data_ov051_0222dbe8;
extern M2C_UNK data_ov051_0222dbf0;
extern M2C_UNK data_ov051_0222e208;
extern M2C_UNK data_ov051_0222e228;
extern M2C_UNK data_ov051_0222e258;

void func_ov051_0222c99c(void *arg0) {
    s32 sp64[3];
    s32 sp5C[2];
    s32 sp54[2];
    s32 sp50[1];
    s32 sp48[2];
    s32 sp40[2];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;
    s32 temp_r5_2;

    if (func_020a6f30(&data_021ec67c) != 0) {
        func_01fff558(sp5C, arg0, *(PAIR8 *) (&data_ov051_0222dbf0));
        func_020a75c0(&data_021ec67c, sp5C);
        func_02002a58(sp5C);
    }
    func_01fff558(sp54, arg0, *(PAIR8 *) (&data_ov051_0222dbe8));
    func_020adc10(&data_021ec67c, sp54);
    func_02002a58(sp54);
    if (M2C_FIELD(arg0, u8 *, 0x1FB) != 0) {
        func_01fff558(sp48, arg0, *(PAIR8 *) (&data_ov051_0222dbe0));
        func_02002008(sp50, 0x3C);
        func_020a3818(sp64, &data_ov051_0222d744);
        func_020a7650(&data_021ec67c, sp64, sp50, sp48);
        func_02002a58(sp48);
    }
    func_01fff558(sp40, arg0, *(PAIR8 *) (&data_ov051_0222dbd8));
    func_ov051_0222cb54(arg0 + 0x4D8, sp40);
    func_02002a58(sp40);
    func_01fff558(sp38, arg0, *(PAIR8 *) (&data_ov051_0222dbd0));
    func_ov051_0222cb60(arg0 + 0x4D8, sp38);
    func_02002a58(sp38);
    func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov051_0222dbc8));
    func_ov051_0222cb6c(arg0 + 0x4D8, sp30);
    func_02002a58(sp30);
    func_ov051_02227b14(sp28, arg0 + 0x5F0);
    temp_r5 = func_020a74d8(sp28);
    func_02016c68(sp28);
    if (temp_r5 != 0) {
        func_ov051_02227b14(sp20, arg0 + 0x5F0);
        temp_r5_2 = func_020a6f30(sp20);
        func_02016c68(sp20);
        if (temp_r5_2 != 0) {
            func_ov051_02227b14(sp18, arg0 + 0x5F0);
            func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov051_0222e258));
            func_020a75c0(sp18, sp10);
            func_02002a58(sp10);
            func_02016c68(sp18);
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0x200) != 0) {
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov051_0222e228));
        func_020a7790(&data_021ec67c, arg0 + 0x4C, sp8);
        func_02002a58(sp8);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov051_0222e208));
    func_020a7770(&data_021ec67c, arg0 + 0x4C, sp0);
    func_02002a58(sp0);
}
