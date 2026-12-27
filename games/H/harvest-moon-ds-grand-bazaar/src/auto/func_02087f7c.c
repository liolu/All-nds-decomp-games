#include "m2c.h"

M2C_UNK func_02087eb4();                     /* extern */
M2C_UNK func_02087f18();                            /* extern */
s32 func_02087fe0();                                /* extern */
s32 func_02088078();                                /* extern */
extern M2C_UNK data_0226ed20;

void func_02087f7c(void *arg0) {
    if (M2C_FIELD(arg0, u16 *, 2) != 0) {
        func_02087f18();
        func_02087eb4(9);
        return;
    }
    if (M2C_FIELD(&data_0226ed20, s32 *, 8) != 0) {
        if (func_02087fe0() != 0) {
            return;
        }
        func_02087eb4(9);
        return;
    }
    if (func_02088078() != 0) {
        return;
    }
    func_02087eb4(9);
}
