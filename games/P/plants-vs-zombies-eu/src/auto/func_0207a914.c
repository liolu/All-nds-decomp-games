/* compiler: dsi/1.1 */
#include "m2c.h"

extern M2C_UNK data_020e7934;

s32 func_0207a914(s32 arg0) {
    s32 *temp_r0;

    temp_r0 = M2C_FIELD(((arg0 * 0x2C) + (s32) &data_020e7934), s32 **, 4);
    if (temp_r0 != NULL) {
        return *temp_r0;
    }
    return 0;
}
