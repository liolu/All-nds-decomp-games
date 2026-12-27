/* compiler: dsi/1.2 */
#include "m2c.h"

extern void *data_ov001_0219e038;

u16 func_ov001_0212d250(s32 arg0) {
    return M2C_FIELD(((arg0 * 0x14) + M2C_FIELD(data_ov001_0219e038, s32 *, 8)), u16 *, 4);
}
