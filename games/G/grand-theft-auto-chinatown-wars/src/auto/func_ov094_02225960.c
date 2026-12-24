/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a75c0();        /* extern */
M2C_UNK func_020a76a8();              /* extern */
M2C_UNK func_020a77b0();              /* extern */
M2C_UNK func_020adc10();        /* extern */
M2C_UNK *func_ov094_0222393c();             /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov094_022261c0;
extern M2C_UNK data_ov094_022261c8;
extern M2C_UNK data_ov094_022261d0;
extern M2C_UNK data_ov094_022261d8;
extern M2C_UNK data_ov094_022261e0;
extern M2C_UNK data_ov094_022261e8;

void func_ov094_02225960(s32 arg0) {
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;
    s32 var_r5;

    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov094_022261e8));
    func_020a75c0(&data_021ec67c, sp28);
    func_02002a58(sp28);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov094_022261e0));
    func_020adc10(&data_021ec67c, sp20);
    func_02002a58(sp20);
    if (func_020a74d8(arg0 + 0x34) != 0) {
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov094_022261d8));
        func_020a75c0(arg0 + 0x34, sp18);
        func_02002a58(sp18);
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov094_022261d0));
        func_020a76a8(arg0 + 0x34, sp10);
        func_02002a58(sp10);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov094_022261c8));
        func_020a77b0(arg0 + 0x34, sp8);
        func_02002a58(sp8);
    }
    var_r5  = 0;
    temp_r4 = arg0 + 0x3C;
    do {
        func_ov094_0222393c(temp_r4, var_r5);
        if (func_020a74d8() != 0) {
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov094_022261c0));
            func_020a75c0(func_ov094_0222393c(temp_r4, var_r5), sp0);
            func_02002a58(sp0);
        }
        var_r5 += 1;
    } while (var_r5 < 3);
}
