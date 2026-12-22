/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02012238();       /* extern */
M2C_UNK func_020c51f8();                     /* extern */
M2C_UNK func_020c5270();                            /* extern */
extern M2C_UNK data_021dc1a0;
extern M2C_UNK data_021dc200;
extern M2C_UNK data_021dc2e0;
extern M2C_UNK func_020c5da8;

s32 func_020c5d44(void) {
    func_020c51f8(3);
    if (func_02012238(&func_020c5da8,
                      M2C_FIELD(&data_021dc1a0, s32(**)(M2C_UNK *, M2C_UNK *), 0x48)(&data_021dc200, &data_021dc2e0),
                      &data_021dc200) == 2) {
        return 1;
    }
    func_020c5270();
    func_020c51f8(9);
    return 0;
}
