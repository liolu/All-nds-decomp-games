/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_02029528();                                /* extern */
extern M2C_UNK data_020fe780;

u8 func_0202a5ac(void) {
    if (func_02029528() == 0) {
        return 0U;
    }
    return (u8) (M2C_FIELD(M2C_FIELD(&data_020fe780, void **, 4), u8 *, 0xA0F) -
                 M2C_FIELD(M2C_FIELD(&data_020fe780, void **, 4), u8 *, 0xA0E));
}
