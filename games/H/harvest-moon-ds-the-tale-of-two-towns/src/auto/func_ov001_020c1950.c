/* compiler: dsi/1.2 */
#include "m2c.h"

s32 func_ov001_020f7d8c();                          /* extern */
extern M2C_UNK data_02052698;

void *func_ov001_020c1950(void) {
    return (M2C_UNK *) ((s8 *) &data_02052698 + (func_ov001_020f7d8c() << 7));
}
