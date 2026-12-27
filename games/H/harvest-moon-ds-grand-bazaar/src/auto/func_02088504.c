#include "m2c.h"

M2C_UNK func_02087eb4();                     /* extern */
M2C_UNK func_02087f18();                            /* extern */
s32 func_020b6664();                       /* extern */
extern M2C_UNK func_02088534;

s32 func_02088504(void) {
    func_02087eb4(3);
    if (func_020b6664(&func_02088534) == 2) {
        return 1;
    }
    func_02087f18();
    return 0;
}
