/* compiler: 1.2/sp2p3 */
#include "m2c.h"

M2C_UNK func_020a9a70();                         /* extern */
M2C_UNK func_020a9a90();                         /* extern */
extern s32 data_020e3594;

s32 func_020ad084(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 9:
            func_020a9a90((u16) data_020e3594);
            return 0;
        case 10:
            func_020a9a70((u16) data_020e3594);
            return 0;
        case 1:
            return 4;
        default:
            return 8;
    }
}
