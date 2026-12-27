#include "m2c.h"

M2C_UNK func_02087f18();                            /* extern */
s32 func_02088584();                                /* extern */
M2C_UNK func_02089b34();                            /* extern */
extern M2C_UNK data_0214f610;
extern M2C_UNK data_0226ed20;

void func_02088534(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_02087f18();
        func_02089b34();
        return;
    }
    if (func_02088584() != 0) {
        return;
    }
    if (M2C_FIELD(&data_0226ed20, M2C_UNK(**)(M2C_UNK *), 0xC) != NULL) {
        M2C_FIELD(&data_0226ed20, M2C_UNK(**)(M2C_UNK *), 0xC)(&data_0214f610);
    }
    func_02089b34();
}
