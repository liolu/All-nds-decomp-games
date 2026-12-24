/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
s32 func_020a6f30();                       /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_ov058_02227570();                  /* extern */
M2C_UNK func_ov058_02228980();        /* extern */
M2C_UNK func_ov058_0222898c();                      /* extern */
M2C_UNK func_ov058_022289b8();                      /* extern */
M2C_UNK func_ov058_022289e8();                   /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov058_0222e090;

void func_ov058_022288cc(s32 arg0) {
    s32 sp14[2];
    s32 spC[2];
    s32 sp4[2];
    s32 sp0;
    s32 var_r4;
    s32 var_r6;

    var_r4 = 0;
    do {
        func_ov058_02228980(sp14, func_ov058_02227570(arg0 + 0x2664, var_r4));
        sp0    = 0;
        var_r6 = 0;
        if (func_020a74d8(sp14) != 0) {
            func_ov058_02228980(spC, func_ov058_02227570(arg0 + 0x2664, var_r4));
            sp0 = 1;
            if (func_020a6f30(spC) != 0) {
                var_r6 = 1;
            }
        }
        if (sp0 != 0) {
            func_02016c68(spC);
        }
        func_02016c68(sp14);
        if (var_r6 != 0) {
            func_ov058_02227570(arg0 + 0x2664, var_r4);
            func_ov058_0222898c();
            func_ov058_02227570(arg0 + 0x2664, var_r4);
            func_ov058_022289b8();
        }
        var_r4 += 1;
    } while (var_r4 < 3);
    func_ov058_022289e8(arg0 + 0x40);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov058_0222e090));
    func_020b61e8(&data_021ebfe2, 0x3C, sp4);
    func_02002a58(sp4);
}
