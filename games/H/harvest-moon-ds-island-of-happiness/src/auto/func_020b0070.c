#include "m2c.h"

s32 func_02047b4c();                        /* extern */
extern s32 data_02115210;

s32 func_020b0070(s32 arg0) {
    s32 var_r1;

    var_r1 = 0;
    switch (arg0) {                                 /* irregular */
        case 5:
            var_r1 = func_02047b4c(data_02115210, 0x212);
            break;
        case 6:
            var_r1 = func_02047b4c(data_02115210, 0x213);
            break;
    }
    return var_r1;
}
