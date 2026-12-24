#include "m2c.h"

M2C_UNK func_020340d8();                            /* extern */
M2C_UNK func_02035050();                      /* extern */
s32 func_02036b14();                /* extern */
M2C_UNK func_0203c760();  /* extern */
M2C_UNK func_0203d56c();                    /* extern */
M2C_UNK func_0203d660();                    /* extern */
M2C_UNK func_0203f988();                            /* extern */
M2C_UNK func_02046824();                 /* extern */
s32 func_02046af8();                              /* extern */
s32 func_02088af4();                          /* extern */

s32 func_02046994(void *arg0, u32 arg1, s32 arg2) {
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r5_3;
    u32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, u32 *, 8);
    switch (temp_r3) {                              /* switch 1 */
        case 2:                                         /* switch 1 */
        case 3:                                         /* switch 1 */
            break;
        default:                                        /* switch 1 */
            break;
        case 0:                                         /* switch 1 */
            switch (arg1) {                             /* switch 2; irregular */
                case 1:                                     /* switch 2 */
                    M2C_FIELD(arg0, s32 *, 0x20) = arg2;
                    func_020340d8();
                    temp_r5 = func_02088af4(arg0);
                    func_0203d56c(temp_r5, func_02088af4(arg0));
                    if (func_02046af8((u8) M2C_FIELD(arg0, s32 *, 0x20)) == -1) {
                        M2C_FIELD(arg0, s32 *, 0x1C) = 5;
                    } else {
                        M2C_FIELD(arg0, s32 *, 0x1C) = 3;
                    }
                    break;
                case 8:                                     /* switch 2 */
                    func_02046824(arg0, arg2);
                    break;
                case 4:                                     /* switch 2 */
                    temp_r5_2 = func_02088af4();
                    func_0203d660(temp_r5_2, func_02088af4(arg0));
                    func_0203d660(0xE, 0xFFFF);
                    break;
                case 25:                                    /* switch 2 */
                    func_020340d8();
                    temp_r5_3 = func_02036b14(2, 0xCA);
                    func_0203c760(func_02088af4(arg0), 0, 1, temp_r5_3);
                    func_02035050(arg0);
                    break;
                default:                                    /* switch 2 */
                    func_0203d660(0xE, 0xFFFF);
                    break;
            }
            break;
        case 1:                                         /* switch 1 */
            if (arg1 == 0xB) {
                func_0203f988();
                func_0203d660(0xE, 0xFFFF);
            }
            break;
    }
    return 0;
}
