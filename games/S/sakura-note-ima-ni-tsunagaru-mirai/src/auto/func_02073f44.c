#include "m2c.h"

s32 func_0204303c();     /* extern */
extern M2C_UNK data_021c0648;

s32 func_02073f44(s32 arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 0:
            return func_0204303c(&data_021c0648, 2, 1);
        case 1:
            return func_0204303c(&data_021c0648, 2, 3);
        case 99:
            return func_0204303c(&data_021c0648, 2, 4);
        case -1:
            if (func_0204303c(&data_021c0648, 2, 3) > 0) {
                return func_0204303c(&data_021c0648, 2, 3);
            }
            return func_0204303c(&data_021c0648, 2, 4);
        default:
            return -1;
    }
}
