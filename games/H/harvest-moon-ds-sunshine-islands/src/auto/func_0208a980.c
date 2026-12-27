#include "m2c.h"

s32 func_02070ec8();                             /* extern */
s32 func_02088298();                          /* extern */
s32 func_02088384();                          /* extern */
M2C_UNK func_0208a230();             /* extern */
M2C_UNK func_0208a42c(); /* extern */
M2C_UNK func_0208a4cc();            /* extern */
s32 func_0208a4e0();                     /* extern */
s32 func_0208b78c();                                /* extern */
M2C_UNK func_0208c57c();                    /* extern */
u32 func_0208c7cc();                                /* extern */
s32 func_ov002_0219cac0();                    /* extern */
s32 func_ov002_0219cbe8();                    /* extern */
s32 func_ov002_0219ccec();                    /* extern */
s32 func_ov002_0219cdd8();                    /* extern */
extern M2C_UNK data_020c559c;
extern s32 data_020f57c0;

void *func_0208a980(void *arg0, M2C_UNK arg1, s32 arg2, M2C_UNK arg3) {
    s32 temp_r5;
    s32 var_r6;
    s32 var_r6_2;
    s32 var_r6_3;
    s32 var_r6_4;
    s32 var_r6_5;
    s32 var_r6_6;
    s32 var_r7;
    s32 var_r7_2;
    s32 var_r7_3;
    s32 var_r7_4;
    s32 var_r7_5;
    s32 var_r7_6;
    u32 temp_r0;

    func_0208a230(arg0, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c559c;
    func_0208a42c(arg0, 4, arg1, arg3, arg2);
    temp_r5 = func_0208b78c();
    temp_r0 = func_0208c7cc();
    switch (temp_r0) {
        default:
            break;
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
            var_r6                       = func_02088298(arg0);
            M2C_FIELD(arg0, s32 *, 0x14) = var_r6;
            var_r7                       = 0;
            do {
                func_0208a4cc(arg0, var_r7, var_r6);
                var_r7 += 1;
                var_r6 += 0x48;
            } while (var_r7 < 4);
            break;
        case 6:
            var_r6_2                     = func_02088384(arg0);
            M2C_FIELD(arg0, s32 *, 0x14) = var_r6_2;
            var_r7_2                     = 0;
            do {
                func_0208a4cc(arg0, var_r7_2, var_r6_2);
                var_r7_2 += 1;
                var_r6_2 += 0x48;
            } while (var_r7_2 < 4);
            break;
        case 8:
            var_r6_3                     = func_ov002_0219ccec(arg0);
            M2C_FIELD(arg0, s32 *, 0x14) = var_r6_3;
            var_r7_3                     = 0;
            do {
                func_0208a4cc(arg0, var_r7_3, var_r6_3);
                var_r7_3 += 1;
                var_r6_3 += 0x48;
            } while (var_r7_3 < 4);
            break;
        case 9:
            var_r6_4                     = func_ov002_0219cdd8(arg0);
            M2C_FIELD(arg0, s32 *, 0x14) = var_r6_4;
            var_r7_4                     = 0;
            do {
                func_0208a4cc(arg0, var_r7_4, var_r6_4);
                var_r7_4 += 1;
                var_r6_4 += 0x48;
            } while (var_r7_4 < 4);
            break;
        case 10:
            var_r6_5                     = func_ov002_0219cac0(arg0);
            M2C_FIELD(arg0, s32 *, 0x14) = var_r6_5;
            var_r7_5                     = 0;
            do {
                func_0208a4cc(arg0, var_r7_5, var_r6_5);
                var_r7_5 += 1;
                var_r6_5 += 0x48;
            } while (var_r7_5 < 4);
            break;
        case 7:
            var_r6_6                     = func_ov002_0219cbe8(arg0);
            M2C_FIELD(arg0, s32 *, 0x14) = var_r6_6;
            var_r7_6                     = 0;
            do {
                func_0208a4cc(arg0, var_r7_6, var_r6_6);
                var_r7_6 += 1;
                var_r6_6 += 0x48;
            } while (var_r7_6 < 4);
            break;
    }
    func_0208c57c(temp_r5, func_0208a4e0(arg0, func_02070ec8(data_020f57c0)));
    return arg0;
}
