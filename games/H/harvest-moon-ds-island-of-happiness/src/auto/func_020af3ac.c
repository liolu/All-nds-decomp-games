#include "m2c.h"

s32 func_02046a18();                    /* extern */
s32 func_02047b4c();                    /* extern */
extern s32 data_02115210;

s32 func_020af3ac(s32 arg0) {
    s32 var_r4;

    var_r4 = 0;
    switch (arg0) {                                 /* irregular */
        case 3:
            var_r4 = func_02047b4c(data_02115210, 0x5C);
            break;
        case 4:
            if (func_02047b4c(data_02115210, 0) == 0) {
                if (func_02046a18(data_02115210, 2) < 1) {
                    var_r4 = -1;
                }
            } else if (func_02046a18(data_02115210, 1) < 1) {
                var_r4 = -1;
            }
            break;
    }
    return var_r4;
}
