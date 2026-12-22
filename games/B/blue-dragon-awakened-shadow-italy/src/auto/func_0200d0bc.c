#include "m2c.h"

M2C_UNK func_02010ed4();                         /* extern */
M2C_UNK func_02010ef0();                         /* extern */
extern s32 data_0210391c;

s32 func_0200d0bc(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 9:
            func_02010ed4((u16) data_0210391c);
            return 0;
        case 10:
            func_02010ef0((u16) data_0210391c);
            return 0;
        case 1:
            return 4;
        default:
            return 8;
    }
}
