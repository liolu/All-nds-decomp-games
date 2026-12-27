#include "m2c.h"

s32 func_020a44f4(s32);                                /* extern */
s32 func_020a4b68(s32 *, M2C_UNK *);                /* extern */
s32 *func_020a4b7c(M2C_UNK *, s32);                 /* extern */
extern M2C_UNK data_0218a4b0;
extern M2C_UNK data_0218a480;
extern M2C_UNK data_0218a474;
extern M2C_UNK data_0218a458;
extern M2C_UNK data_0218a484;
extern M2C_UNK data_0218a45c;
extern M2C_UNK data_0218a488;
extern M2C_UNK data_0218a4ac;

s32 func_020a417c(s32 arg0, s32 spC, ...) {
    s32 temp_r0;

    if (arg0 == 0xC0) {
        spC = *func_020a4b7c(&data_0218a480, func_020a4b68(&spC, &data_0218a4b0));
    } else {
        temp_r0 = func_020a44f4(arg0);
        switch (temp_r0) {                          /* irregular */
            case 1:
                spC = *func_020a4b7c(&data_0218a458, func_020a4b68(&spC, &data_0218a474));
                break;
            case 2:
                spC = *func_020a4b7c(&data_0218a45c, func_020a4b68(&spC, &data_0218a484));
                break;
            case 3:
                spC = *func_020a4b7c(&data_0218a4ac, func_020a4b68(&spC, &data_0218a488));
                break;
        }
    }
    return spC;
}
