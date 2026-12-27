/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_022503a0;
extern M2C_UNK data_ov001_022503ac;

M2C_UNK *func_ov001_0213fd08(void) {
    if (M2C_FIELD(&data_ov001_022503a0, s32 *, 8) != 0) {
        return &data_ov001_022503ac;
    }
    return NULL;
}
