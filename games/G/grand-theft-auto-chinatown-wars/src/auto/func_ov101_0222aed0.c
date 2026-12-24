/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a75c0();        /* extern */
s32 func_020ada1c();                       /* extern */
M2C_UNK func_020adc10();        /* extern */
M2C_UNK func_020adcd8();        /* extern */
s32 func_ov101_0222738c();               /* extern */
M2C_UNK func_ov101_02229dd8();                /* extern */
M2C_UNK func_ov101_0222aff0();  /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02217e78;
extern M2C_UNK data_ov101_0222bf10;
extern M2C_UNK data_ov101_0222bf18;
extern M2C_UNK data_ov101_0222bf20;
extern M2C_UNK data_ov101_0222bf28;
extern M2C_UNK data_ov101_0222bf30;

void func_ov101_0222aed0(void *arg0) {
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    void *temp_r4;
    s32 var_r5;

    if ((func_020a74d8(&data_021ec67c) != 0) && (func_020a6f30(&data_021ec67c) != 0)) {
        func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov101_0222bf30));
        func_020a75c0(&data_021ec67c, sp20);
        func_02002a58(sp20);
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov101_0222bf28));
        func_020adc10(&data_021ec67c, sp18);
        func_02002a58(sp18);
        if (M2C_FIELD(arg0, u8 *, 0x1A18) != 0) {
            func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov101_0222bf20));
            func_ov101_0222aff0(&data_ov000_02217e78, sp10);
            func_02002a58(sp10);
        }
        if (M2C_FIELD(arg0, s32 *, 0x1A24) == 0) {
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov101_0222bf18));
            func_020adcd8(&data_021ec67c, sp8);
            func_02002a58(sp8);
            var_r5  = 0;
            temp_r4 = arg0 + 0x5C;
            do {
                if ((func_020a74d8(func_ov101_0222738c(temp_r4, var_r5) + 0x1C) != 0) &&
                    (func_020a6f30(func_ov101_0222738c(temp_r4, var_r5) + 0x1C) != 0)) {
                    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov101_0222bf10));
                    func_020a75c0(func_ov101_0222738c(temp_r4, var_r5) + 0x1C, sp0);
                    func_02002a58(sp0);
                }
                var_r5 += 1;
            } while (var_r5 < 2);
        }
    } else if (func_020ada1c(&data_021ec67c) == 0) {
        func_ov101_02229dd8(arg0);
    }
}
