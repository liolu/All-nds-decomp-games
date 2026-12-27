#include "m2c.h"

s32 func_020937f0(s32);                                /* extern */
s32 func_02093bec(s32 *, M2C_UNK *);                /* extern */
s32 *func_02093c00(M2C_UNK *, s32);                 /* extern */
extern M2C_UNK data_02175ce4;
extern M2C_UNK data_02175ce8;
extern M2C_UNK data_02175cec;
extern M2C_UNK data_02175cf0;
extern M2C_UNK data_02175cf4;
extern M2C_UNK data_02175cf8;
extern M2C_UNK data_02175cfc;
extern M2C_UNK data_02175d00;

s32 func_02093b00(s32 arg0, s32 spC, ...) {
    s32 temp_r0;

    if (arg0 == 0x100) {
        spC = *func_02093c00(&data_02175ce8, func_02093bec(&spC, &data_02175ce4));
    } else {
        temp_r0 = func_020937f0(arg0);
        switch (temp_r0) {                          /* irregular */
            case 1:
                spC = *func_02093c00(&data_02175cf0, func_02093bec(&spC, &data_02175cec));
                break;
            case 2:
                spC = *func_02093c00(&data_02175cf8, func_02093bec(&spC, &data_02175cf4));
                break;
            case 3:
                spC = *func_02093c00(&data_02175d00, func_02093bec(&spC, &data_02175cfc));
                break;
        }
    }
    return spC;
}
