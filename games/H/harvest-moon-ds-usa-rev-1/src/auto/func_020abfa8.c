#include "m2c.h"

s32 func_020abc98(s32);                                /* extern */
s32 func_020ac094(s32 *, M2C_UNK *);                /* extern */
s32 *func_020ac0a8(M2C_UNK *, s32);                 /* extern */
extern M2C_UNK data_02194c54;
extern M2C_UNK data_02194c58;
extern M2C_UNK data_02194c5c;
extern M2C_UNK data_02194c60;
extern M2C_UNK data_02194c64;
extern M2C_UNK data_02194c68;
extern M2C_UNK data_02194c6c;
extern M2C_UNK data_02194c70;

s32 func_020abfa8(s32 arg0, s32 spC, ...) {
    s32 temp_r0;

    if (arg0 == 0xC0) {
        spC = *func_020ac0a8(&data_02194c58, func_020ac094(&spC, &data_02194c54));
    } else {
        temp_r0 = func_020abc98(arg0);
        switch (temp_r0) {                          /* irregular */
            case 1:
                spC = *func_020ac0a8(&data_02194c60, func_020ac094(&spC, &data_02194c5c));
                break;
            case 2:
                spC = *func_020ac0a8(&data_02194c68, func_020ac094(&spC, &data_02194c64));
                break;
            case 3:
                spC = *func_020ac0a8(&data_02194c70, func_020ac094(&spC, &data_02194c6c));
                break;
        }
    }
    return spC;
}
