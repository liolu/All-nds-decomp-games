#include "m2c.h"

s32 func_0204303c();     /* extern */
extern M2C_UNK data_021c0648;

s16 func_02073ea0(s32 arg0, s32 arg1) {
    s32 var_r0;

    switch (arg1) {                                 /* irregular */
        default:
            return -1;
        case 0:
            return (s16) func_0204303c(&data_021c0648, 1, 0);
        case 1:
            return (s16) func_0204303c(&data_021c0648, 1, 1);
        case -1:
            if (func_0204303c(&data_021c0648, 1, 1) > 0) {
                var_r0 = func_0204303c(&data_021c0648, 1, 1);
            } else {
                var_r0 = func_0204303c(&data_021c0648, 1, 0);
            }
            return (s16) var_r0;
    }
}
