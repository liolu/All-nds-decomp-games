#include "m2c.h"

M2C_UNK func_02006030();                     /* extern */
s32 func_02007580();                                /* extern */
extern s32 data_021372e0;
extern s32 data_02138ac4;
extern s32 data_02138ac8;

s32 func_02021264(void) {
    if (data_021372e0 == 0) {
        if (((data_02138ac8 & 3) == 1) && (func_02007580() != 0x12)) {
            func_02006030(0xA);
        }
    } else if (data_02138ac4 == 0) {
        data_02138ac4 = data_021372e0;
    }
    return data_021372e0;
}
