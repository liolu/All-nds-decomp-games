/* compiler: 1.2/base */
#include "m2c.h"

extern M2C_UNK data_02114740;

s32 func_0200ca38(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 var_r0;
    s32 var_r1;
    s32 var_r2;
    u32 temp_ip;
    u32 temp_ip_2;

    var_r0  = arg0;
    var_r1  = arg1;
    var_r2  = arg2;
    temp_r3 = var_r1 & 0x18;
    switch (temp_r3) {                              /* switch 1; irregular */
        case 8:                                         /* switch 1 */
            temp_r3_2 = var_r1 & 4;
            switch (temp_r3_2) {                        /* switch 2; irregular */
                case 4:                                     /* switch 2 */
                    var_r2 = 0;
                    var_r1 = 0;
                    var_r0 = 0x06400000;
                    break;
                case 0:                                     /* switch 2 */
                    temp_ip = var_r1 & 3;
                    var_r2  = ((u32) (M2C_FIELD(&data_02114740, s32 *, 0x44) & 0x07000000) >> 0x18) << 0x10;
                    var_r0  = 0x06000000;
                    switch (temp_ip) {                      /* switch 3 */
                        default:                                /* switch 3 */
                            break;
                        case 0:                                 /* switch 3 */
                            var_r1 = ((s32) (M2C_FIELD(&data_02114740, u16 *, 0x48) & 0x3C) >> 2) << 0xE;
                            break;
                        case 1:                                 /* switch 3 */
                            var_r1 = ((s32) (M2C_FIELD(&data_02114740, u16 *, 0x4A) & 0x3C) >> 2) << 0xE;
                            break;
                        case 2:                                 /* switch 3 */
                            var_r1 = ((s32) (M2C_FIELD(&data_02114740, u16 *, 0x4C) & 0x3C) >> 2) << 0xE;
                            break;
                        case 3:                                 /* switch 3 */
                            var_r1 = ((s32) (M2C_FIELD(&data_02114740, u16 *, 0x4E) & 0x3C) >> 2) << 0xE;
                            break;
                    }
                    break;
            }
            break;
        case 16:                                        /* switch 1 */
            temp_r3_3 = var_r1 & 4;
            switch (temp_r3_3) {                        /* switch 4; irregular */
                case 4:                                     /* switch 4 */
                    var_r2 = 0;
                    var_r1 = 0;
                    var_r0 = 0x06600000;
                    break;
                case 0:                                     /* switch 4 */
                    temp_ip_2 = var_r1 & 3;
                    var_r2    = ((u32) (M2C_FIELD(&data_02114740, s32 *, 0x98) & 0x07000000) >> 0x18) << 0x10;
                    var_r0    = 0x06200000;
                    switch (temp_ip_2) {                    /* switch 5 */
                        default:                                /* switch 5 */
                            break;
                        case 0:                                 /* switch 5 */
                            var_r1 = ((s32) (M2C_FIELD(&data_02114740, u16 *, 0x9C) & 0x3C) >> 2) << 0xE;
                            break;
                        case 1:                                 /* switch 5 */
                            var_r1 = ((s32) (M2C_FIELD(&data_02114740, u16 *, 0x9E) & 0x3C) >> 2) << 0xE;
                            break;
                        case 2:                                 /* switch 5 */
                            var_r1 = ((s32) (M2C_FIELD(&data_02114740, u16 *, 0xA0) & 0x3C) >> 2) << 0xE;
                            break;
                        case 3:                                 /* switch 5 */
                            var_r1 = ((s32) (M2C_FIELD(&data_02114740, u16 *, 0xA2) & 0x3C) >> 2) << 0xE;
                            break;
                    }
                    break;
            }
            break;
    }
    return var_r1 + (var_r0 + var_r2);
}
