#include "m2c.h"

M2C_UNK func_02035050();                            /* extern */
M2C_UNK func_0203d660(M2C_UNK, M2C_UNK);            /* extern */
s32 func_0204621c(M2C_UNK);                         /* extern */
M2C_UNK func_02050abc();                            /* extern */
M2C_UNK func_02050c38();                            /* extern */
M2C_UNK func_02058ff4(M2C_UNK);                     /* extern */
s32 func_02088af4(void *);                          /* extern */
M2C_UNK func_02088e3c(M2C_UNK, s32, M2C_UNK);       /* extern */

s32 func_02050db0(void *arg0, s32 arg1, s32 arg2) {
    u32 temp_r3;

    temp_r3 = M2C_FIELD(arg0, u32 *, 8);
    switch (temp_r3) {                              /* switch 1 */
        case 2:                                         /* switch 1 */
        case 4:                                         /* switch 1 */
            break;
        default:                                        /* switch 1 */
            break;
        case 0:                                         /* switch 1 */
            func_02050abc(arg0);
            break;
        case 1:                                         /* switch 1 */
            func_02050c38(arg0);
            break;
        case 3:                                         /* switch 1 */
            switch (arg1) {                             /* switch 2; irregular */
                case 8:                                     /* switch 2 */
                    if (arg2 == 0) {
                        func_02035050(arg0);
                        func_02088e3c(0x20, func_02088af4(arg0), 0);
                    } else {
                        if (func_0204621c(0x258) != 0) {
                            func_02058ff4(1);
                        }
                        func_0203d660(0xE, 9);
                    }
                    break;
                case 32:                                    /* switch 2 */
                    func_0203d660(0xE, 9);
                    break;
                default:                                    /* switch 2 */
                    func_0203d660(0xE, 9);
                    break;
            }
            break;
    }
    return 0;
}
