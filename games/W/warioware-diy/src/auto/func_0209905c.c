#include "m2c.h"

M2C_UNK func_0209d464();                         /* extern */
M2C_UNK func_0209d480();                         /* extern */
extern s32 data_021d65fc;

s32 func_0209905c(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 9:
            func_0209d464((u16) data_021d65fc);
            return 0;
        case 10:
            func_0209d480((u16) data_021d65fc);
            return 0;
        case 1:
            return 4;
        default:
            return 8;
    }
}
