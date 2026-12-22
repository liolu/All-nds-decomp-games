/* compiler: dsi/1.1p1 */
#include "m2c.h"

extern M2C_UNK data_020ff394;

s32 func_0202c830(void) {
    return M2C_FIELD(M2C_FIELD(&data_020ff394, void **, 4), u16 *, 8) + 8;
}
