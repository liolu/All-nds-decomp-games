#include "m2c.h"

s32 func_0207f6bc();                    /* extern */
extern s32 data_020f57c0;

s32 func_ov002_021c292c(s32 arg0, s32 arg1) {
    M2C_UNK var_r1;

    var_r1 = -1;
    switch (arg0) {                                 /* irregular */
        case 0x17B:
            var_r1 = 2;
            break;
        case 0x179:
            var_r1 = 0;
            break;
        case 0x17A:
            var_r1 = 1;
            break;
    }
    if (arg1 <= func_0207f6bc(data_020f57c0, var_r1)) {
        return 1;
    }
    return 0;
}
