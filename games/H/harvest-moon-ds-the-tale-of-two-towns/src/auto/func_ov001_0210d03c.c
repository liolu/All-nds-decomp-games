/* compiler: dsi/1.2 */
#include "m2c.h"

extern M2C_UNK data_ov001_02166764;
extern u8 data_ov001_02188ec4;

void *func_ov001_0210d03c(void) {
    return (M2C_UNK *) ((s8 *) &data_ov001_02166764 + (data_ov001_02188ec4 * 8));
}
