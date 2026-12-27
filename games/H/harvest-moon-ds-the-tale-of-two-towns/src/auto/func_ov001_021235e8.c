/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_02168d2c;

void *func_ov001_021235e8(s32 arg0) {
    if ((arg0 >= 0) && (arg0 < 0xA)) {
        return (M2C_UNK *) ((s8 *) &data_ov001_02168d2c + (arg0 * 2));
    }
    return NULL;
}
