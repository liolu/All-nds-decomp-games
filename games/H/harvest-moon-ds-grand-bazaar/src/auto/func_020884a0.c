#include "m2c.h"

M2C_UNK func_02087f18();                            /* extern */
s32 func_02088504();                                /* extern */
M2C_UNK func_02089b34();                            /* extern */
s32 func_020b7448();                       /* extern */
extern M2C_UNK data_0214f5f0;
extern M2C_UNK data_0226ed20;
extern M2C_UNK data_0226eda0;

s32 func_020884a0(void) {
    if (func_020b7448(&data_0226eda0) != 0) {
        func_02087f18();
        return 0;
    }
    if (func_02088504() == 0) {
        if (M2C_FIELD(&data_0226ed20, M2C_UNK(**)(M2C_UNK *), 0xC) != NULL) {
            M2C_FIELD(&data_0226ed20, M2C_UNK(**)(M2C_UNK *), 0xC)(&data_0214f5f0);
        }
        func_02089b34();
        return 0;
    }
    return 1;
}
