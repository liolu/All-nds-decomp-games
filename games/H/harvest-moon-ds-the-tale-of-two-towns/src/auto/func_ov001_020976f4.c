/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_0216d50c;

u8 func_ov001_020976f4(void) {
    return M2C_FIELD((M2C_FIELD(&data_ov001_0216d50c, void **, 0xC) +
                      (M2C_FIELD(M2C_FIELD(&data_ov001_0216d50c, void **, 0xC), u8 *, 0xA58) * 8)),
                     u8 *, 0x108);
}
