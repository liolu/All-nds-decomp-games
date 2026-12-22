/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK *func_0202e274();                        /* extern */
extern M2C_UNK data_02105060;

M2C_UNK *func_0200154c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 4) & 8) {
        return &data_02105060;
    }
    return func_0202e274(M2C_FIELD(arg0, s32 *, 0x14));
}
