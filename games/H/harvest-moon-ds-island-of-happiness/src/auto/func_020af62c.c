#include "m2c.h"

s32 func_02047b4c();                        /* extern */
extern s32 data_02115210;

s32 func_020af62c(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    switch (arg0) {                                 /* irregular */
        case 5:
            var_r4 = func_02047b4c(data_02115210, 5) - 1;
            if (var_r4 != -1) {
                if (func_02047b4c(data_02115210, 0x2DF) == 2) {
                    var_r4 += 1;
                }
                if (func_02047b4c(data_02115210, 0x2E0) == 2) {
                    var_r4 += 1;
                }
                if (func_02047b4c(data_02115210, 0x2E1) == 2) {
                    var_r4 += 1;
                }
            }
            break;
        case 6:
            var_r4 = func_02047b4c(data_02115210, 6) - 1;
            if (var_r4 != -1) {
                if (func_02047b4c(data_02115210, 0x2F4) == 2) {
                    var_r4 += 1;
                }
                if (func_02047b4c(data_02115210, 0x2F5) == 2) {
                    var_r4 += 1;
                }
                if (func_02047b4c(data_02115210, 0x2F6) == 2) {
                    var_r4 += 1;
                }
            }
            break;
    }
    return var_r4;
}
