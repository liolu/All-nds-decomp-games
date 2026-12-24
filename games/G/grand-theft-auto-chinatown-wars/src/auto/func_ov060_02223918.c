/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020a75c0();              /* extern */
M2C_UNK func_020a75d0();              /* extern */
M2C_UNK func_020a77b0();              /* extern */
s32 func_ov060_022235f4();                  /* extern */
s32 func_ov060_022235fc();                       /* extern */
extern M2C_UNK data_ov060_02228fa8;
extern M2C_UNK data_ov060_02228fb0;
extern M2C_UNK data_ov060_02228fb8;
extern M2C_UNK data_ov060_02228fc0;
extern M2C_UNK data_ov060_02228fc8;
extern M2C_UNK data_ov060_02228fd0;

void func_ov060_02223918(s32 arg0) {
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 var_r4;

    if ((func_020a74d8(arg0 + 0xDF8) != 0) && (func_020a6f30(arg0 + 0xDF8) != 0)) {
        func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov060_02228fd0));
        func_020a75d0(arg0 + 0xDF8, sp28);
        func_02002a58(sp28);
        func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov060_02228fc8));
        func_020a77b0(arg0 + 0xDF8, sp20);
        func_02002a58(sp20);
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov060_02228fc0));
        func_020a75c0(arg0 + 0xDF8, sp18);
        func_02002a58(sp18);
    }
    var_r4 = 0;
    if (func_ov060_022235fc(arg0 + 0xDC8) > 0) {
        do {
            func_ov060_022235f4(arg0 + 0xDC8, var_r4);
            if (func_020a74d8() != 0) {
                func_ov060_022235f4(arg0 + 0xDC8, var_r4);
                if (func_020a6f30() != 0) {
                    func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov060_02228fb8));
                    func_020a75d0(func_ov060_022235f4(arg0 + 0xDC8, var_r4), sp10);
                    func_02002a58(sp10);
                    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov060_02228fb0));
                    func_020a77b0(func_ov060_022235f4(arg0 + 0xDC8, var_r4), sp8);
                    func_02002a58(sp8);
                    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov060_02228fa8));
                    func_020a75c0(func_ov060_022235f4(arg0 + 0xDC8, var_r4), sp0);
                    func_02002a58(sp0);
                }
            }
            var_r4 += 1;
        } while (var_r4 < func_ov060_022235fc(arg0 + 0xDC8));
    }
}
