#include "m2c.h"

M2C_UNK func_ov002_0218dc44();      /* extern */

s32 func_02056e70(M2C_UNK arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 0x1FC:
            func_ov002_0218dc44(arg0, 4);
            return 2;
        case 0x1FD:
            func_ov002_0218dc44(arg0, 2);
            return 2;
        case 0x1FE:
            func_ov002_0218dc44(arg0, 6);
            return 2;
        default:
            return -1;
    }
}
