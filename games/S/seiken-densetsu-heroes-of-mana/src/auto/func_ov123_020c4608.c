/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02018598(u16);                          /* extern */
M2C_UNK func_02018578(u16);                        /* extern */
extern void *data_ov123_020dfbd0;

s32 func_ov123_020c4608(void *arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 9:
            func_02018598(M2C_FIELD(data_ov123_020dfbd0, u16 *, 0xE4));
            return 0;
        case 10:
            func_02018578(M2C_FIELD(data_ov123_020dfbd0, u16 *, 0xE4));
            return 0;
        case 1:
            return 4;
        default:
            return 8;
    }
}
