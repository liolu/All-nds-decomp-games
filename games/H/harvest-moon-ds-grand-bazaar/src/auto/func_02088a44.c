#include "m2c.h"

M2C_UNK func_02087eb4();                     /* extern */
M2C_UNK func_02087f18();                            /* extern */
s32 func_020b7454();       /* extern */
extern M2C_UNK data_0226ed20;
extern M2C_UNK data_0226ffe0;
extern M2C_UNK data_02270020;
extern M2C_UNK func_02088aa4;

s32 func_02088a44(void) {
    func_02087eb4(3);
    if (func_020b7454(&func_02088aa4,
                      M2C_FIELD(&data_0226ed20, s32(**)(M2C_UNK *, M2C_UNK *), 0x14)(&data_0226ffe0, &data_02270020),
                      &data_0226ffe0) == 2) {
        return 1;
    }
    func_02087f18();
    func_02087eb4(9);
    return 0;
}
