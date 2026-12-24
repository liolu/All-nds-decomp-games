/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02043a1c();             /* extern */
M2C_UNK func_02043d60();                            /* extern */
M2C_UNK func_0204a988();                      /* extern */
M2C_UNK func_02055b48();                     /* extern */
M2C_UNK func_02055bac();                     /* extern */
M2C_UNK func_02068a90();             /* extern */
s32 func_0206ab54();                          /* extern */
u32 func_0206ac3c();                          /* extern */
M2C_UNK func_0207c708();                         /* extern */
extern void *data_020dd958;
extern s32 data_020dd990;
extern s32 data_020dd9c0;
extern s32 data_020dd9c8;
extern s32 data_020dda48;
extern s32 data_020dda54;
extern s32 data_020dda7c;
extern s32 data_020dda94;

void func_0204ac1c(void *arg0) {
    s32 var_r0;
    s32 var_r0_2;
    u32 temp_r0;
    u32 temp_r5;
    void *temp_r4;

    func_0207c708(M2C_FIELD(arg0, s32 *, 0x6D4));
    func_0204a988(arg0);
    temp_r0 = M2C_FIELD(arg0, u32 *, 0x6B4);
    switch (temp_r0) {                              /* switch 1 */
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
                    M2C_FIELD(arg0, u32 *, 0x6B4) = 1U;
                    M2C_FIELD(arg0, s32 *, 0x6B8) = -1;
                }
            }
            break;
        case 1:                                         /* switch 1 */
            temp_r5 = func_0206ac3c(arg0 + 0x290);
            if (func_0206ab54(arg0 + 0x290) != 0) {
                switch (temp_r5) {                      /* switch 2 */
                    default:                                /* switch 2 */
                        break;
                    case 0:                                 /* switch 2 */
                        M2C_FIELD(arg0, s32 *, 0x6C8) = 0x19;
                        M2C_FIELD(arg0, s8 *, 0x6D8)  = 1;
                        func_02055b48(0);
                        break;
                    case 1:                                 /* switch 2 */
                        func_02055bac(0x10);
                        M2C_FIELD(arg0, s32 *, 0x6C8) = 0x89;
                        break;
                    case 2:                                 /* switch 2 */
                    case 3:                                 /* switch 2 */
                    case 4:                                 /* switch 2 */
                    case 5:                                 /* switch 2 */
                    case 6:                                 /* switch 2 */
                    case 7:                                 /* switch 2 */
                        func_02043d60();
                        temp_r4 = data_020dd958;
                        func_02055bac(0x10);
                        switch (temp_r5) {                  /* switch 3 */
                            default:                            /* switch 3 */
                                break;
                            case 2:                             /* switch 3 */
                                M2C_FIELD(arg0, s32 *, 0x6C8) = 0x81;
                                func_02043a1c(temp_r4, 1);
                                break;
                            case 3:                             /* switch 3 */
                                M2C_FIELD(arg0, s32 *, 0x6C8) = 0x81;
                                func_02043a1c(temp_r4, 2);
                                break;
                            case 4:                             /* switch 3 */
                                M2C_FIELD(arg0, s32 *, 0x6C8) = 0x81;
                                func_02043a1c(temp_r4, 3);
                                break;
                            case 5:                             /* switch 3 */
                                M2C_FIELD(arg0, s32 *, 0x6C8) = 0x8A;
                                func_02043a1c(temp_r4, 1);
                                break;
                            case 6:                             /* switch 3 */
                                M2C_FIELD(arg0, s32 *, 0x6C8) = 0x8B;
                                func_02043a1c(temp_r4, 2);
                                break;
                            case 7:                             /* switch 3 */
                                M2C_FIELD(arg0, s32 *, 0x6C8) = 0x8C;
                                func_02043a1c(temp_r4, 3);
                                break;
                        }
                        M2C_FIELD(temp_r4, s8 *, 0x24C) = 0;
                        break;
                }
                M2C_FIELD(arg0, u32 *, 0x6CC) = temp_r5;
                if (M2C_FIELD(arg0, s32 *, 0x6C8) != 0) {
                    M2C_FIELD(arg0, u32 *, 0x6B4) = 2U;
                    M2C_FIELD(arg0, s32 *, 0x6B8) = -1;
                }
            }
            break;
        case 2:                                         /* switch 1 */
            if ((s32) M2C_FIELD(arg0, s32 *, 0x6B8) > 0xF) {
                M2C_FIELD(arg0, u32 *, 0x6B4) = 3U;
                M2C_FIELD(arg0, s32 *, 0x6B8) = -1;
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
    func_02068a90(arg0, 1);
    M2C_FIELD(arg0, s32 *, 0x6B8) = (s32) (M2C_FIELD(arg0, s32 *, 0x6B8) + 1);
}
