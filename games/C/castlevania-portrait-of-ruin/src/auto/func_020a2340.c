/* compiler: 1.2/b56 */
#include "m2c.h"

M2C_UNK func_020a5d58();                         /* extern */
M2C_UNK func_020a5d78();                         /* extern */
extern s32 data_021cbddc;

s32 func_020a2340(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 9:
            func_020a5d78((u16) data_021cbddc);
            return 0;
        case 10:
            func_020a5d58((u16) data_021cbddc);
            return 0;
        case 1:
            return 4;
        default:
            return 8;
    }
}
