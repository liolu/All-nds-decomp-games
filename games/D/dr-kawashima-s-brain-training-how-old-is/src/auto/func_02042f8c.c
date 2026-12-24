/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0206ac3c();
s32 func_0206ab54();
s32 func_02055bac();
void func_0206e33c();
void func_0206e1f8();
M2C_UNK func_02042d18();                      /* extern */
M2C_UNK func_02055b48();                     /* extern */
M2C_UNK func_0207c708();                         /* extern */
extern s32 data_020dd990;
extern s32 data_020dd9c0;
extern s32 data_020dd9c8;
extern s32 data_020dda48;
extern s32 data_020dda54;
extern s32 data_020dda7c;
extern s32 data_020dda94;

void func_02042f8c(void *arg0) {
    s32 temp_r2;
    s32 temp_r5;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r2;
    s32 var_r2_2;
    s8 *temp_r2_2;
    u32 temp_r1;
    void *temp_r0;
    void *temp_r0_2;
    void *temp_r1_2;

    temp_r5 = func_0206ac3c(arg0 + 0x290);
    func_0207c708(M2C_FIELD(arg0, s32 *, 0x7D8));
    temp_r1 = M2C_FIELD(arg0, u32 *, 0x6B4);
    switch (temp_r1) {                              /* switch 1 */
        default:                                        /* switch 1 */
            break;
        case 0:                                         /* switch 1 */
            if (M2C_FIELD(arg0, s32 *, 0x6B8) == 0) {
                if (data_020dda48 == 0) {
                    data_020dda48 = data_020dda54;
                    data_020dda7c = 1;
                    data_020dda94 = 3;
                    data_020dd990 = 0x10;
                    data_020dd9c0 = 0;
                }
            } else {
                if (data_020dda48 == 0) {
                    var_r0 = 1;
                } else {
                    var_r0 = 0;
                }
                if (var_r0 != 0) {
                    M2C_FIELD(arg0, u32 *, 0x6B4) += 1;
                    M2C_FIELD(arg0, s32 *, 0x6B8) = -1;
                    M2C_FIELD(arg0, s32 *, 0x6BC) = 0;
                    M2C_FIELD(arg0, s32 *, 0x6C0) = 0;
                }
            }
            break;
        case 1:                                         /* switch 1 */
            if (func_0206ab54(arg0 + 0x290) != 0) {
                switch (temp_r5) {                      /* switch 2 */
                    default:                                /* switch 2 */
                        break;
                    case 0:                                 /* switch 2 */
                        M2C_FIELD(arg0, u32 *, 0x6B4) += 1;
                        M2C_FIELD(arg0, s32 *, 0x6B8) = -1;
                        M2C_FIELD(arg0, s32 *, 0x6BC) = 0;
                        M2C_FIELD(arg0, s32 *, 0x6C0) = 0;
                        func_02055b48();
                        M2C_FIELD(arg0, s8 *, 0x7D4) = 1;
                        break;
                    case 1:                                 /* switch 2 */
                        if (M2C_FIELD(arg0, u8 *, 0x7CF) != 0) {
                            var_r2 = 0;
                            do {
                                temp_r0 = arg0 + var_r2;
                                var_r2 += 1;
                                M2C_FIELD(temp_r0, s8 *, 0x7CC) = 0;
                            } while (var_r2 < 3);
                            M2C_FIELD(arg0, u8 *, 0x7CF) = 0U;
                            func_02055bac(0x11, 0, var_r2);
                            func_0206e33c(arg0 + 0x6D4, (s32) M2C_FIELD(arg0, u8 *, 0x7CF));
                            func_0206e1f8(arg0 + 0x6D4, (s32) M2C_FIELD(arg0, u8 *, 0x7CF));
                        }
                        break;
                    case 2:                                 /* switch 2 */
                        if (M2C_FIELD(arg0, u8 *, 0x7CF) == 0) {
                            var_r2_2 = 0;
                            do {
                                temp_r0_2 = arg0 + var_r2_2;
                                var_r2_2 += 1;
                                M2C_FIELD(temp_r0_2, s8 *, 0x7CC) = 0;
                            } while (var_r2_2 < 3);
                            M2C_FIELD(arg0, u8 *, 0x7CF) = 1U;
                            func_02055bac(0x11, 0, var_r2_2);
                            func_0206e33c(arg0 + 0x6D4, (s32) M2C_FIELD(arg0, u8 *, 0x7CF));
                            func_0206e1f8(arg0 + 0x6D4, (s32) M2C_FIELD(arg0, u8 *, 0x7CF));
                        }
                        break;
                    case 3:                                 /* switch 2 */
                    case 4:                                 /* switch 2 */
                    case 5:                                 /* switch 2 */
                        temp_r2 = temp_r5 - 3;
                        if (temp_r2 < (s32) M2C_FIELD(arg0, s32 *, 0x7D0)) {
                            temp_r1_2 = arg0 + 0x7CC;
                            temp_r2_2 = temp_r1_2 + temp_r2;
                            if (*(u8 *) ((s8 *) temp_r1_2 + temp_r2) != 0) {
                                *temp_r2_2 = 0;
                                func_02055b48(0x3D);
                            } else {
                                *temp_r2_2 = 1;
                                func_02055b48(0x1C);
                            }
                        }
                        break;
                }
            }
            break;
        case 2:                                         /* switch 1 */
            if ((s32) M2C_FIELD(arg0, s32 *, 0x6B8) > 0xF) {
                M2C_FIELD(arg0, u32 *, 0x6B4) = (u32) (temp_r1 + 1);
                M2C_FIELD(arg0, s32 *, 0x6B8) = -1;
                M2C_FIELD(arg0, s32 *, 0x6BC) = 0;
                M2C_FIELD(arg0, s32 *, 0x6C0) = 0;
            }
            break;
        case 3:                                         /* switch 1 */
            if (M2C_FIELD(arg0, s32 *, 0x6B8) == 0) {
                if (data_020dda48 == 0) {
                    data_020dda48 = 3;
                    data_020dda7c = 0;
                    data_020dda94 = 3;
                    data_020dd990 = 0x10;
                    data_020dd9c0 = 0;
                }
            } else {
                if (data_020dda48 == 0) {
                    var_r0_2 = 1;
                } else {
                    var_r0_2 = 0;
                }
                if (var_r0_2 != 0) {
                    data_020dd9c8 = M2C_FIELD(arg0, s32 *, 0x6C8);
                }
            }
            break;
    }
    func_02042d18(arg0);
    M2C_FIELD(arg0, s32 *, 0x6B8) += 1;
}
