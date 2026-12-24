/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_0206ac3c();
s32 func_0206ab54();
void func_0206a764();
void func_02055b48();
s32 func_02055af8();
s32 func_02055bac();
void func_0207c670();
void func_0207be80();
M2C_UNK func_0203cf54();                      /* extern */
M2C_UNK func_0207c708();                         /* extern */
extern s32 data_020dd990;
extern s32 data_020dd9c0;
extern s32 data_020dd9c8;
extern s32 data_020dda48;
extern s32 data_020dda54;
extern s32 data_020dda7c;
extern s32 data_020dda94;

void func_0203d168(void *arg0) {
    s32 temp_r7;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r6;
    u32 temp_r1;

    temp_r7 = func_0206ac3c(arg0 + 0x290);
    func_0203cf54(arg0);
    func_0207c708(M2C_FIELD(arg0, s32 *, 0x6CC));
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
                M2C_FIELD(arg0, s32 *, 0x6C4) = temp_r7;
                M2C_FIELD(arg0, s32 *, 0x6D0) = 1;
                var_r6                        = 0;
                do {
                    if (var_r6 != temp_r7) {
                        func_0206a764(arg0 + 0x290, var_r6);
                    }
                    var_r6 += 1;
                } while (var_r6 < 5);
                switch (temp_r7) {                      /* switch 2 */
                    default:                                /* switch 2 */
                        break;
                    case 0:                                 /* switch 2 */
                        M2C_FIELD(arg0, u32 *, 0x6B4) += 1;
                        M2C_FIELD(arg0, s32 *, 0x6B8) = -1;
                        M2C_FIELD(arg0, s32 *, 0x6BC) = 0;
                        M2C_FIELD(arg0, s32 *, 0x6C0) = 0;
                        M2C_FIELD(arg0, s32 *, 0x6DC) = 1;
                        M2C_FIELD(arg0, s32 *, 0x6C8) = 0x18;
                        func_02055b48(0);
                        func_02055af8(0x28);
                        break;
                    case 1:                                 /* switch 2 */
                        M2C_FIELD(arg0, u32 *, 0x6B4) = 4U;
                        M2C_FIELD(arg0, s32 *, 0x6B8) = -1;
                        M2C_FIELD(arg0, s32 *, 0x6C8) = 0x4A;
                        func_02055bac(0x11);
                        break;
                    case 2:                                 /* switch 2 */
                        M2C_FIELD(arg0, u32 *, 0x6B4) = 4U;
                        M2C_FIELD(arg0, s32 *, 0x6B8) = -1;
                        M2C_FIELD(arg0, s32 *, 0x6C8) = 0x4E;
                        func_02055bac(0x11);
                        break;
                    case 3:                                 /* switch 2 */
                        M2C_FIELD(arg0, u32 *, 0x6B4) = 4U;
                        M2C_FIELD(arg0, s32 *, 0x6B8) = -1;
                        M2C_FIELD(arg0, s32 *, 0x6C8) = 0x46;
                        func_02055bac(0x11);
                        break;
                    case 4:                                 /* switch 2 */
                        M2C_FIELD(arg0, u32 *, 0x6B4) = 4U;
                        M2C_FIELD(arg0, s32 *, 0x6B8) = -1;
                        M2C_FIELD(arg0, s32 *, 0x6C8) = 0x4B;
                        func_02055bac(0x11);
                        break;
                    case 5:                                 /* switch 2 */
                        M2C_FIELD(arg0, u32 *, 0x6B4) = 4U;
                        M2C_FIELD(arg0, s32 *, 0x6B8) = -1;
                        M2C_FIELD(arg0, s32 *, 0x6C8) = 0x6F;
                        func_02055bac(0x11);
                        func_02055af8(0x28);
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
                if (M2C_FIELD(arg0, s32 *, 0x6DC) != 0) {
                    if (data_020dda48 == 0) {
                        data_020dda48 = 4;
                        data_020dda7c = 0;
                        data_020dda94 = 3;
                        data_020dd990 = 0x10;
                        data_020dd9c0 = 0;
                    }
                } else if (data_020dda48 == 0) {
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
        case 4:                                         /* switch 1 */
            M2C_FIELD(arg0, u32 *, 0x6B4) = 2U;
            M2C_FIELD(arg0, s32 *, 0x6B8) = -1;
            func_0207c670(M2C_FIELD(arg0, s32 *, 0x6CC));
            func_0207be80(M2C_FIELD(arg0, s32 *, 0x6CC), 0xA);
            break;
    }
    M2C_FIELD(arg0, s32 *, 0x6B8) += 1;
}
