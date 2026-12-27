#include "m2c.h"

M2C_UNK func_0213f12c(u16);                         /* extern */
M2C_UNK func_0213f148(u16);                         /* extern */
extern s32 data_022c1068;

s32 func_0213d124(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 9:
            func_0213f12c((u16) data_022c1068);
            return 0;
        case 10:
            func_0213f148((u16) data_022c1068);
            return 0;
        case 1:
            return 4;
        default:
            return 8;
    }
}
