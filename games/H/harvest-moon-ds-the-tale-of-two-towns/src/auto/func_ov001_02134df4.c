/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_02015708();                       /* extern */
M2C_UNK func_02025da8(); /* extern */
M2C_UNK func_ov001_02134c98();                      /* extern */
extern M2C_UNK data_ov001_0224ba20;
extern M2C_UNK data_ov001_0224bb20;
extern M2C_UNK func_ov001_02134e5c;

s32 func_ov001_02134df4(void) {
    if ((u32) (M2C_FIELD(&data_ov001_0224ba20, s32 *, 0x24) - 4) <= 2U) {
        return 1;
    }
    if (func_02015708(&func_ov001_02134e5c) != 2) {
        func_ov001_02134c98();
        return 0;
    }
    M2C_FIELD(&data_ov001_0224ba20, s16 *, 0) = 0;
    M2C_FIELD(&data_ov001_0224ba20, s16 *, 6) = 1;
    func_02025da8(&data_ov001_0224bb20, 0, 0x60);
    return 1;
}
