/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02012238();       /* extern */
M2C_UNK func_020c520c();                     /* extern */
M2C_UNK func_020c5284();                            /* extern */
extern M2C_UNK data_021dc1c0;
extern M2C_UNK data_021dc220;
extern M2C_UNK data_021dc300;
extern M2C_UNK func_020c5dbc;

s32 func_020c5d58(void) {
    func_020c520c(3);
    if (func_02012238(&func_020c5dbc,
                      M2C_FIELD(&data_021dc1c0, s32(**)(M2C_UNK *, M2C_UNK *), 0x48)(&data_021dc220, &data_021dc300),
                      &data_021dc220) == 2) {
        return 1;
    }
    func_020c5284();
    func_020c520c(9);
    return 0;
}
