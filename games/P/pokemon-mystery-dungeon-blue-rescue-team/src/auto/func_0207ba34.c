/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_0207e024();                         /* extern */
M2C_UNK func_0207e044();                         /* extern */
extern s32 data_021372dc;

s32 func_0207ba34(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 9:
            func_0207e044((u16) data_021372dc);
            return 0;
        case 10:
            func_0207e024((u16) data_021372dc);
            return 0;
        case 1:
            return 4;
        default:
            return 8;
    }
}
