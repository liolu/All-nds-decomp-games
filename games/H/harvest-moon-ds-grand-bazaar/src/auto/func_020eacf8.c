#include "m2c.h"

M2C_UNK func_020b7a80();                         /* extern */
M2C_UNK func_020b7a9c();                         /* extern */
extern void *data_0227e350;

s32 func_020eacf8(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 9:
            func_020b7a80(M2C_FIELD(data_0227e350, u16 *, 0xE4));
            return 0;
        case 10:
            func_020b7a9c(M2C_FIELD(data_0227e350, u16 *, 0xE4));
            return 0;
        case 1:
            return 4;
        default:
            return 8;
    }
}
