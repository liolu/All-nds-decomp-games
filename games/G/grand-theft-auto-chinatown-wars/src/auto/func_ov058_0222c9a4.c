/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a75c0();        /* extern */
M2C_UNK func_020adc10();        /* extern */
s32 func_ov058_022275ec();               /* extern */
M2C_UNK func_ov058_02227f54();        /* extern */
M2C_UNK func_ov058_0222caa4();        /* extern */
M2C_UNK func_ov058_0222cab0();     /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov058_0222db40;
extern M2C_UNK data_ov058_0222db60;
extern M2C_UNK data_ov058_0222db80;
extern M2C_UNK data_ov058_0222dfd8;

void func_ov058_0222c9a4(void *arg0) {
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r4;
    s32 var_r7;
    s32 var_r6;

    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov058_0222db80));
    func_020a75c0(&data_021ec67c, sp28);
    func_02002a58(sp28);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov058_0222db60));
    func_020adc10(&data_021ec67c, sp20);
    func_02002a58(sp20);
    var_r4 = 0;
    do {
        func_ov058_02227f54(sp18, func_ov058_022275ec(arg0 + 0x316C, var_r4));
        var_r7 = 0;
        var_r6 = 0;
        if (func_020a74d8(sp18) != 0) {
            func_ov058_02227f54(sp10, func_ov058_022275ec(arg0 + 0x316C, var_r4));
            var_r7 = 1;
            if (func_020a6f30(sp10) != 0) {
                var_r6 = 1;
            }
        }
        if (var_r7 != 0) {
            func_02016c74(sp10);
        }
        func_02016c74(sp18);
        if (var_r6 != 0) {
            func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov058_0222db40));
            func_ov058_0222caa4(func_ov058_022275ec(arg0 + 0x316C, var_r4), sp8);
            func_02002a58(sp8);
        }
        var_r4 += 1;
    } while (var_r4 < 4);
    if (M2C_FIELD(arg0, u8 *, 0x3490) == 1) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov058_0222dfd8));
        func_ov058_0222cab0(arg0 + 0x3430, sp0);
        func_02002a58(sp0);
    }
}
