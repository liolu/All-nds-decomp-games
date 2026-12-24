/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_020a62d8(M2C_UNK, M2C_UNK);            /* extern */

s32 func_020a14f4(M2C_UNK arg0, void *arg1, s32 arg2, s32 arg3) {
    switch (arg2) {                                 /* irregular */
        case 4:
            break;
        case 8:
            if (arg3 == 0) {
                M2C_FIELD(arg1, u8 *, 0xB8) = (u8) (M2C_FIELD(arg1, u8 *, 0xB8) | 1);
                M2C_FIELD(arg1, u8 *, 0x95) = (u8) (M2C_FIELD(arg1, u8 *, 0x95) | 0x20);
            }
            break;
        case 1:
            func_020a62d8(arg0, 2);
            break;
    }
    return 0;
}
