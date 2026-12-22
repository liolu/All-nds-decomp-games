#include "m2c.h"

s32 func_01ffa860();              /* extern */
extern M2C_UNK data_02127360;
extern M2C_UNK data_02127390;

s32 func_020ac924(M2C_UNK arg0, s32 arg1) {
    switch (arg1) {                                 /* irregular */
        case 0:
            return func_01ffa860(&data_02127360, arg0);
        case 1:
            return func_01ffa860(&data_02127390, arg0);
        default:
            return 0;
    }
}
