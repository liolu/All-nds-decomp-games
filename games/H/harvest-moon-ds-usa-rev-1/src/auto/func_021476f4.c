#include "m2c.h"

M2C_UNK func_021496fc(u16);                         /* extern */
M2C_UNK func_02149718(u16);                         /* extern */
extern s32 data_022cbc68;

s32 func_021476f4(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 9:
            func_021496fc((u16) data_022cbc68);
            return 0;
        case 10:
            func_02149718((u16) data_022cbc68);
            return 0;
        case 1:
            return 4;
        default:
            return 8;
    }
}
