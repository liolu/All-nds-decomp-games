#include "m2c.h"

M2C_UNK func_02087eb4();                     /* extern */
M2C_UNK func_02087f18();                            /* extern */
s32 func_02088afc();                                /* extern */
extern M2C_UNK data_0214f6c8;
extern M2C_UNK data_0226ed20;

void func_02088aa4(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_02087f18();
        func_02087eb4(9);
        return;
    }
    if (func_02088afc() != 0) {
        return;
    }
    if (M2C_FIELD(&data_0226ed20, M2C_UNK(**)(M2C_UNK *), 0xC) != NULL) {
        M2C_FIELD(&data_0226ed20, M2C_UNK(**)(M2C_UNK *), 0xC)(&data_0214f6c8);
    }
    func_02087eb4(9);
}
