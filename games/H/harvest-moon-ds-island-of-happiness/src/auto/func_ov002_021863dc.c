#include "m2c.h"

s32 func_ov002_0216c3b0();                   /* extern */
s32 func_ov002_021718a4();                    /* extern */
s32 func_ov002_02172ebc();          /* extern */
s32 func_ov002_0217f834();                    /* extern */
s32 func_ov002_021804b8();                    /* extern */
s32 func_ov002_02180a64();                   /* extern */
M2C_UNK func_ov002_02180d7c();                      /* extern */
M2C_UNK func_ov002_02180ea8(); /* extern */
M2C_UNK func_ov002_02181040();                /* extern */
M2C_UNK func_ov002_02181074();      /* extern */
M2C_UNK func_ov002_02181080();       /* extern */
M2C_UNK func_ov002_021818d0();               /* extern */
s32 func_ov002_021825d4();                          /* extern */
u32 func_ov002_02182e84();                          /* extern */
M2C_UNK func_ov002_021842ec();          /* extern */
s32 func_ov002_02186164();                    /* extern */
u8 func_ov002_021863a8();                           /* extern */
extern M2C_UNK data_ov002_021a4324;

void *func_ov002_021863dc(void *arg0, M2C_UNK arg1) {
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 temp_r0_6;
    s32 var_r6;
    s32 var_r6_2;
    s32 var_r6_3;
    s32 var_r6_4;
    s32 var_r7;
    s32 var_r7_2;
    s32 var_r7_3;
    s32 var_r7_4;
    u32 temp_r0;
    u8 temp_r1;
    u8 temp_r1_2;
    u8 temp_r1_3;
    u8 temp_r1_4;

    func_ov002_02180d7c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021a4324;
    func_ov002_02181080(arg0, 4);
    func_ov002_02180ea8(arg0, arg1, 0);
    M2C_FIELD(arg0, u8 *, 0x10) = func_ov002_021863a8();
    func_ov002_02181040(arg0);
    func_ov002_021818d0();
    temp_r0 = func_ov002_02182e84();
    switch (temp_r0) {                              /* switch 1 */
        default:                                        /* switch 1 */
            break;
        case 0:                                         /* switch 1 */
        case 1:                                         /* switch 1 */
        case 2:                                         /* switch 1 */
        case 3:                                         /* switch 1 */
        case 4:                                         /* switch 1 */
            M2C_FIELD(arg0, s32 *, 0x18) = func_ov002_02180a64(arg1);
            temp_r0_2                    = func_ov002_02186164(arg0);
            var_r7                       = temp_r0_2;
            var_r6                       = 0;
            do {
                func_ov002_02181074(arg0, var_r7, var_r6);
                var_r6 += 1;
                var_r7 += 0x48;
            } while (var_r6 < 4);
            temp_r1 = M2C_FIELD(arg0, u8 *, 0x10);
            if (temp_r1 != 0xFF) {
                func_ov002_021842ec((temp_r1 * 0x48) + temp_r0_2, 1);
            }
            M2C_FIELD(arg0, s32 *, 0x14) = temp_r0_2;
            break;
        case 5:                                         /* switch 1 */
            func_ov002_021818d0(arg1);
            temp_r0_3 = func_ov002_021825d4();
            switch (temp_r0_3) {                        /* switch 2; irregular */
                case 0:                                     /* switch 2 */
                    M2C_FIELD(arg0, s32 *, 0x18) = func_ov002_0216c3b0(arg1);
                    break;
                case 2:                                     /* switch 2 */
                    M2C_FIELD(arg0, s32 *, 0x18) = func_ov002_02180a64(arg1);
                    break;
            }
            temp_r0_4 = func_ov002_021804b8(arg0);
            var_r7_2  = temp_r0_4;
            var_r6_2  = 0;
            do {
                func_ov002_02181074(arg0, var_r7_2, var_r6_2);
                var_r6_2 += 1;
                var_r7_2 += 0x4C;
            } while (var_r6_2 < 4);
            temp_r1_2 = M2C_FIELD(arg0, u8 *, 0x10);
            if (temp_r1_2 != 0xFF) {
                func_ov002_021842ec((temp_r1_2 * 0x4C) + temp_r0_4, 1);
            }
            M2C_FIELD(arg0, s32 *, 0x14) = temp_r0_4;
            break;
        case 6:                                         /* switch 1 */
            M2C_FIELD(arg0, s32 *, 0x18) = func_ov002_0216c3b0(arg1);
            temp_r0_5                    = func_ov002_0217f834(arg0);
            var_r7_3                     = temp_r0_5;
            var_r6_3                     = 0;
            do {
                func_ov002_02181074(arg0, var_r7_3, var_r6_3);
                var_r6_3 += 1;
                var_r7_3 += 0x48;
            } while (var_r6_3 < 4);
            temp_r1_3 = M2C_FIELD(arg0, u8 *, 0x10);
            if (temp_r1_3 != 0xFF) {
                func_ov002_021842ec((temp_r1_3 * 0x48) + temp_r0_5, 1);
            }
            M2C_FIELD(arg0, s32 *, 0x14) = temp_r0_5;
            break;
        case 7:                                         /* switch 1 */
            M2C_FIELD(arg0, s32 *, 0x18) = func_ov002_02172ebc(arg1, 1);
            temp_r0_6                    = func_ov002_021718a4(arg0);
            var_r7_4                     = temp_r0_6;
            var_r6_4                     = 0;
            do {
                func_ov002_02181074(arg0, var_r7_4, var_r6_4);
                var_r6_4 += 1;
                var_r7_4 += 0x50;
            } while (var_r6_4 < 4);
            temp_r1_4 = M2C_FIELD(arg0, u8 *, 0x10);
            if (temp_r1_4 != 0xFF) {
                func_ov002_021842ec((temp_r1_4 * 0x50) + temp_r0_6, 1);
            }
            M2C_FIELD(arg0, s32 *, 0x14) = temp_r0_6;
            break;
    }
    return arg0;
}
