#include "m2c.h"

s32 func_02029168();                         /* extern */
M2C_UNK func_0202b0ec();                /* extern */
s32 func_0202b970(); /* extern */
M2C_UNK func_02089c98();                            /* extern */
M2C_UNK func_0208a2c0();                /* extern */
M2C_UNK func_0208a56c();                            /* extern */
s32 func_0208a6d0();           /* extern */
s32 func_0208a980();           /* extern */
s32 func_0208b484();                /* extern */
M2C_UNK func_0208cf04(); /* extern */
M2C_UNK func_0208d45c();            /* extern */
M2C_UNK func_0208d468();    /* extern */
s32 func_0208d698();                 /* extern */
s32 func_0208d6a4();                          /* extern */
M2C_UNK func_0208d760();                      /* extern */
s32 func_ov002_0219af2c();                          /* extern */
s32 func_ov002_021a2870();                          /* extern */
s32 func_ov002_021a288c();                          /* extern */
s32 func_ov002_021a289c();                          /* extern */
extern M2C_UNK data_ov002_021da000;
extern M2C_UNK data_ov002_021da018;
extern M2C_UNK data_ov002_021da030;
extern M2C_UNK data_ov002_021da044;
extern M2C_UNK data_ov002_021da060;

void *func_ov002_021a2370(void *arg0) {
    s32 temp_r0;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r6;
    s32 var_r5;
    s32 var_r6;
    s32 var_r6_2;
    s32 var_r7;
    s32 var_r7_2;
    s32 var_r8;

    if (func_ov002_021a289c() >= 0xA) {
        var_r5 = 2;
    } else {
        var_r5 = 1;
    }
    func_0208cf04(arg0, 0, func_ov002_021a2870(), 3, var_r5, 1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021da060;
    func_0208d760(arg0);
    func_0208d468(arg0, 0, 9);
    func_0208d468(arg0, 1, 0xA);
    func_0208d468(arg0, 2, 0xC);
    temp_r5                      = func_ov002_021a288c();
    M2C_FIELD(arg0, s32 *, 0x1C) = func_0208b484(arg0, temp_r5, func_0208d698(arg0, 0));
    var_r6                       = 0;
    if (temp_r5 > 0) {
        var_r7 = 0;
        do {
            func_0208d45c(arg0, var_r6, M2C_FIELD(arg0, s32 *, 0x1C) + var_r7);
            var_r6 += 1;
            var_r7 += 0x18;
        } while (var_r6 < temp_r5);
    }
    var_r6_2 = func_02029168(0x18);
    if (var_r6_2 != 0) {
        var_r6_2 = func_0208a980(var_r6_2, arg0, func_0208d698(arg0, 1), temp_r5);
    }
    M2C_FIELD(arg0, s32 *, 0x20) = var_r6_2;
    func_0208d45c(arg0, temp_r5, var_r6_2);
    temp_r6                      = func_ov002_021a289c();
    M2C_FIELD(arg0, s32 *, 0x24) = func_0208a6d0(arg0, temp_r6, func_0208d698(arg0, 2), temp_r5 + 1);
    var_r7_2                     = 0;
    if (temp_r6 > 0) {
        var_r8 = 0;
        do {
            func_0208d45c(arg0, temp_r5 + 1 + var_r7_2, M2C_FIELD(arg0, s32 *, 0x24) + var_r8);
            var_r7_2 += 1;
            var_r8 += 0x1C;
        } while (var_r7_2 < temp_r6);
    }
    temp_r0 =
        func_0202b970(&data_ov002_021da000, &data_ov002_021da018, &data_ov002_021da030, &data_ov002_021da044, 0x80, 0x60, 1);
    M2C_FIELD(arg0, s32 *, 0x2C) = temp_r0;
    func_0202b0ec(temp_r0, 0x15);
    M2C_FIELD(arg0, s32 *, 0x28) = func_ov002_0219af2c();
    temp_r5_2                    = func_0208d6a4(arg0);
    func_0208a56c();
    func_02089c98();
    func_0208a2c0(temp_r5_2, 0);
    return arg0;
}
