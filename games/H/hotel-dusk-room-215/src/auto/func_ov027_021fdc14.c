#include "m2c.h"

M2C_UNK func_0200a060(); /* extern */
M2C_UNK func_0200a2f0(); /* extern */
M2C_UNK func_0200a3f0(); /* extern */
s32 func_020b821c();                /* extern */
M2C_UNK func_ov027_021fde08();                /* extern */
M2C_UNK func_ov027_021fe46c();                /* extern */
M2C_UNK func_ov027_021fe9ac();                /* extern */
M2C_UNK func_ov027_021fee34();                /* extern */
M2C_UNK func_ov027_02200254();       /* extern */
extern M2C_UNK data_020fdc60;

void func_ov027_021fdc14(void *arg0, u32 arg1) {
    s16 temp_r0;

    if (arg1 != M2C_FIELD(arg0, s16 *, 0x670)) {
        switch (arg1) {                             /* switch 1 */
            default:                                    /* switch 1 */
                break;
            case 0:                                     /* switch 1 */
            case 2:                                     /* switch 1 */
            case 4:                                     /* switch 1 */
            case 5:                                     /* switch 1 */
            case 7:                                     /* switch 1 */
                func_0200a060(&data_020fdc60, 1, 0x15);
                func_ov027_02200254(arg0, 4);
                break;
            case 1:                                     /* switch 1 */
                func_0200a2f0(&data_020fdc60, 1, 1, 0x15);
                func_ov027_02200254(arg0, 3);
                break;
            case 3:                                     /* switch 1 */
                func_0200a2f0(&data_020fdc60, 1, 1, 0x15);
                func_ov027_02200254(arg0, 1);
                break;
            case 6:                                     /* switch 1 */
                func_0200a2f0(&data_020fdc60, 1, 1, 0x15);
                func_ov027_02200254(arg0, 3);
                break;
        }
        if (func_020b821c(0x15, 0) != 0) {
            func_0200a3f0(&data_020fdc60, 1, 0x7F, 0x28, 0x15);
        }
        if (M2C_FIELD(arg0, s16 *, 0x43E) == 0x64) {
            temp_r0 = M2C_FIELD(arg0, s16 *, 0x66E);
            switch (temp_r0) {                      /* switch 2; irregular */
                case 3:                                 /* switch 2 */
                    M2C_FIELD(arg0, s16 *, 0xCAA) = 1;
                    break;
                case 1:                                 /* switch 2 */
                case 6:                                 /* switch 2 */
                    M2C_FIELD(arg0, s16 *, 0xCAA) = 2;
                    break;
                default:                                /* switch 2 */
                    M2C_FIELD(arg0, s16 *, 0xCAA) = 0;
                    break;
            }
            M2C_FIELD(arg0, s16 *, 0xCAE) = 0x1E;
        }
    }
    switch (arg1) {                                 /* switch 3 */
        default:                                        /* switch 3 */
            break;
        case 0:                                         /* switch 3 */
        case 2:                                         /* switch 3 */
        case 4:                                         /* switch 3 */
        case 5:                                         /* switch 3 */
        case 7:                                         /* switch 3 */
            func_ov027_021fe46c(arg0);
            break;
        case 1:                                         /* switch 3 */
            func_ov027_021fe9ac(arg0);
            if (M2C_FIELD(arg0, s16 *, 0xCA2) == -2) {
                func_ov027_021fde08(arg0);
            }
            break;
        case 3:                                         /* switch 3 */
            func_ov027_021fee34(arg0);
            break;
        case 6:                                         /* switch 3 */
            func_ov027_021fee34(arg0);
            break;
    }
    M2C_FIELD(arg0, s16 *, 0x670) = (s16) M2C_FIELD(arg0, s16 *, 0x66E);
}
